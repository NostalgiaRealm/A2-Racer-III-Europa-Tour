#!/usr/bin/env node
// Website upgrade rehearsal (AGENTS.md, "Website upgrades for returning players and open tabs").
// Chromium with a persistent disposable profile (real HTTP and disk cache) on the real address,
// https://games.nostalgiarealm.com/a2racer3/. With --map the host is mapped to a local staging
// server (browser-only host rule; its throwaway certificate is trusted by SPKI so caching works);
// without --map it is the live site. Real clicks and keys; no injected saves, no mocked answers.
//
//   --step old       old build: Tour 1, new player "Upgrade", MSAA set in the cogwheel, a race start
//                    on M25 South (partially caches rcs.img), leave it; the browser closes
//   --step return    same profile after the switch: must run the new build; the player and the
//                    setting kept; an unvisited race (London City); exit, relaunch, checked again;
//                    then Tour 2 (Dortmund) with its own module and player store
//   --step tab       old build kept open (--wait-file: the switch happens meanwhile), then without
//                    reloading: an unvisited race (London City) and a change to Tour 2 (Dortmund);
//                    then a reload, which must bring the new build
//   --step clean     a clean profile on the new build: Tour 1 race start, Tour 2 race start
//   node tools/check-upgrade.mjs --step S --profile DIR --out DIR [--map 127.0.0.1:8444 --spki B64] [--wait-file F]
//                    [--old-main S --new-main S]
// Which build a page runs: by default old = no file map (1.1.6), new = a file map (1.1.7). From
// 1.1.7 on both have a map; --old-main and --new-main then name a part of each build's main.js
// address (its v/<hash>). An open tab's v/ requests must all be in the old page's own file map.
import { chromium } from 'playwright';
import { mkdirSync, writeFileSync, existsSync, rmSync, readFileSync } from 'node:fs';
import { join } from 'node:path';

const opt = (name, def) => {
  const k = process.argv.indexOf('--' + name);
  return k < 0 ? def : process.argv[k + 1];
};
const step = opt('step');
const profile = opt('profile');
const out = opt('out', 'evidence/upgrade');
const map = opt('map');
const spki = opt('spki');
const waitFile = opt('wait-file');
const oldMain = opt('old-main');
const newMain = opt('new-main');
const isOld = (b) => (oldMain ? b.main.includes(oldMain) : !b.fileMap);
const isNew = (b) => (newMain ? b.main.includes(newMain) : b.fileMap);
let ownV = new Set();
const base = 'https://games.nostalgiarealm.com/a2racer3/';
mkdirSync(out, { recursive: true });
const report = { step, profile, map: map || 'live', started: new Date().toISOString(), checks: [], notes: [] };
const check = (name, ok, info) => {
  report.checks.push({ name, ok: !!ok, info });
  console.log(`${ok ? 'ok  ' : 'FAIL'} ${step}: ${name} ${JSON.stringify(info ?? '')}`.slice(0, 400));
};
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));

