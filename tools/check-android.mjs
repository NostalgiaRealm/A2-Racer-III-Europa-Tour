#!/usr/bin/env node
// Android Chrome on an emulator or device through adb (AGENTS.md, "Configurations"): a Tour 1 race
// (?race=once, no bot) driven with real touch events on the wheel, upright and sideways, rotated
// during play; the cogwheel tapped open and closed; three fingers restore a hidden cogwheel.
// Needs: a booted device, `adb reverse tcp:<port> tcp:<port>` for the build's server, and
// `adb forward tcp:9222 localabstract:chrome_devtools_remote`. Screenshots come from the device.
//   node tools/check-android.mjs [--url http://127.0.0.1:4181/] [--tour 1] [--out evidence/android]
import { chromium } from 'playwright';
import { execFileSync } from 'node:child_process';
import { mkdirSync, writeFileSync } from 'node:fs';
import { join } from 'node:path';
import os from 'node:os';

const opt = (name, def) => {
  const k = process.argv.indexOf('--' + name);
  return k < 0 ? def : process.argv[k + 1];
};
const base = opt('url', 'http://127.0.0.1:4181/');
const tour = Number(opt('tour', '1'));
const out = opt('out', 'evidence/android');
mkdirSync(out, { recursive: true });
const ADB = process.env.ADB || join(os.homedir(), 'Android/Sdk/platform-tools/adb');
const adb = (...a) => execFileSync(ADB, a, { encoding: 'utf8' }).trim();
const screencap = (name) => writeFileSync(join(out, name + '.png'), execFileSync(ADB, ['exec-out', 'screencap', '-p'], { maxBuffer: 64 << 20 }));
const rotate = (r) => { adb('shell', 'settings', 'put', 'system', 'accelerometer_rotation', '0'); adb('shell', 'settings', 'put', 'system', 'user_rotation', String(r)); };

const report = {
  android: adb('shell', 'getprop', 'ro.build.version.release'), model: adb('shell', 'getprop', 'ro.product.model'),
  checks: [], errors: [],
};
let failed = 0;
const check = (name, ok, detail = {}) => {
  report.checks.push({ name, ok: Boolean(ok), ...detail });
  console.log(`${ok ? 'ok  ' : 'FAIL'} ${name} ${JSON.stringify(detail)}`);
  if (!ok) failed++;
};

rotate(0);
const url = `${base}?tour=${tour}&race=once#android-${Date.now()}`;
adb('shell', 'am', 'start', '-W', '-a', 'android.intent.action.VIEW', '-d', `'${url}'`, 'com.android.chrome');
const browser = await chromium.connectOverCDP('http://127.0.0.1:9222');
report.chrome = browser.version();
let page;
for (let i = 0; i < 100 && !page; i++) {
  page = browser.contexts()[0].pages().find((p) => p.url() === url);
  if (!page) await new Promise((r) => setTimeout(r, 200));
}
if (!page) throw new Error('Chrome did not open the test tab');
page.on('pageerror', (e) => report.errors.push(e.message));
const cdp = await page.context().newCDPSession(page);
const touch = (type, touchPoints = []) => cdp.send('Input.dispatchTouchEvent', { type, touchPoints });
const state = () => page.evaluate(() => {
  const r = window.__app.runner;
  const race = window.__race;
  const m = race.m;
  const car = m.u32[0x4e40e0 >> 2] + m.i32[0x4da8a0 >> 2] * 0xc4;
  const rect = (id) => { const e = document.getElementById(id); if (!e || e.hidden) return null; const b = e.getBoundingClientRect(); return b.width ? [Math.round(b.left), Math.round(b.top), Math.round(b.width), Math.round(b.height)] : null; };
  return {
    view: [innerWidth, innerHeight, devicePixelRatio], portrait: document.documentElement.classList.contains('race-portrait'),
    touchOn: r.useTouch, device: r.input.device, speed: Math.round(m.view.getFloat32(car + 0x98, true)),
    chunk: m.i32[(car + 0x1c) >> 2], render: [r.effectiveSize.width, r.effectiveSize.height],
    wheel: rect('touch-wheel'), gear: rect('race-settings'), turbo: rect('touch-turbo'),
    controls: Object.fromEntries(['touch-wheel', 'touch-turbo', 'touch-handbrake', 'touch-camera', 'touch-lookback', 'touch-pause', 'race-settings', 'race-stop'].map((id) => [id, rect(id)]).filter(([, b]) => b)), panel: r.panelOpen, fullscreen: Boolean(document.fullscreenElement),
  };
});
await page.waitForFunction(() => window.__race && document.getElementById('loading').hidden, null, { timeout: 300000 });
await page.waitForTimeout(6000);

