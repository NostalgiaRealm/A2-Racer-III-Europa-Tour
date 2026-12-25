#!/usr/bin/env node
// Lists which members of rcs.img and RC.IMG a race reads, per track and per car, by booting the
// recompiled race headless and recording every read. The browser then fetches only those members
// before a race (source/host/game-files.js prepareRace); anything missed falls back to one
// synchronous request.
// The police speech is picked while the race runs, so a recording only has the lines that happened
// to play. It is listed from the game's own tables instead (speechLists).
//   node tools/build-race-lists.mjs [--tour 1|2] [--ticks 7200]
//   node tools/build-race-lists.mjs --speech      only the speech, into the existing lists
// Output: public/assets/tour<N>/game/race-files.json
import { readFileSync, readdirSync, statSync, writeFileSync } from 'node:fs';
import { join, dirname } from 'node:path';
import { fileURLToPath } from 'node:url';
import { Vfs } from '../source/host/vfs.js';
import { Race } from '../source/host/race.js';
import { pinRace } from '../source/host/race-setup.js';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const opt = (name, def) => {
  const k = process.argv.indexOf('--' + name);
  return k < 0 ? def : process.argv[k + 1];
};
const TICKS = Number(opt('ticks', 7200));
const ARCHIVES = ['rcs.img', 'rc.img'];

function starts(name, ind) {
  const v = new DataView(ind.buffer, ind.byteOffset, ind.byteLength);
  const named = /^rcs/i.test(name);
  const out = [];
  for (let k = 0, n = v.getUint16(0, true); k < n; k++) out.push(v.getUint32(2 + k * (named ? 24 : 4) + (named ? 20 : 0), true));
  return out;
}

async function runOnce(tour, dataDir, wasm, meta, { etappe, league, car }, ticks = TICKS) {
  const vfs = new Vfs();
  const sizes = {};
  for (const name of readdirSync(dataDir)) {
    const p = join(dataDir, name);
    if (statSync(p).isFile()) vfs.addLazy(name, statSync(p).size, () => readFileSync(p));
  }
  pinRace(vfs, { etappe, league, car });
  // Member starts per archive; reads are recorded as member indices, before and after boot.
  const touched = { boot: {}, late: {} };
  let phase = 'boot';
  for (const a of ARCHIVES) {
    const st = vfs.stat(a);
    const ind = vfs.read(a.replace(/img$/, 'ind'));
    const s = starts(a, ind);
    const data = readFileSync(join(dataDir, readdirSync(dataDir).find((n) => n.toLowerCase() === a)));
    sizes[a] = data.length;
    touched.boot[a] = new Set();
    touched.late[a] = new Set();
    st.rangeRead = (pos, n, u8, at) => {
      u8.set(data.subarray(pos, pos + n), at);
      // Every member the span overlaps.
      let lo = 0;
      let hi = s.length;
      while (lo < hi) {
        const mid = (lo + hi) >> 1;
        if (s[mid] <= pos) lo = mid + 1;
        else hi = mid;
      }
      for (let k = Math.max(0, lo - 1); k < s.length && s[k] < pos + n; k++) touched[phase][a].add(k);
    };
    st.data = null;
    st.memberStarts = s;
  }
  const keys = new Set();
  const input = {
    vk: new Uint8Array(256), mouseX: 0, mouseY: 0,
    keyDown: (vk) => keys.has(vk),
    fillDeviceState(kind, p, size) { race.m.u8.fill(0, p, p + size); },
  };
  const nop = () => {};
  const render = new Proxy({}, { get: () => nop });
  const host = {
    vfs, render, input, audio: null, screen: { width: 640, height: 480 }, tickSeconds: 1 / 60, clockStart: 1,
    fixedDate: 971434016000, onFlip: nop, onMessageBox: (c, t) => { throw new Error(`${c}: ${t}`); }, onStdout: nop,
  };
  const race = new Race(meta, host);
  await race.instantiate(wasm);
  // Every name the game formats: the radio builds its type names that way (FUN_00410bb0).
  const formatted = new Set();
  const write = race.m.writeCStr;
  race.m.writeCStr = function (p, text) {
    formatted.add(text);
    return write.call(this, p, text);
  };
  race.boot();
  phase = 'late';
  keys.add(0x26);   // gas, so the race moves and loads what it loads on the way
  for (let n = 0; n < ticks && race.tick(1 / 60); n++);
  return { touched, sizes, formatted };
}

