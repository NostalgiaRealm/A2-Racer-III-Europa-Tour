#!/usr/bin/env node
// Drives the Windows desktop app under Wine over CDP (launched with --remote-debugging-port) for
// tools/check-wine.sh. Runs only after the hands-off screenshots of the first screen.
//   play:   chooser → Tour 1 → intro skipped with E → new player "Wine" → Quick Race M25 South →
//           5 s of real Up arrow (speed must rise) → Esc, J → out; reports sound and the save
//   verify: Tour 1 again: the player "Wine" must be the current one
//   node tools/check-wine-play.mjs PORT play|verify OUT_PNG
import { chromium } from 'playwright';

const [port, mode, png] = process.argv.slice(2);
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
let browser;
for (let i = 0; i < 90 && !browser; i++) {
  try { browser = await chromium.connectOverCDP(`http://127.0.0.1:${port}`); } catch { await sleep(1000); }
}
if (!browser) { console.log('wine-play: no CDP connection'); process.exit(1); }
let page;
for (let i = 0; i < 60 && !page; i++) {
  page = browser.contexts().flatMap((c) => c.pages()).find((p) => p.url().startsWith('a2racer3://'));
  if (!page) await sleep(1000);
}
const form = () => page.evaluate(() => {
  const a = window.__app;
  if (!a) return 'loading';
  if (a.mode !== 'menu') return a.mode;
  const rt = a.menu && a.menu.rt;
  return rt && rt.top ? rt.top.className : 'none';
}).catch(() => 'loading');
const waitForm = async (names, ms = 120000) => {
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
    const o = rt.origin(f);
    for (let y = 1; y < f.h; y += 2) for (let x = 1; x < f.w; x += 2) {
      if (rt.hit(f, x, y) === c) {
        const r = rt.canvas.getBoundingClientRect();
        return { x: r.left + rt.offX + (o.x + x + 2) * rt.scale, y: r.top + rt.offY + (o.y + y + 2) * rt.scale };
      }
    }
    return null;
  }, name);
  await page.mouse.click(p.x, p.y);
  await sleep(500);
};
const openTour1 = async () => {
  await page.waitForFunction(() => window.__app && window.__app.mode === 'chooser', null, { timeout: 120000 });
  await page.getByText('Tour 1 Engeland', { exact: true }).click();
  await sleep(800);
  await page.getByText('Starten', { exact: true }).click();
  await waitForm('TfrmIntro');
  await sleep(1500);
  await page.keyboard.press('KeyE');
  return waitForm(['TfrmPlayerName', 'TfrmRaceMenu']);
};
const player = () => page.evaluate(() => ({ name: window.__app.menu.rt.data.save.name }));
const out = { mode };
try {
  out.chooserMusic = await page.evaluate(() => !!(window.__app && window.__app.chooser)).catch(() => null);
  const first = await openTour1();
  if (mode === 'verify') {
    out.form = first;
    out.player = await player();
    out.pass = first === 'TfrmRaceMenu' && out.player.name === 'Wine';
  } else {
    if (first === 'TfrmPlayerName') {
      await sleep(1500);
      await page.keyboard.type('Wine', { delay: 80 });
      await sleep(300);
      await page.keyboard.press('Enter');
    }
    await waitForm('TfrmRaceMenu');
    out.player = await player();
    await sleep(800);
    await click('btnQuickRace');
    await waitForm('TfrmQuickRaceMenu');
    await sleep(800);
    await click('btnLeague1');
    await sleep(500);
    await click('btnContinue');
    if ((await waitForm(['TfrmStartInfo', 'race'])) === 'TfrmStartInfo') { await sleep(500); await click('btnContinue'); }
    await page.waitForFunction(() => window.__race && document.getElementById('loading').hidden, null, { timeout: 300000 });
    await sleep(6000);
    await page.keyboard.down('ArrowUp');
    let top = 0;
    for (let k = 0; k < 10; k++) {
      await sleep(500);
      top = Math.max(top, await page.evaluate(() => { const m = window.__race.m; const car = m.u32[0x4e40e0 >> 2] + m.i32[0x4da8a0 >> 2] * 0xc4; return Math.abs(m.view.getFloat32(car + 0x98, true)); }).catch(() => 0));
    }
    await page.keyboard.up('ArrowUp');
    out.topSpeed = top;
    out.audio = await page.evaluate(() => { const a = window.__app.runner.audio; return a && a.ctx ? { ctx: a.ctx.state, time: Math.round(a.ctx.currentTime) } : null; }).catch(() => null);
    out.gl = await page.evaluate(() => { const c = document.querySelector('canvas'); const g = c && (c.getContext('webgl2') || c.getContext('webgl')); const d = g && g.getExtension('WEBGL_debug_renderer_info'); return d ? g.getParameter(d.UNMASKED_RENDERER_WEBGL) : null; }).catch(() => null);
    await page.screenshot({ path: png });
    await page.keyboard.press('Escape');
    await sleep(1200);
    await page.keyboard.press('KeyJ');
    await waitForm(['TfrmQuickRaceResultsMenu', 'TfrmQuickRaceMenu', 'TfrmMenuDialog', 'TfrmRaceMenu'], 120000);
    await sleep(2000);
    out.pass = out.player.name === 'Wine' && top > 3 && !!out.audio && out.audio.ctx === 'running';
  }
} catch (e) {
  out.error = e.message;
  out.pass = false;
  await page.screenshot({ path: png }).catch(() => {});
}
console.log(`wine-play ${mode}:`, JSON.stringify(out));
// A player's exit: close the window (the app quits when its last window closes).
await page.evaluate(() => window.close()).catch(() => {});
await sleep(3000);
await browser.close().catch(() => {});
process.exit(out.pass ? 0 : 1);
