#!/usr/bin/env node
// Focused driving check on the recompiled race, headless, with fixed time and seeds: start,
// acceleration, steering both ways, braking, reversing, forward again, then traffic and police.
// Reads the player's state where the original code keeps it (addresses below, from
// original-game-decompiled/decompiled/game__spel.dat__tourN/functions):
//   FUN_00431e40  input module: 8-bit control mask from the [INPUT] keys via FUN_00465740
//   FUN_00434400  plr_car keyboard handler: gas 0x4DA6EC, steer 0x4DA6E8 (float), brake 0x4DA874 (int)
//   FUN_00418660  Car_main drive(car, gas, brake, steer); car record = *0x4E40E0 + car*0xC4,
//                 +0x98 forward velocity, +0x90 lateral velocity (speed^2 = both squared)
// With --trace-dir, a build made with `build.py --trace 00431e40,00465740,00418660 --out DIR`
// is used and every entry into those functions is counted, with the virtual key the original
// code asked for: the proof that a key press reaches the original address inside the Wasm.
//   node tools/check-driving.mjs --tour 1 [--etappe 1] [--accel s] [--trace-dir DIR] [--json out.json]
//   node tools/check-driving.mjs --tour 1 --bot [--opponents 1 --traffic 1 --police 1] [--limit s]
//     drives the whole race with source/dev/bot.js (highway tracks; it does not take city junctions)
import { readFileSync, readdirSync, statSync, writeFileSync, mkdirSync } from 'node:fs';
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
const tour = Number(opt('tour', 1));
const etappe = Number(opt('etappe', tour === 1 ? 1 : 3));
const traceDir = opt('trace-dir', '');
const gameDir = traceDir || join(ROOT, 'public/game/tour' + tour);
const installDir = join(ROOT, `original-game-decompiled/original/disc${tour}/Data`);
const HZ = 60;
const dt = 1 / HZ;

const meta = JSON.parse(readFileSync(join(gameDir, 'spel.meta.json'), 'utf8'));
const vfs = new Vfs();
for (const name of readdirSync(installDir)) {
  const p = join(installDir, name);
  if (statSync(p).isFile()) vfs.addLazy(name, statSync(p).size, () => readFileSync(p));
}
pinRace(vfs, { etappe });
const setOpt = (k, v) => vfs.iniSet('game.ini', 'OPTIONS', k, String(v));
setOpt('Opponents', 0); setOpt('Traffic', 0); setOpt('Police', 0);

const VK = { LEFT: 0x25, UP: 0x26, RIGHT: 0x27, DOWN: 0x28 };
const held = new Set();
const botInput = { vk: new Uint8Array(256), oneShot: new Set(), keys: { left: 0x25, right: 0x27, up: 0x26, down: 0x28 } };
const useBot = process.argv.includes('--bot');
if (useBot) for (const [k, v] of [['Opponents', opt('opponents', 1)], ['Traffic', opt('traffic', 1)], ['Police', opt('police', 1)]]) setOpt(k, v);
const traced = new Map();
const files = new Set();
vfs.onRead = (p) => files.add(p);
const nullRender = new Proxy({}, { get: () => () => {} });
const host = {
  vfs, render: nullRender, audio: null, screen: { width: 640, height: 480 }, tickSeconds: dt, clockStart: 1, fixedDate: 944049600000,
  input: {
    mouseX: 0, mouseY: 0,
    keyDown: (vk) => (useBot ? botInput.vk[vk] !== 0 || botInput.oneShot.delete(vk) : held.has(vk)),
    fillDeviceState(kind, p, size) { race.m.u8.fill(0, p, p + size); },
  },
  onFlip() {}, onMessageBox: (c, t) => console.log('MessageBox', t), onStdout() {},
};
const race = new Race(meta, host);
await race.instantiate(new WebAssembly.Module(readFileSync(join(gameDir, 'spel.wasm'))));
const m = race.m;
let carIndex = -1;
m.onTrace = (addr, esp) => {
  const a1 = m.u32[(esp + 4) >> 2];
  if (addr === 0x418660) carIndex = a1;
  const key = addr === 0x465740 ? `FUN_00465740 vk=0x${a1.toString(16)}` : addr === 0x43ad10 ? `FUN_0043ad10 text=${a1}` : addr === 0x414100 ? `FUN_00414100 cop car ${a1}` : `FUN_${addr.toString(16).padStart(8, '0')}`;
  traced.set(key, (traced.get(key) || 0) + 1);
};
race.boot();
if (carIndex < 0) carIndex = m.i32[0x4da8a0 >> 2];
if (useBot) {
  // The whole race with the dev bot (source/dev/bot.js), to the original's own end of race.
  const { Bot } = await import('../source/dev/bot.js');
  const bot = new Bot(race, botInput);
  const slow = [];
  const limit = Number(opt('limit', 1200)) * HZ;
  const t0 = performance.now();
  let n = 0;
  for (; n < limit && !race.ended; n++) {
    bot.tick();
    const ts = performance.now();
    race.tick(dt);
    const tm = performance.now() - ts;
    if (tm > 4) slow.push([+(n / HZ).toFixed(1), +tm.toFixed(1), bot.state.chunk]);
    if (n % (HZ * 30) === 0) console.log(`${(n / HZ).toFixed(0)} s race state ${m.i32[0x4da460 >> 2]} chunk ${bot.state.chunk} speed ${bot.state.speed.toFixed(1)} angle ${bot.state.angle.toFixed(1)}`);
  }
  const ini = new TextDecoder().decode(vfs.read('game.ini'));
  const player = ini.slice(ini.search(/^\[PLAYER\]/mi), ini.search(/^\[RACERS\]/mi)).split(/\r?\n/).filter((l) => /^(finished|tracktime|position|lapcount|lap_\d+_time|damage|money|checkpoint_money|radarbonus)=/i.test(l));
  console.log(`ended ${race.ended} exit ${race.exitCode} after ${(n / HZ).toFixed(0)} s game time, ${((performance.now() - t0) / 1000).toFixed(0)} s real`);
  console.log(player.join(' '));
  const police = [...files].filter((f) => /cop|pol|sir|radio|flits/i.test(f));
  console.log('ticks over 4 ms (game s, ms, chunk):', JSON.stringify(slow.slice(0, 60)), slow.length);
  console.log(`files read: ${files.size}; police/radio files: ${police.join(' ') || 'none'}`);
  if (traced.size) console.log('traced', JSON.stringify(Object.fromEntries([...traced].filter(([k]) => !k.startsWith('FUN_00465740')))));
  process.exit(race.ended ? 0 : 1);
}