const overlap = (a, b) => a && b && a[0] < b[0] + b[2] && b[0] < a[0] + a[2] && a[1] < b[1] + b[3] && b[1] < a[1] + a[3];
/** Pairs of touch controls that overlap (should be none). */
const clashes = (st) => {
  const list = Object.entries(st.controls);
  const out = [];
  for (let i = 0; i < list.length; i++) for (let j = i + 1; j < list.length; j++) if (overlap(list[i][1], list[j][1])) out.push(`${list[i][0]}/${list[j][0]}`);
  return out;
};
const drive = async (label, ms) => {
  const s0 = await state();
  const w = s0.wheel;
  // Bottom of the wheel (reverse) for 3 s, to get clear of anything ahead, then the top (gas),
  // a little right of centre. Real touches on the wheel element.
  const back = { x: w[0] + w[2] * 0.5, y: w[1] + w[3] * 0.92, id: 1 };
  const gas = { x: w[0] + w[2] * 0.55, y: w[1] + w[3] * 0.08, id: 1 };
  let top = 0;
  await touch('touchStart', [back]);
  for (let t = 0; t < 6; t++) { await page.waitForTimeout(500); top = Math.max(top, Math.abs((await state()).speed)); }
  await touch('touchMove', [gas]);
  const t0 = Date.now();
  while (Date.now() - t0 < ms) {
    await page.waitForTimeout(500);
    await touch('touchMove', [{ ...gas, x: gas.x + ((Date.now() / 500) % 2 > 1 ? 2 : -2) }]);
    top = Math.max(top, Math.abs((await state()).speed));
  }
  await touch('touchEnd');
  const s1 = await state();
  return { before: s0, after: s1, topSpeed: top };
};

// Upright.
let s = await state();
screencap('01-portrait-race');
check('portrait: touch controls on, none overlapping', s.portrait && s.touchOn && s.wheel && s.gear && clashes(s).length === 0, { view: s.view, clashes: clashes(s), controls: s.controls });
const d1 = await drive('portrait', 12000);
check('portrait: the touch wheel drives the car', d1.topSpeed > 5 && d1.after.chunk !== d1.before.chunk, { topSpeed: d1.topSpeed, chunks: [d1.before.chunk, d1.after.chunk], device: d1.after.device });
screencap('02-portrait-driving');

// Rotated during play.
rotate(1);
await page.waitForTimeout(5000);
s = await state();
screencap('03-landscape-after-rotation');
check('rotated to landscape during play: view and 3D size follow, no controls overlapping', !s.portrait && s.view[0] > s.view[1] && s.render[0] > s.render[1] && s.wheel && clashes(s).length === 0, { view: s.view, render: s.render, clashes: clashes(s), controls: s.controls });
const d2 = await drive('landscape', 10000);
check('landscape: the touch wheel still drives', d2.topSpeed > 5, { topSpeed: d2.topSpeed, chunks: [d2.before.chunk, d2.after.chunk] });

// The cogwheel by touch.
const g = s.gear;
await touch('touchStart', [{ x: g[0] + g[2] / 2, y: g[1] + g[3] / 2, id: 2 }]);
await touch('touchEnd');
await page.waitForTimeout(1500);
s = await state();
screencap('04-landscape-settings');
check('tap on the cogwheel opens the settings', s.panel, { panel: s.panel });
const close = await page.evaluate(() => { const b = document.getElementById('set-close').getBoundingClientRect(); return { x: b.left + b.width / 2, y: b.top + b.height / 2 }; });
await touch('touchStart', [{ ...close, id: 3 }]);
await touch('touchEnd');
await page.waitForTimeout(1000);
s = await state();
check('tap on Sluiten closes them', !s.panel);
await page.evaluate(() => window.__app.settings.set('gear', false));
await page.waitForTimeout(500);
await touch('touchStart', [{ x: s.view[0] * 0.45, y: 40, id: 4 }, { x: s.view[0] * 0.5, y: 50, id: 5 }, { x: s.view[0] * 0.55, y: 40, id: 6 }]);
await touch('touchEnd');
await page.waitForTimeout(1500);
s = await state();
check('three fingers bring the hidden cogwheel back and open the settings', s.panel && s.gear, { panel: s.panel, gear: Boolean(s.gear) });
await page.evaluate(() => window.__app.runner.panel.close());

// Back upright during play.
rotate(0);
await page.waitForTimeout(5000);
s = await state();
screencap('05-portrait-again');
check('back to portrait during play, no controls overlapping', s.portrait && s.view[1] > s.view[0] && s.wheel && clashes(s).length === 0, { view: s.view, clashes: clashes(s) });
check('no page errors', report.errors.length === 0, { errors: report.errors.slice(0, 3) });

report.failed = failed;
writeFileSync(join(out, `tour${tour}.json`), JSON.stringify(report, null, 1));
await browser.close();
console.log(failed ? `${failed} failed` : 'all passed');
process.exit(failed ? 1 : 0);
