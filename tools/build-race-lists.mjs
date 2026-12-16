#!/usr/bin/env node
// Lists which members of rcs.img and RC.IMG a race reads, per track and per car, by booting the
// recompiled race headless and recording every read. The browser then fetches only those members
// before a race (source/host/game-files.js prepareRace); anything missed falls back to one
// synchronous request.
//   node tools/build-race-lists.mjs [--tour 1|2] [--ticks 7200]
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

async function runOnce(tour, dataDir, wasm, meta, { etappe, league, car }) {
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
  race.boot();
  phase = 'late';
  keys.add(0x26);   // gas, so the race moves and loads what it loads on the way
  for (let n = 0; n < TICKS && race.tick(1 / 60); n++);
  return { touched, sizes };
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
  writeFileSync(join(ROOT, `public/assets/tour${tour}/game/race-files.json`), JSON.stringify(out));
  const bytes = (l) => l.reduce((n, [, len]) => n + len, 0);
  for (const a of ARCHIVES) {
    const f = out.files[a];
    console.log(`tour${tour} ${a}: common ${(bytes(f.common) / 1048576).toFixed(1)} MB, etappe max ${(Math.max(...Object.values(f.etappe).map(bytes)) / 1048576).toFixed(1)} MB, car max ${(Math.max(...Object.values(f.car).map(bytes)) / 1048576).toFixed(1)} MB, late ${(bytes(out.late[a]) / 1048576).toFixed(1)} MB`);
  }
}

const only = opt('tour', null);
for (const t of only ? [Number(only)] : [1, 2]) await buildTour(t);