const dv = new DataView(m.u8.buffer);
const f32 = (a) => dv.getFloat32(a, true);
const state = () => {
  const s = { gas: f32(0x4da6ec), steer: f32(0x4da6e8), brake: m.i32[0x4da874 >> 2] };
  if (carIndex >= 0) {
    const car = m.u32[0x4e40e0 >> 2] + carIndex * 0xc4;
    s.forward = f32(car + 0x98);
    s.lateral = f32(car + 0x90);
  }
  return s;
};
const r = (x, n = 2) => (x === undefined ? null : Number(x.toFixed(n)));
const phases = [];
const run = (label, seconds, keys) => {
  held.clear();
  for (const k of keys) held.add(VK[k]);
  const before = state();
  const samples = [];
  const n = Math.round(seconds * HZ);
  for (let k = 0; k < n; k++) {
    race.tick(dt);
    if (race.ended) break;
    if ((k + 1) % (HZ / 2) === 0) samples.push(r(state().forward));
  }
  const after = state();
  const p = {
    label, seconds, keys,
    gas: r(after.gas, 0), steer: r(after.steer, 0), brake: after.brake,
    forward: [r(before.forward), r(after.forward)],
    lateral: [r(before.lateral), r(after.lateral)],
    samples,
  };
  phases.push(p);
  console.log(label.padEnd(22), 'gas', String(p.gas).padStart(4), 'steer', String(p.steer).padStart(5), 'brake', String(p.brake).padStart(3),
    'fwd', String(p.forward[0]).padStart(7), '->', String(p.forward[1]).padStart(7), 'lat', String(p.lateral[1]).padStart(7),
    'samples', p.samples.join(' '));
  return p;
};

run('countdown', 6, []);
// A city track (Tour 2 Dortmund) has a wall in reach of a straight run: accelerate for less time.
const acc = run('accelerate', Number(opt('accel', tour === 1 ? 8 : 3)), ['UP']);
const left = run('accelerate + left', 0.5, ['UP', 'LEFT']);
const straight = run('accelerate', 0.5, ['UP']);
const right = run('accelerate + right', 0.5, ['UP', 'RIGHT']);
const coast = run('coast', 1, []);
const brake = run('brake', 3, ['DOWN']);
const rev = run('reverse', 3, ['DOWN']);
const revLeft = run('reverse + left', 1, ['DOWN', 'LEFT']);
const fwd = run('forward again', 5, ['UP']);

const checks = {
  inputReachesOriginal: acc.gas === 100 && brake.brake === 100 && left.steer < 0 && right.steer > 0,
  accelerates: acc.forward[1] > acc.forward[0] + 5,
  steeringMovesCarSideways: Math.abs(left.lateral[1]) > 0.1 || Math.abs(right.lateral[1]) > 0.1,
  coastSlows: coast.forward[1] < coast.forward[0],
  brakes: brake.forward[1] < brake.forward[0] - 3,
  reverses: rev.forward[1] < -1,
  forwardAgain: fwd.forward[1] > 1,
};
console.log('checks', JSON.stringify(checks));
if (traced.size) console.log('traced', JSON.stringify(Object.fromEntries(traced)));
const outFile = opt('json', '');
if (outFile) {
  mkdirSync(dirname(outFile), { recursive: true });
  writeFileSync(outFile, JSON.stringify({ tour, etappe, hz: HZ, carIndex, phases, checks, traced: Object.fromEntries(traced) }, null, 1));
}
process.exit(Object.values(checks).every(Boolean) ? 0 : 1);
