#!/usr/bin/env node
// The public launch check (docs/request.txt): a fresh browser session opens the deployed URL and
// reloads it; the chooser's Tour 1 > Starten; new player; Quick Race on M25 South; a few seconds on
// the keyboard; Esc + J; Einde back to the chooser in the same session; Tour 2 > Starten; Quick
// Race, Groep B, Dortmund; the same drive. Per tour: the Wasm, the route archive and the menu
// assets the page fetched from the site (status, type, ranges), the speed the original code gave
// the player's car (car record +0x98, FUN_00418660), the gas value the input module set (0x4DA6EC,
// FUN_00434400) and the sounds the race started.
//   node tools/check-live.mjs [--url https://games.nostalgiarealm.com/a2racer3] [--out evidence/live] [--tours 1,2]
import { mkdirSync, writeFileSync } from 'node:fs';
import { join } from 'node:path';
import { chromium } from 'playwright';

const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const url = opt('url', 'https://games.nostalgiarealm.com/a2racer3');
const out = opt('out', 'evidence/live');
mkdirSync(out, { recursive: true });
const browser = await chromium.launch({ headless: true, args: ['--autoplay-policy=no-user-gesture-required', '--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE', '--ignore-gpu-blocklist'] });
const context = await browser.newContext({ viewport: { width: 1280, height: 720 } });
const page = await context.newPage();
let requests = [];
page.on('response', (r) => requests.push({ url: r.url(), status: r.status(), type: r.headers()['content-type'] || null, range: r.request().headers().range || null }));
page.on('requestfailed', (r) => requests.push({ url: r.url(), status: 'failed', error: r.failure() && r.failure().errorText }));
const errors = [];
page.on('console', (m) => { if (m.type() === 'error') errors.push(m.text()); });
page.on('pageerror', (e) => errors.push(e.message));
const shot = (n) => page.screenshot({ path: join(out, n + '.png') });

const form = () => page.evaluate(() => {
  const a = window.__app;
  if (!a) return 'none';
  if (a.mode !== 'menu') return a.mode;
  const rt = a.menu && a.menu.rt;
  return rt && rt.top ? rt.top.className : 'none';
});
const waitForm = async (names, ms = 90000) => {
  const want = [].concat(names);
  const t0 = Date.now();
  while (Date.now() - t0 < ms) {
    const f = await form();
    if (want.includes(f)) return f;
    await page.waitForTimeout(150);
  }
  throw new Error(`waited for ${want.join('/')}, on ${await form()}`);
};
const click = async (name) => {
  const p = await page.evaluate((n) => {
    const rt = window.__app.menu.rt;
    const f = rt.top;
    const c = f[n];
    if (!c) return { missing: n };
    const o = rt.origin(f);
    for (let y = 1; y < f.h; y += 2) for (let x = 1; x < f.w; x += 2) {
      if (rt.hit(f, x, y) === c) {
        const r = rt.canvas.getBoundingClientRect();
        return { x: r.left + rt.offX + (o.x + x + 2) * rt.scale, y: r.top + rt.offY + (o.y + y + 2) * rt.scale };
      }
    }
    return { blocked: n };
  }, name);
  if (p.missing || p.blocked) throw new Error('click ' + JSON.stringify(p));
  await page.mouse.click(p.x, p.y);
  await page.waitForTimeout(450);
};

const first = await page.goto(url);
const result = { url, date: new Date().toISOString(), firstLoad: { status: first.status(), finalUrl: page.url(), https: page.url().startsWith('https://') } };
await page.waitForTimeout(1500);
const reload = await page.reload();
result.reload = { status: reload.status(), title: await page.title() };
await page.waitForSelector('.chooser-buttons button', { timeout: 60000 });
await shot('00-chooser');