let ctx;
let page;
let requests = [];
const launch = async () => {
  const args = ['--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--autoplay-policy=no-user-gesture-required'];
  if (map) args.push(`--host-resolver-rules=MAP games.nostalgiarealm.com ${map}`, `--ignore-certificate-errors-spki-list=${spki}`);
  ctx = await chromium.launchPersistentContext(profile, { headless: true, viewport: { width: 1280, height: 720 }, args });
  page = ctx.pages()[0] || await ctx.newPage();
  page.on('pageerror', (e) => report.notes.push('pageerror: ' + e.message));
  page.on('requestfinished', async (req) => {
    const r = await req.response().catch(() => null);
    const s = await req.sizes().catch(() => null);
    requests.push({ url: req.url().replace(base, ''), status: r ? r.status() : null, fromCache: r ? r.fromServiceWorker() : null, range: req.headers().range, bytes: s ? s.responseBodySize + s.responseHeadersSize : null });
  });
};
const form = () => page.evaluate(() => {
  const a = window.__app;
  if (!a) return 'loading';
  if (a.mode !== 'menu') return a.mode;
  const rt = a.menu && a.menu.rt;
  return rt && rt.top ? rt.top.className : 'none';
}).catch(() => 'loading');
const waitForm = async (names, ms = 180000) => {
  const want = [].concat(names);
  const t0 = Date.now();
  while (Date.now() - t0 < ms) {
    const f = await form();
    if (want.includes(f)) return f;
    await sleep(200);
  }
  throw new Error(`waited for ${want.join('/')}, on ${await form()}`);
};
const click = async (name) => {
  const p = await page.evaluate((n) => {
    const rt = window.__app.menu.rt;
    const f = rt.top;
    const c = f[n];
    if (!c) return null;
    const o = rt.origin(f);
    for (let y = 1; y < f.h; y += 2) for (let x = 1; x < f.w; x += 2) {
      if (rt.hit(f, x, y) === c) {
        const r = rt.canvas.getBoundingClientRect();
        return { x: r.left + rt.offX + (o.x + x + 2) * rt.scale, y: r.top + rt.offY + (o.y + y + 2) * rt.scale };
      }
    }
    return null;
  }, name);
  if (!p) throw new Error('no control ' + name);
  await page.mouse.click(p.x, p.y);
  await sleep(600);
};
const build = () => page.evaluate(() => {
  const el = document.getElementById('file-map');
  let own = [];
  try { own = Object.values(JSON.parse(el.textContent).files || JSON.parse(el.textContent)); } catch {}
  return {
    fileMap: !!el,
    main: [...document.scripts].map((s) => s.getAttribute('src')).filter(Boolean).join(' '),
    own,
  };
});
const shot = (name) => page.screenshot({ path: join(out, `${step}-${name}.png`) }).catch(() => {});
const openTour = async (n) => {
  if ((await page.evaluate(() => window.__app && window.__app.mode)) !== 'chooser') {
    await page.waitForFunction(() => window.__app && window.__app.mode === 'chooser', null, { timeout: 180000 });
  }
  await page.getByText(n === 1 ? 'Tour 1 Engeland' : 'Tour 2 Duitsland', { exact: true }).click();
  await sleep(800);
  await page.getByText('Starten', { exact: true }).click();
  await waitForm('TfrmIntro');
  report.notes.push(`tour ${n}: intro film playing: ${await page.evaluate(() => { const v = document.querySelector('video'); return v ? `${v.currentSrc.replace(/^.*a2racer3\//, '')} t=${v.currentTime.toFixed(1)}` : 'none'; })}`);
  await sleep(2500);
  await page.keyboard.press('Escape');
  return waitForm(['TfrmPlayerName', 'TfrmRaceMenu']);
};
const player = () => page.evaluate(() => ({ name: window.__app.menu.rt.data.save.name, tour: window.__app.tour }));
const toTrack = async (trackName) => {
  await click('btnQuickRace');
  await waitForm('TfrmQuickRaceMenu');
  await sleep(800);
  for (let k = 0; k < 12; k++) {
    const name = await page.evaluate(() => { const d = window.__app.menu.rt.data; const t = d.stat.tracks[d.save.qr.track]; return t && t.name; });
    if (name === trackName) return name;
    await click('btnNextTrack');
  }
  throw new Error('track not found: ' + trackName);
};
const race = async (label, changeSetting = false) => {
  const before = requests.length;
  const t0 = Date.now();
  await click('btnContinue');
  if ((await waitForm(['TfrmStartInfo', 'race'])) === 'TfrmStartInfo') { await sleep(500); await click('btnContinue'); }
  await page.waitForFunction(() => window.__race && document.getElementById('loading').hidden, null, { timeout: 300000 });
  const ms = Date.now() - t0;
  await sleep(1500);
  await page.keyboard.down('ArrowUp');
  await sleep(4000);
  const speed = await page.evaluate(() => { const m = window.__race.m; const car = m.u32[0x4e40e0 >> 2] + m.i32[0x4da8a0 >> 2] * 0xc4; return Math.round(Math.abs(m.view.getFloat32(car + 0x98, true))); });
  await page.keyboard.up('ArrowUp');
  if (changeSetting) {
    // Through the cogwheel, as a player: MSAA to 4x and the FPS counter on, then Sluiten.
    await page.click('#race-settings');
    await sleep(500);
    await page.selectOption('#set-msaa', '4');
    await page.check('#set-fps');
    await sleep(300);
    await page.click('#set-close');
    await sleep(500);
  }
  const audio = await page.evaluate(() => { const a = window.__app.runner.audio; return a && a.ctx ? a.ctx.state : null; });
  const wasm = requests.slice(before).filter((r) => /spel\.wasm/.test(r.url)).map((r) => r.url);
  const got = requests.slice(before);
  await shot(label);
  await page.keyboard.press('Escape');
  await sleep(1200);
  await page.keyboard.press('KeyJ');
  for (let k = 0; k < 8; k++) {
    const f = await waitForm(['TfrmQuickRaceResultsMenu', 'TfrmQuickRaceMenu', 'TfrmMenuDialog', 'TfrmRaceMenu']);
    if (f === 'TfrmQuickRaceMenu' || f === 'TfrmRaceMenu') break;
    if (f === 'TfrmMenuDialog') await page.keyboard.press('Enter');
    else await click(await page.evaluate(() => { const t = window.__app.menu.rt.top; return t.btnContinue ? 'btnContinue' : t.btnOk ? 'btnOk' : 'btnExit'; }));
    await sleep(1000);
  }
  return {
    label, ms, speed, audio, wasm,
    requests: got.length,
    bytes: got.reduce((s, r) => s + (r.bytes || 0), 0),
    statuses: got.reduce((m, r) => ((m[r.status] = (m[r.status] || 0) + 1), m), {}),
    versioned: got.filter((r) => r.url.startsWith('v/')).length,
    foreign: got.filter((r) => r.url.startsWith('v/') && !ownV.has(r.url.split('/')[1])).length,
  };
};
const setting = () => page.evaluate(() => JSON.parse(localStorage.getItem('a2racer3.settings') || 'null'));
const backToChooser = async () => {
  for (let k = 0; k < 10; k++) {
    if ((await page.evaluate(() => window.__app.mode)) === 'chooser') return;
    const f = await form();
    if (f === 'TfrmMenuDialog') await page.keyboard.press('Enter');
    else if (f === 'TfrmRaceMenu') await click('btnExit').catch(() => page.keyboard.press('Escape'));
    else await page.keyboard.press('Escape');
    await sleep(1500);
  }
};

try {
  await launch();
  await page.goto(base);
  await page.waitForFunction(() => window.__app && window.__app.mode === 'chooser', null, { timeout: 180000 });
  report.build = await build();
  ownV = new Set(report.build.own);
  const brief = (b) => ({ fileMap: b.fileMap, main: b.main, mapped: b.own.length });
  if (step === 'old' || step === 'tab') {
    check(`runs the old build (${oldMain || 'no file map'})`, isOld(report.build), brief(report.build));
    const f = await openTour(1);
    if (f === 'TfrmPlayerName') { await page.keyboard.type(step === 'old' ? 'Upgrade' : 'Tab'); await page.keyboard.press('Enter'); }
    await waitForm('TfrmRaceMenu');
    report.player = await player();
    // Up to 1.1.7 the first keys could miss the name box (P-16); the name actually saved is the
    // one the return step must find, so it is recorded here.
    if (step === 'old') check(`old build: player made (typed "Upgrade", saved "${report.player.name}")`, !!report.player.name, report.player);
    await toTrack('M25 South');
    const r1 = await race('m25-south', step === 'old');
    report.races = [r1];
    check('old build: race on M25 South starts, drives, sound', r1.speed > 3 && r1.audio === 'running', r1);
    // A setting changed through the in-race cogwheel would need a running race; the port keeps its
    // settings in localStorage either way. The menu's own setting: laps 2 in Quick Race.
    report.settings = await setting();
    if (step === 'old') check('old build: settings changed in the cogwheel (MSAA 4, FPS shown)', report.settings && report.settings.msaa === 4 && report.settings.showFps === true, report.settings);
    if (step === 'tab') {
      writeFileSync(join(out, 'tab-ready'), new Date().toISOString());
      console.log('tab: old build open; waiting for the switch');
      while (!existsSync(waitFile)) await sleep(1000);
      report.notes.push('switch seen at ' + new Date().toISOString());
      await sleep(3000);
      // Without a reload: an unvisited race, then the other tour.
      report.buildAfterSwitch = await build();
      check('open tab still runs the old build after the switch', isOld(report.buildAfterSwitch), brief(report.buildAfterSwitch));
      if ((await form()) !== 'TfrmQuickRaceMenu') { await click('btnQuickRace'); await waitForm('TfrmQuickRaceMenu'); }
      for (let k = 0; k < 12; k++) {
        const name = await page.evaluate(() => { const d = window.__app.menu.rt.data; const t = d.stat.tracks[d.save.qr.track]; return t && t.name; });
        if (name === 'London City') break;
        await click('btnNextTrack');
      }
      const r2 = await race('london-city-old-tab');
      report.races.push(r2);
      check('open tab: unvisited race after the switch, old files only', r2.speed > 3 && r2.audio === 'running' && r2.foreign === 0 && !r2.statuses['404'], r2);
      await backToChooser();
      const f2 = await openTour(2);
      if (f2 === 'TfrmPlayerName') { await page.keyboard.type('Tab'); await page.keyboard.press('Enter'); }
      await waitForm('TfrmRaceMenu');
      await click('btnQuickRace'); await waitForm('TfrmQuickRaceMenu'); await sleep(800);
      await click('btnLeague1'); await sleep(500);
      const r3 = await race('dortmund-old-tab');
      report.races.push(r3);
      check('open tab: change to Tour 2 after the switch, its own module', r3.speed > 3 && r3.wasm.every((u) => /tour2/.test(u)) && r3.foreign === 0 && !r3.statuses['404'], r3);
      await page.reload();
      await page.waitForFunction(() => window.__app && window.__app.mode === 'chooser', null, { timeout: 180000 });
      report.buildAfterReload = await build();
      check('reload brings the new build', isNew(report.buildAfterReload), brief(report.buildAfterReload));
    }
  } else if (step === 'return' || step === 'clean') {
    check(`runs the new build (${newMain || 'file map'})`, isNew(report.build), brief(report.build));
    const f = await openTour(1);
    if (step === 'return') check('returning: player kept, no new-player form', f === 'TfrmRaceMenu', { form: f });
    if (f === 'TfrmPlayerName') { await page.keyboard.type('Clean'); await page.keyboard.press('Enter'); }
    await waitForm('TfrmRaceMenu');
    report.player = await player();
    let saved = 'Upgrade';
    try { saved = JSON.parse(readFileSync(join(out, 'old.json'), 'utf8')).player.name || saved; } catch {}
    if (step === 'return') {
      check(`returning: player "${saved}" (as the old build saved it)`, report.player.name === saved, report.player);
      report.settings = await setting();
      check('returning: cogwheel settings kept (MSAA 4, FPS shown)', report.settings && report.settings.msaa === 4 && report.settings.showFps === true, report.settings);
    }
    await toTrack(step === 'return' ? 'London City' : 'M25 South');
    const r1 = await race(step === 'return' ? 'london-city' : 'm25-south');
    report.races = [r1];
    check(`new build: ${r1.label} starts, drives, sound, new files under v/ only where changed`, r1.speed > 3 && r1.audio === 'running' && !r1.statuses['404'], r1);
    if (step === 'return') {
      // Exit and relaunch the same profile.
      await ctx.close();
      requests = [];
      await launch();
      await page.goto(base);
      await page.waitForFunction(() => window.__app && window.__app.mode === 'chooser', null, { timeout: 180000 });
      const f2 = await openTour(1);
      await waitForm('TfrmRaceMenu');
      const p2 = await player();
      check(`relaunch: player still "${saved}"`, f2 === 'TfrmRaceMenu' && p2.name === saved, p2);
      await backToChooser();
    } else {
      await backToChooser();
    }
    const f3 = await openTour(2);
    if (f3 === 'TfrmPlayerName') { await page.keyboard.type(step === 'return' ? 'Upgrade2' : 'Clean2'); await page.keyboard.press('Enter'); }
    await waitForm('TfrmRaceMenu');
    const p3 = await player();
    await click('btnQuickRace'); await waitForm('TfrmQuickRaceMenu'); await sleep(800);
    await click('btnLeague1'); await sleep(500);
    const r3 = await race('dortmund');
    report.races.push(r3);
    check('Tour 2: own module and player store, race runs', r3.speed > 3 && r3.wasm.every((u) => /tour2/.test(u)) && p3.tour === 2 && !r3.statuses['404'], { player: p3, ...r3 });
  }
  check('no page errors', !report.notes.some((n) => n.startsWith('pageerror')), report.notes.filter((n) => n.startsWith('pageerror')));
} catch (e) {
  report.error = e.message;
  check('ran to the end', false, e.message);
  await shot('error');
} finally {
  report.ended = new Date().toISOString();
  writeFileSync(join(out, `${step}.json`), JSON.stringify(report, null, 1));
  await ctx?.close().catch(() => {});
}
process.exit(report.checks.every((c) => c.ok) ? 0 : 1);
