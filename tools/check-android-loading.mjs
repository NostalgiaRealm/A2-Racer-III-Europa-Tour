#!/usr/bin/env node
// Loading on a slow Android phone (Ports/preferences/mobile-display-loading-and-skipping.md):
// Chrome on an emulator, CPU throttled 4x and the network to 9 Mbit/s down, 60 ms latency,
// together. A cold start (cache and site data cleared), then a cached restart of the same profile.
// Each: chooser shown, tour picked → intro playing (first responsive menu), intro skipped → next
// form, Quick Race M25 South → race playable (loading screen gone, car responds to the first
// input frame). Records requests and bytes over the network per phase.
//   node tools/check-android-loading.mjs [--url http://127.0.0.1:4181/] [--out evidence/android-loading]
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
const out = opt('out', 'evidence/android-loading');
mkdirSync(out, { recursive: true });
const ADB = process.env.ADB || join(os.homedir(), 'Android/Sdk/platform-tools/adb');
const adb = (...a) => execFileSync(ADB, a, { encoding: 'utf8' }).trim();
const NET = { offline: false, latency: 60, downloadThroughput: 9e6 / 8, uploadThroughput: 3e6 / 8 };
const CPU = 4;
adb('shell', 'settings', 'put', 'system', 'user_rotation', '1');

const report = { android: adb('shell', 'getprop', 'ro.build.version.release'), throttle: { cpu: CPU, network: NET }, runs: [] };
const tag = `#load-${Date.now()}`;
adb('shell', 'am', 'start', '-W', '-a', 'android.intent.action.VIEW', '-d', `'${base}${tag}'`, 'com.android.chrome');
const browser = await chromium.connectOverCDP('http://127.0.0.1:9222');
report.chrome = browser.version();
let page;
for (let i = 0; i < 100 && !page; i++) {
  page = browser.contexts()[0].pages().find((p) => p.url().endsWith(tag));
  if (!page) await new Promise((r) => setTimeout(r, 200));
}
// Only this tab: earlier tabs of the game hold memory a phone would not spare.
for (const p of browser.contexts()[0].pages()) if (p !== page) await p.close().catch(() => {});
const cdp = await page.context().newCDPSession(page);
await cdp.send('Network.enable');
let net = { requests: 0, bytes: 0 };
cdp.on('Network.loadingFinished', (e) => { net.bytes += e.encodedDataLength; });
cdp.on('Network.requestWillBeSent', () => { net.requests++; });
const phase = () => { const n = net; net = { requests: 0, bytes: 0 }; return n; };

const form = () => page.evaluate(() => {
  const a = window.__app;
  if (!a) return 'loading';
  if (a.mode !== 'menu') return a.mode;
  const rt = a.menu && a.menu.rt;
  return rt && rt.top ? rt.top.className : 'none';
}).catch(() => 'loading');
const waitFor = async (want, ms = 300000) => {
  const t0 = Date.now();
  while (Date.now() - t0 < ms) {
    if ([].concat(want).includes(await form())) return Date.now();
    await page.waitForTimeout(100);
  }
  throw new Error('waited for ' + want + ', on ' + await form());
};
const click = async (name) => {
  const p = await page.evaluate((n) => {
    const rt = window.__app.menu.rt;
    const f = rt.top;
    const c = f[n];
    const o = rt.origin(f);
    for (let y = 1; y < f.h; y += 2) for (let x = 1; x < f.w; x += 2) {
      if (rt.hit(f, x, y) === c) {
        const r = rt.canvas.getBoundingClientRect();
        return { x: r.left + rt.offX + (o.x + x + 2) * rt.scale, y: r.top + rt.offY + (o.y + y + 2) * rt.scale };
      }
    }
    return null;
  }, name);
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchStart', touchPoints: [p] });
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchEnd', touchPoints: [] });
  await page.waitForTimeout(300);
};
const tapText = async (text) => {
  const b = await page.getByText(text, { exact: true }).boundingBox();
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchStart', touchPoints: [{ x: b.x + b.width / 2, y: b.y + b.height / 2 }] });
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchEnd', touchPoints: [] });
};