/**
 * The sounds ai_radio.cpp and the arrest dialogs open at their first play, by member name:
 *   - HORN2, the player's horn (FUN_00433fa0): the recording never presses it;
 *   - every COPS type of sound.ini that is not a racer's (chase, block, arrest, give up);
 *   - CE<etappe>L<n>.wav, the track's places (FUN_00411080);
 *   - <stem>1..8.wav of the player's own RACER_<id> (FUN_00410bb0, called once at 0x00433313 for
 *     the player's car). The id is read from the type name R<id>0 the race formats ("R%d%d").
 */
async function speechLists(tour, dataDir, wasm, meta, tracks) {
  const find = (name) => readFileSync(join(dataDir, readdirSync(dataDir).find((n) => n.toLowerCase() === name)));
  const ind = find('rcs.ind');
  const size = statSync(join(dataDir, readdirSync(dataDir).find((n) => n.toLowerCase() === 'rcs.img'))).size;
  const s = starts('rcs.img', new Uint8Array(ind));
  const members = new Map();
  s.forEach((_, k) => {
    const name = ind.toString('latin1', 2 + k * 24, 22 + k * 24).split('\0')[0].toLowerCase();
    members.set(name, [...(members.get(name) || []), k]);
  });
  const types = find('sound.ini').toString('latin1').split(/\r?\n/).map((l) => /^\d+=(\w+),([^,]+),.*,COPS\s*$/i.exec(l)).filter(Boolean);
  const list = (names) => ranges('rcs.img', new Set(names.flatMap((n) => members.get(n.toLowerCase()) || [])), s, size);
  const horn = /^\d+=HORN2,([^,]+),/im.exec(find('sound.ini').toString('latin1'))[1].trim();
  const racer = new Map(types.filter((t) => /^RACER_/i.test(t[1])).map((t) => [Number(t[1].slice(6)), t[2].trim().replace(/1\.wav$/i, '')]));
  const out = { horn: list([horn]), common: list(types.filter((t) => !/^RACER_/i.test(t[1])).map((t) => t[2].trim())), etappe: {}, car: {} };
  for (const e of tracks) out.etappe[e] = list([...members.keys()].filter((n) => new RegExp(`^ce${e}l\\d+\\.wav$`).test(n)));
  for (let league = 0; league < 3; league++) for (let car = 0; car < 10; car++) {
    let formatted;
    try {
      ({ formatted } = await runOnce(tour, dataDir, wasm, meta, { etappe: tracks[0], league, car }, 5));
    } catch (e) {
      console.log(`tour${tour} league ${league} car ${car}: does not start, ${e.message}`);
      continue;
    }
    const ids = new Set([...formatted].map((x) => /^R(\d+)0$/.exec(x)).filter(Boolean).map((x) => Number(x[1])));
    if (ids.size !== 1 || !racer.has([...ids][0])) throw new Error(`tour${tour} league ${league} car ${car}: racer ids ${[...ids]}`);
    const stem = racer.get([...ids][0]);
    out.car[`${league}/${car}`] = list(Array.from({ length: 8 }, (_, k) => `${stem}${k + 1}.wav`));
    console.log(`tour${tour} league ${league} car ${car}: RACER_${[...ids][0]} ${stem}, ${out.car[`${league}/${car}`].reduce((n, x) => n + x[1], 0) >> 10} KB`);
  }
  console.log(`tour${tour} speech: common ${out.common.reduce((n, x) => n + x[1], 0) >> 10} KB in ${out.common.length} parts`);
  return { 'rcs.img': out };
}

function ranges(archive, set, s, size) {
  const out = [];
  for (const k of [...set].sort((a, b) => a - b)) {
    const start = s[k];
    const end = k + 1 < s.length ? s[k + 1] : size;
    const last = out[out.length - 1];
    if (last && last[0] + last[1] === start) last[1] += end - start;
    else out.push([start, end - start]);
  }
  return out;
}

