#!/usr/bin/env node
// P-16 regression (docs/functional-parity.md): a name typed straight after the intro must reach the
// new-player box whole, even before the box has the browser's focus. Fresh profile per case, Tour N:
//   immediate  type as soon as the name form is on top (no wait)
//   blurred    take the browser's focus off the box first (as a late fullscreen change can), then type
// Each case: the box holds exactly the typed name (the default "Speler" replaced), and Enter makes
// that player.   node tools/check-name-typeahead.mjs [--tour 1] [--url http://127.0.0.1:4180/]
import * as pw from 'playwright';
const opt = (k, d) => { const i = process.argv.indexOf('--' + k); return i > 0 ? process.argv[i + 1] : d; };
const tour = Number(opt('tour', 1));
const url = opt('url', 'http://127.0.0.1:4180/');
const engine = opt('browser', 'chromium');
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
const browser = await pw[engine].launch(engine === 'chromium' ? { args: ['--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE'] } : {});
let failed = 0;
for (const kind of ['immediate', 'blurred']) {
  const page = await (await browser.newContext({ viewport: { width: 1280, height: 720 }, ignoreHTTPSErrors: true })).newPage();
  const errors = [];
  page.on('pageerror', (e) => errors.push(e.message));
  await page.goto(url);
  await page.waitForFunction(() => window.__app && window.__app.mode === 'chooser', null, { timeout: 180000 });
  await page.getByText(tour === 1 ? 'Tour 1 Engeland' : 'Tour 2 Duitsland', { exact: true }).click();
  await sleep(800);
  await page.getByText('Starten', { exact: true }).click();
  const top = () => page.evaluate(() => { const m = window.__app.menu; return m && m.rt && m.rt.top ? m.rt.top.className : ''; });
  await page.waitForFunction(() => { const m = window.__app.menu; return m && m.rt && m.rt.top && m.rt.top.className === 'TfrmIntro'; }, null, { timeout: 180000 });
  await sleep(1500);
  await page.keyboard.press('Escape');
  await page.waitForFunction(() => { const m = window.__app.menu; return m && m.rt && m.rt.top && m.rt.top.className === 'TfrmPlayerName'; }, null, { timeout: 60000, polling: 'raf' });
  if (kind === 'blurred') await page.evaluate(() => { document.activeElement && document.activeElement.blur(); window.__app.menu.rt.edit.pending = false; });
  const name = kind === 'immediate' ? 'Snel' : 'Laat';
  await page.keyboard.type(name);
  const box = await page.evaluate(() => window.__app.menu.rt.top.components.find((c) => c.constructor.name === 'Edit' && c.visible).text);
  await page.keyboard.press('Enter');
  await page.waitForFunction(() => { const m = window.__app.menu; return m.rt.top && m.rt.top.className === 'TfrmRaceMenu'; }, null, { timeout: 60000 }).catch(() => {});
  const made = await page.evaluate(() => { const d = window.__app.menu.data; return d && d.save ? d.save.name || (d.save.player && d.save.player.name) : null; }).catch(() => null);
  const ok = box === name && (await top()) === 'TfrmRaceMenu' && !errors.length;
  if (!ok) failed++;
  console.log(ok ? 'ok  ' : 'FAIL', engine, kind, JSON.stringify({ box, saved: made, form: await top(), errors }));
  await page.context().close();
}
await browser.close();
process.exit(failed ? 1 : 0);
