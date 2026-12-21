#!/usr/bin/env node
// Heap capacity and growth (docs/request.txt): for each tour, menu -> Quick Race -> race -> result
// screens -> menu, several times in one page; then a reload; then a switch to the other tour in
// the same page. After each step a forced garbage collection and the page's heap usage, which
// counts the ArrayBuffer backing stores the Wasm memories live in. Per race: the Wasm memory and
// the game heap allocator's region, bump, page and peak live bytes (source/host/win32.js Heap).
// Tour 1 races end at the original finish (dev bot, source/dev/bot.js); Tour 2 races are left with
// Esc + J after --quit seconds, as the bot does not drive city junctions.
//   node tools/check-heap.mjs [--cycles 3] [--speed 8] [--quit 20] [--out evidence/heap/report.json]
import { mkdirSync, writeFileSync } from 'node:fs';
import { dirname } from 'node:path';
import { chromium } from 'playwright';

const opt = (name, def) => {
  const k = process.argv.indexOf('--' + name);
  return k < 0 ? def : process.argv[k + 1];
};
const cycles = Number(opt('cycles', 3));
const speed = Number(opt('speed', 8));
const quit = Number(opt('quit', 20));
const outFile = opt('out', 'evidence/heap/report.json');
const base = opt('url', 'http://127.0.0.1:4180/');
const snapshot = opt('snapshot', null);   // --snapshot file: save a heap snapshot after the first race and stop
mkdirSync(dirname(outFile), { recursive: true });

const browser = await chromium.launch({
  headless: true,
  args: ['--autoplay-policy=no-user-gesture-required', '--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE', '--ignore-gpu-blocklist', '--js-flags=--expose-gc'],
});
const context = await browser.newContext({ viewport: { width: 1280, height: 720 } });
const page = await context.newPage();
const errors = [];
page.on('pageerror', (e) => { errors.push(e.message); console.log('  [pageerror]', e.message); });
page.on('console', (m) => { if (m.type() === 'error') { errors.push(m.text()); console.log('  [console]', m.text().slice(0, 200)); } });
const cdp = await context.newCDPSession(page);
await cdp.send('HeapProfiler.enable');

const MB = (x) => Math.round((x / 1048576) * 10) / 10;
const heap = async () => {
  await cdp.send('HeapProfiler.collectGarbage');
  await page.waitForTimeout(300);
  await cdp.send('HeapProfiler.collectGarbage');
  const u = await cdp.send('Runtime.getHeapUsage');
  return { usedMB: MB(u.usedSize), totalMB: MB(u.totalSize), backingStorageMB: u.backingStorageSize !== undefined ? MB(u.backingStorageSize) : null, embedderMB: u.embedderHeapUsedSize !== undefined ? MB(u.embedderHeapUsedSize) : null };
};
// The forms seen and the inputs sent, for the error message when a step ends somewhere unexpected.
const trail = [];
const t00 = Date.now();
const note = (t) => { trail.push(`${((Date.now() - t00) / 1000).toFixed(1)}s ${t}`); if (trail.length > 40) trail.shift(); };
let lastForm = null;
const form = async () => {
  const f = await page.evaluate(() => {
    const a = window.__app;
    if (a.mode !== 'menu') return a.mode;
    const rt = a.menu && a.menu.rt;
    return rt && rt.top ? rt.top.className : 'none';
  });
  if (f !== lastForm) { note(`form ${f}`); lastForm = f; }
  return f;
};
const press = async (k) => { note(`key ${k} on ${lastForm}`); await page.keyboard.press(k); };
const waitForm = async (names, ms = 60000) => {
  const want = [].concat(names);
  const t0 = Date.now();
  while (Date.now() - t0 < ms) {
    const f = await form();
    if (want.includes(f)) return f;
    await page.waitForTimeout(100);
  }
  throw new Error(`waited for ${want.join('/')}, on ${await form()}\n  ${trail.join('\n  ')}`);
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
  if (p.missing || p.blocked) throw new Error(`click ${JSON.stringify(p)} on ${lastForm}\n  ${trail.join('\n  ')}`);
  note(`click ${name} on ${lastForm}`);
  await page.mouse.click(p.x, p.y);
  await page.waitForTimeout(400);
};

/** From the intro (or straight from a saved player) to the race menu. */
const toRaceMenu = async () => {
  await waitForm(['TfrmIntro', 'TfrmPlayerName', 'TfrmRaceMenu'], 90000);
  if ((await form()) === 'TfrmIntro') {
    await page.waitForTimeout(1500);
    await press('Escape');
  }
  const f = await waitForm(['TfrmPlayerName', 'TfrmRaceMenu']);
  if (f === 'TfrmPlayerName') {
    await page.waitForTimeout(400);
    await press('Enter');
  }
  await waitForm('TfrmRaceMenu');
  await page.waitForTimeout(500);
};