const tourRun = async (tour) => {
  requests = [];
  const r = { tour };
  await page.getByRole('button', { name: tour === 1 ? 'Tour 1 Engeland' : 'Tour 2 Duitsland' }).click();
  await page.waitForTimeout(500);
  await page.getByRole('button', { name: 'Starten' }).click();
  await waitForm('TfrmIntro', 120000);
  await page.waitForTimeout(2000);
  await shot(`t${tour}-01-intro`);
  await page.keyboard.press('Escape');
  if ((await waitForm(['TfrmPlayerName', 'TfrmRaceMenu'])) === 'TfrmPlayerName') {
    await page.waitForTimeout(500);
    await page.keyboard.press('Enter');
  }
  await waitForm('TfrmRaceMenu');
  await page.waitForTimeout(600);
  await click('btnQuickRace');
  await waitForm('TfrmQuickRaceMenu');
  await page.waitForTimeout(500);
  if (tour === 2) await click('btnLeague2');
  const want = tour === 1 ? 'M25 South' : 'Dortmund';
  for (let k = 0; k < 12; k++) {
    const name = await page.evaluate(() => { const d = window.__app.menu.rt.data; const t = d.stat.tracks[d.save.qr.track]; return t && t.name; });
    if (name === want) break;
    await click('btnNextTrack');
  }
  r.quickRace = await page.evaluate(() => {
    const d = window.__app.menu.rt.data;
    return { league: d.save.qr.league, track: d.stat.tracks[d.save.qr.track].name, laps: d.save.qr.laps };
  });
  await shot(`t${tour}-02-quick-race`);
  await click('btnContinue');
  if ((await waitForm(['TfrmStartInfo', 'race'], 20000)) === 'TfrmStartInfo') await click('btnContinue');
  await waitForm('race', 20000);
  await page.waitForFunction(() => window.__race && document.getElementById('loading').hidden, null, { timeout: 180000 });
  await page.evaluate(() => {
    window.__live = { sounds: 0 };
    const a = window.__app.runner.audio;
    const play = a.play.bind(a);
    a.play = (b, loop) => { window.__live.sounds++; return play(b, loop); };
  });
  await page.waitForTimeout(4000);   // the countdown
  await page.keyboard.down('ArrowUp');
  const samples = [];
  for (let k = 0; k < 10; k++) {
    await page.waitForTimeout(1000);
    samples.push(await page.evaluate(() => {
      const m = window.__race.m;
      const car = m.u32[0x4e40e0 >> 2] + m.i32[0x4da8a0 >> 2] * 0xc4;
      const v = new DataView(m.u8.buffer);
      return { gas: v.getFloat32(0x4da6ec, true), forward: +v.getFloat32(car + 0x98, true).toFixed(2) };
    }));
  }
  const drive = await page.evaluate(() => ({ sounds: window.__live.sounds, audio: window.__app.runner.audio.ctx && window.__app.runner.audio.ctx.state, tour: window.__app.tour }));
  drive.gas = Math.max(...samples.map((x) => x.gas));
  drive.forwardPerSecond = samples.map((x) => x.forward);
  drive.maxForward = Math.max(...drive.forwardPerSecond);
  await shot(`t${tour}-03-race`);
  await page.keyboard.up('ArrowUp');
  r.drive = drive;
  await page.keyboard.press('Escape');
  await page.waitForTimeout(1200);
  await page.keyboard.press('KeyJ');
  await waitForm(['TfrmQuickRaceMenu', 'TfrmQuickRaceResultsMenu'], 60000);
  await page.waitForTimeout(600);
  // Einde back to the race menu, Einde again: the tour's launcher closes and the chooser returns.
  for (let k = 0; k < 6 && (await page.evaluate(() => window.__app.mode)) !== 'chooser'; k++) {
    const f = await form();
    if (f === 'TfrmMenuDialog') { await click((await page.evaluate(() => (window.__app.menu.rt.top.btnYes && window.__app.menu.rt.top.btnYes.visible ? 'btnYes' : 'btnOk')))); continue; }
    if (f === 'TfrmQuickRaceResultsMenu') { await click('btnContinue'); continue; }
    await click('btnExit');
    await page.waitForTimeout(800);
  }
  r.backAtChooser = (await page.evaluate(() => window.__app.mode)) === 'chooser';
  const site = (u) => u.startsWith(new URL(url).origin);
  r.requests = {
    wasm: requests.filter((q) => /spel\.wasm/.test(q.url)).map((q) => ({ path: new URL(q.url).pathname, status: q.status, type: q.type })),
    routeArchive: (() => { const x = requests.filter((q) => /rcs\.img/.test(q.url)); return { path: x[0] && new URL(x[0].url).pathname, reads: x.length, statuses: [...new Set(x.map((q) => q.status))] }; })(),
    tourAssets: requests.filter((q) => site(q.url) && new URL(q.url).pathname.includes(`/assets/tour${tour}/`)).length,
    otherTourAssets: requests.filter((q) => site(q.url) && new URL(q.url).pathname.includes(`/assets/tour${3 - tour}/`)).length,
    // A skipped intro aborts its video download: not a failure of the site.
    aborted: requests.filter((q) => q.status === 'failed' && /ERR_ABORTED/.test(q.error || '')).map((q) => new URL(q.url).pathname),
    failed: requests.filter((q) => (q.status === 'failed' && !/ERR_ABORTED/.test(q.error || '')) || q.status >= 400).map((q) => `${q.status} ${q.url} ${q.error || ''}`),
  };
  return r;
};

// --tours 2 (or 2,1) runs a subset or another order, for diagnosis; the launch check is 1,2.
const order = opt('tours', '1,2').split(',').map(Number);
for (const [i, t] of order.entries()) {
  if (i) await shot('04-chooser-again');
  result['tour' + t] = await tourRun(t);
}
result.errors = errors;
writeFileSync(join(out, 'live-check.json'), JSON.stringify(result, null, 1));
console.log(JSON.stringify(result, null, 1));
await browser.close();