async function buildTour(tour) {
  const dataDir = join(ROOT, `original-game-decompiled/original/disc${tour}/Data`);
  const meta = JSON.parse(readFileSync(join(ROOT, `public/game/tour${tour}/spel.meta.json`), 'utf8'));
  const wasm = new WebAssembly.Module(readFileSync(join(ROOT, `public/game/tour${tour}/spel.wasm`)));
  const tracks = readFileSync(join(ROOT, `original-game-decompiled/inventory/content/tour${tour}_tracks.csv`), 'utf8')
    .trim().split('\n').slice(1).map((l) => Number(l.split(',')[2]));
  const file = join(ROOT, `public/assets/tour${tour}/game/race-files.json`);
  if (process.argv.includes('--speech')) {
    const lists = JSON.parse(readFileSync(file, 'utf8'));
    lists.speech = await speechLists(tour, dataDir, wasm, meta, tracks);
    writeFileSync(file, JSON.stringify(lists));
    return;
  }
  const runs = [];
  for (const etappe of tracks) runs.push({ etappe, league: 0, car: 0 });
  for (let league = 0; league < 3; league++) for (let car = 0; car < 10; car++) runs.push({ etappe: tracks[0], league, car });
  const results = [];
  for (const r of runs) {
    const t0 = Date.now();
    try {
      results.push({ ...r, ...(await runOnce(tour, dataDir, wasm, meta, r)) });
      console.log(`tour${tour} etappe ${r.etappe} league ${r.league} car ${r.car}: ${Date.now() - t0} ms`);
    } catch (e) {
      console.log(`tour${tour} etappe ${r.etappe} league ${r.league} car ${r.car}: FAILED ${e.message}`);
    }
  }
  const out = { files: {}, late: {} };
  for (const a of ARCHIVES) {
    const s = (() => {
      const ind = readFileSync(join(dataDir, readdirSync(dataDir).find((n) => n.toLowerCase() === a.replace(/img$/, 'ind'))));
      return starts(a, new Uint8Array(ind));
    })();
    const size = results[0].sizes[a];
    const boot = (r) => r.touched.boot[a];
    const all = results.map(boot);
    const common = new Set([...all[0]].filter((k) => all.every((x) => x.has(k))));
    const base = results.find((r) => r.league === 0 && r.car === 0 && r.etappe === tracks[0]);
    const etappe = {};
    for (const r of results.filter((x) => x.league === 0 && x.car === 0)) {
      etappe[r.etappe] = ranges(a, new Set([...boot(r)].filter((k) => !common.has(k))), s, size);
    }
    const car = {};
    for (const r of results.filter((x) => x.etappe === tracks[0])) {
      car[`${r.league}/${r.car}`] = ranges(a, new Set([...boot(r)].filter((k) => !boot(base).has(k))), s, size);
    }
    out.files[a] = { common: ranges(a, common, s, size), etappe, car, pair: {} };
    const late = new Set();
    for (const r of results) for (const k of r.touched.late[a]) if (!boot(r).has(k)) late.add(k);
    out.late[a] = ranges(a, late, s, size);
  }
  out.speech = await speechLists(tour, dataDir, wasm, meta, tracks);
  writeFileSync(file, JSON.stringify(out));
  const bytes = (l) => l.reduce((n, [, len]) => n + len, 0);
  for (const a of ARCHIVES) {
    const f = out.files[a];
    console.log(`tour${tour} ${a}: common ${(bytes(f.common) / 1048576).toFixed(1)} MB, etappe max ${(Math.max(...Object.values(f.etappe).map(bytes)) / 1048576).toFixed(1)} MB, car max ${(Math.max(...Object.values(f.car).map(bytes)) / 1048576).toFixed(1)} MB, late ${(bytes(out.late[a]) / 1048576).toFixed(1)} MB`);
  }
}

const only = opt('tour', null);
for (const t of only ? [Number(only)] : [1, 2]) await buildTour(t);