/** One Quick Race from the race menu or the Quick Race menu, back to the Quick Race menu. */
const race = async (tour) => {
  if ((await form()) === 'TfrmRaceMenu') await click('btnQuickRace');
  await waitForm('TfrmQuickRaceMenu');
  await page.waitForTimeout(400);
  if (tour === 2) {
    await click('btnLeague2');
    await page.waitForTimeout(300);
  }
  await click('btnContinue');
  if ((await waitForm(['TfrmStartInfo', 'race'], 20000)) === 'TfrmStartInfo') await click('btnContinue');
  await waitForm('race', 20000);
  await page.waitForFunction(() => window.__race && document.getElementById('loading').hidden, null, { timeout: 120000 });
  const t0 = Date.now();
  let during = null;
  let quitSent = false;
  while ((await form()) === 'race') {
    if (!during && Date.now() - t0 > 5000) {
      during = await page.evaluate(() => {
        const m = window.__race.m;
        return { wasmMemoryBytes: m.u8.buffer.byteLength, wasmPages: m.u8.buffer.byteLength / 65536 };
      });
    }
    if (!quitSent && Date.now() - t0 > (tour === 2 ? quit : 300) * 1000) {
      quitSent = true;
      await page.evaluate(() => { if (window.__bot) window.__bot.tick = () => {}; });
      await press('Escape');
      await page.waitForTimeout(1200);
      await press('KeyJ');
    }
    if (Date.now() - t0 > 900000) throw new Error('race did not end');
    await page.waitForTimeout(250);
  }
  const allocator = await page.evaluate(() => window.__app.runner.lastHeapStats);
  // What the session keeps on purpose after a race: loaded files in the VFS and the renderer's fixed buffers.
  const kept = await page.evaluate(() => {
    let vfs = 0;
    for (const f of window.__app.vfs.files.values()) if (f.data) vfs += f.data.byteLength;
    let renderer = 0;
    const r = window.__app.runner.renderer;
    for (const v of Object.values(r || {})) if (ArrayBuffer.isView(v)) renderer += v.byteLength;
    return { vfsMB: +(vfs / 1048576).toFixed(1), rendererArraysMB: +(renderer / 1048576).toFixed(1) };
  });
  const finished = await page.evaluate(() => /^finished=1/mi.test(new TextDecoder().decode(window.__app.vfs.read('game.ini'))));
  for (let k = 0; k < 12; k++) {
    const f = await waitForm(['TfrmQuickRaceResultsMenu', 'TfrmBonus1stPlace', 'TfrmHallOfFameFlow', 'TfrmMenuDialog', 'TfrmPlayerName', 'TfrmQuickRaceMenu'], 30000);
    if (f === 'TfrmQuickRaceMenu') break;
    await page.waitForTimeout(500);
    if (f === 'TfrmMenuDialog' || f === 'TfrmPlayerName') { await press('Enter'); await page.waitForTimeout(400); continue; }
    await click(await page.evaluate(() => { const t = window.__app.menu.rt.top; return t.btnContinue ? 'btnContinue' : 'btnOk'; }));
  }
  await page.waitForTimeout(800);
  return { seconds: Math.round((Date.now() - t0) / 1000), finished, during, kept, allocator: Object.fromEntries(Object.entries(allocator).map(([k, v]) => [k, k.endsWith('Bytes') ? MB(v) + ' MB' : v])) };
};

const report = { date: new Date().toISOString(), speed, cycles, tours: {} };
const log = (t) => console.log(t);
const runTour = async (tour, label) => {
  const r = { steps: [] };
  report.tours[label] = r;
  const step = async (name, extra = {}) => {
    const h = await heap();
    r.steps.push({ step: name, heap: h, ...extra });
    log(`tour ${tour} ${name}: used ${h.usedMB} MB, backing stores ${h.backingStorageMB} MB${extra.race ? `, race ${extra.race.seconds} s finished ${extra.race.finished}, wasm ${MB(extra.race.during.wasmMemoryBytes)} MB, peak live ${extra.race.allocator.peakLiveBytes}, kept vfs ${extra.race.kept.vfsMB} MB + renderer ${extra.race.kept.rendererArraysMB} MB` : ''}`);
  };
  await toRaceMenu();
  await step('race menu');
  for (let k = 1; k <= cycles; k++) {
    await step(`after race ${k}`, { race: await race(tour) });
    if (snapshot && k === Number(opt('snapshot-after', 1))) {
      const { createWriteStream } = await import('node:fs');
      const ws = createWriteStream(snapshot);
      cdp.on('HeapProfiler.addHeapSnapshotChunk', (e) => ws.write(e.chunk));
      await cdp.send('HeapProfiler.takeHeapSnapshot', { reportProgress: false });
      await new Promise((r) => ws.end(r));
      console.log('snapshot', snapshot);
      process.exit(0);
    }
  }
  return r;
};

await page.goto(`${base}?tour=1&bot=1&speed=${speed}&bench=1`);
await runTour(1, 'tour1');
await page.reload();
await toRaceMenu();
report.tours.tour1.afterReload = await heap();
log(`tour 1 after reload: used ${report.tours.tour1.afterReload.usedMB} MB, backing stores ${report.tours.tour1.afterReload.backingStorageMB} MB`);
await page.evaluate(async () => { window.__app.backToChooser(); await new Promise((r) => setTimeout(r, 300)); });
report.chooserAfterTour1 = await heap();
await page.evaluate(() => { window.__app.openTour(2); });
await runTour(2, 'tour2 (switched in the same page)');
await page.evaluate(async () => { window.__app.backToChooser(); });
await page.waitForTimeout(500);
report.chooserAfterTour2 = await heap();
await page.evaluate(() => { window.__app.openTour(1); });
await toRaceMenu();
report.tour1Again = await heap();
log(`chooser after tour 1: ${report.chooserAfterTour1.usedMB} MB; after tour 2: ${report.chooserAfterTour2.usedMB} MB; tour 1 again: ${report.tour1Again.usedMB} MB`);
report.errors = errors;
writeFileSync(outFile, JSON.stringify(report, null, 1));
console.log('errors:', errors.length);
await browser.close();