const run = async (kind) => {
  if (kind === 'cold') {
    await cdp.send('Network.clearBrowserCache');
    await cdp.send('Storage.clearDataForOrigin', { origin: new URL(base).origin, storageTypes: 'all' });
  }
  await cdp.send('Emulation.setCPUThrottlingRate', { rate: CPU });
  await cdp.send('Network.emulateNetworkConditions', NET);
  const r = { kind, phases: {} };
  phase();
  let t = Date.now();
  await page.goto(base + `?fullscreen=0&run=${kind}${tag}`);
  await page.waitForFunction(() => window.__app && window.__app.mode === 'chooser' && document.querySelector('img') && [...document.images].every((i) => i.complete), null, { timeout: 300000 });
  r.phases.chooser = { ms: Date.now() - t, ...phase() };
  await tapText('Tour 1 Engeland');
  await page.waitForTimeout(600);
  t = Date.now();
  await tapText('Starten');
  const intro = await waitFor('TfrmIntro');
  r.phases.tourToIntro = { ms: intro - t, ...phase() };
  await page.waitForTimeout(2000);
  t = Date.now();
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchStart', touchPoints: [{ x: 400, y: 200 }] });
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchEnd', touchPoints: [] });
  const next = await waitFor(['TfrmPlayerName', 'TfrmRaceMenu']);
  r.phases.skipIntro = { ms: next - t, form: await form(), ...phase() };
  if ((await form()) === 'TfrmPlayerName') { await page.keyboard.press('Enter'); await waitFor('TfrmRaceMenu'); }
  await page.waitForTimeout(800);
  await click('btnQuickRace');
  await waitFor('TfrmQuickRaceMenu');
  await page.waitForTimeout(800);
  await click('btnLeague1');
  await page.waitForTimeout(600);
  phase();
  t = Date.now();
  await click('btnContinue');
  if ((await waitFor(['TfrmStartInfo', 'race'])) && (await form()) === 'TfrmStartInfo') { await page.waitForTimeout(300); await click('btnContinue'); }
  await page.waitForFunction(() => window.__race && document.getElementById('loading').hidden, null, { timeout: 600000 });
  r.phases.raceStart = { ms: Date.now() - t, ...phase() };
  await page.waitForTimeout(3000);
  if (kind === 'cached') {
    // Level change in the same session: leave the race (Esc, J), through the results to the
    // Quick Race menu, next track, start.
    await page.keyboard.press('Escape');
    await page.waitForTimeout(1200);
    await page.keyboard.press('KeyJ');
    for (let k = 0; k < 12; k++) {
      const f = await form();
      if (f === 'TfrmQuickRaceMenu') break;
      if (f === 'TfrmMenuDialog') await page.keyboard.press('Enter');
      else if (f !== 'race' && f !== 'loading') await click(await page.evaluate(() => { const t = window.__app.menu.rt.top; return t.btnContinue ? 'btnContinue' : t.btnOk ? 'btnOk' : 'btnExit'; }));
      await page.waitForTimeout(1500);
    }
    await waitFor('TfrmQuickRaceMenu');
    await page.waitForTimeout(800);
    await click('btnNextTrack');
    r.nextTrack = await page.evaluate(() => { const d = window.__app.menu.rt.data; const t = d.stat.tracks[d.save.qr.track]; return t && t.name; });
    await page.waitForTimeout(600);
    phase();
    t = Date.now();
    await click('btnContinue');
    if ((await waitFor(['TfrmStartInfo', 'race'])) && (await form()) === 'TfrmStartInfo') { await page.waitForTimeout(300); await click('btnContinue'); }
    await page.waitForFunction(() => window.__race && document.getElementById('loading').hidden, null, { timeout: 600000 });
    r.phases.levelChange = { ms: Date.now() - t, track: r.nextTrack, ...phase() };
    await page.waitForTimeout(3000);
  }
  r.fpsNote = await page.evaluate(() => window.__app.runner.tickSeconds);
  await cdp.send('Emulation.setCPUThrottlingRate', { rate: 1 });
  await cdp.send('Network.emulateNetworkConditions', { offline: false, latency: 0, downloadThroughput: -1, uploadThroughput: -1 });
  writeFileSync(join(out, `${kind}.png`), execFileSync(ADB, ['exec-out', 'screencap', '-p'], { maxBuffer: 64 << 20 }));
  console.log(kind, JSON.stringify(r.phases));
  report.runs.push(r);
};
await run('cold');
await run('cached');
writeFileSync(join(out, 'report.json'), JSON.stringify(report, null, 1));
await browser.close();
