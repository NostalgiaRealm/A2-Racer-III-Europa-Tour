#!/usr/bin/env node
// The cogwheel and its settings during a race (AGENTS.md, "In-game settings for 3D play"), and the
// intro skip in the menu. In Chromium (SwiftShader), with a mock standard pad where needed:
//  - F9 hides and shows the cogwheel once per press, key repeat ignored, the key never reaches the
//    game; a hidden cogwheel takes no clicks
//  - render scale stops 0.25x to 5x: the target's size, the panel's text, the blit's taps
//  - MSAA Off, 2x, 4x, 8x: samples granted and the panel's note on what the GPU lacks
//  - a target the GPU refuses (?rtfail=N): back to the last working setting, with a note
//  - pad: Start pauses, Y opens the settings, D-pad and A/B work in the panel
//  - touch: three fingers away from the controls bring the cogwheel back and open the settings
//  - relaunch: the choices are kept
//  - intro film: skipped by E, by pad Square/X (button 2) and by a tap, each without a second action
//   node tools/check-settings.mjs [--tour 1] [--url http://127.0.0.1:4180/] [--out evidence/settings]
import { chromium } from 'playwright';
import fs from 'node:fs';
import path from 'node:path';

const opt = (name, def) => {
  const k = process.argv.indexOf('--' + name);
  return k < 0 ? def : process.argv[k + 1];
};
const tour = Number(opt('tour', '1'));
const url = opt('url', 'http://127.0.0.1:4180/');
const outDir = opt('out', 'evidence/settings');
fs.mkdirSync(outDir, { recursive: true });
const report = { tour, checks: [], errors: [] };
let failed = 0;
const check = (name, ok, detail = {}) => {
  report.checks.push({ name, ok: Boolean(ok), ...detail });
  console.log(`${ok ? 'ok  ' : 'FAIL'} ${name}${Object.keys(detail).length ? ' ' + JSON.stringify(detail) : ''}`);
  if (!ok) failed++;
};

const browser = await chromium.launch({
  headless: true,
  args: ['--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--ignore-gpu-blocklist', '--autoplay-policy=no-user-gesture-required'],
});

/** A standard pad the page sees once __padOn is set; buttons set with __padSet(n, pressed). */
const padScript = () => {
  const buttons = Array.from({ length: 17 }, () => ({ pressed: false, touched: false, value: 0 }));
  const pad = { id: 'mock pad', index: 0, connected: true, mapping: 'standard', axes: [0, 0, 0, 0], buttons, timestamp: 0 };
  window.__padOn = false;
  window.__padSet = (n, on) => {
    buttons[n] = { pressed: on, touched: on, value: on ? 1 : 0 };
    pad.timestamp = performance.now();
  };
  navigator.getGamepads = () => (window.__padOn ? [pad] : []);
};

const newPage = async (options = {}) => {
  const context = await browser.newContext({ viewport: { width: 960, height: 540 }, deviceScaleFactor: 1, ...options });
  await context.addInitScript(padScript);
  const page = await context.newPage();
  page.on('pageerror', (e) => report.errors.push(e.message));
  page.on('console', (m) => { if (m.type() === 'error') report.errors.push(m.text()); });
  return { context, page };
};
const startRace = async (page, extra = '') => {
  await page.goto(`${url}?tour=${tour}&race=once&bot=1${extra}`);
  await page.waitForFunction(() => window.__renderer && window.__race && window.__app.runner.effectiveSize, null, { timeout: 120000 });
  await page.waitForTimeout(4000);
};
const pad = async (page, n) => {
  await page.evaluate((b) => window.__padSet(b, true), n);
  await page.waitForTimeout(150);
  await page.evaluate((b) => window.__padSet(b, false), n);
  await page.waitForTimeout(250);
};
const state = (page) => page.evaluate(() => {
  const r = window.__app.runner;
  const t = window.__renderer.renderTarget;
  const u = window.__renderer.blitQuad.material.uniforms;
  return {
    gear: !document.getElementById('race-settings').hidden,
    gearSetting: window.__app.settings.get('gear'),
    panel: r.panelOpen,
    paused: Boolean(window.__race.pause),
    effective: { width: r.effectiveSize.width, height: r.effectiveSize.height, samples: r.effectiveSize.samples, scale: r.effectiveSize.scale },
    target: t ? { width: t.width, height: t.height, samples: t.samples } : null,
    taps: [u.uTaps.value.x, u.uTaps.value.y],
    text: document.getElementById('set-effective').textContent,
    renderScale: window.__app.settings.get('renderScale'),
    msaa: window.__app.settings.get('msaa'),
    f9Down: window.__app.runner.input.vk[0x78] || 0,
    msaaList: window.__renderer.msaaSupported(),
    maxSize: window.__renderer.maxTextureSize,
  };
});
const gearBox = (page) => page.evaluate(() => {
  const r = document.getElementById('race-settings').getBoundingClientRect();
  return { x: r.left + r.width / 2, y: r.top + r.height / 2 };
});

// --- F9, scale stops, MSAA, fallback, pad, relaunch ------------------------------------------
{
  const { context, page } = await newPage();
  await startRace(page);
  let s = await state(page);
  check('cogwheel shown at race start', s.gear && s.gearSetting === true);
  const box = await gearBox(page);
  await page.keyboard.press('F9');
  await page.waitForTimeout(200);
  s = await state(page);
  check('F9 hides the cogwheel', !s.gear && s.gearSetting === false, { f9ReachedGame: s.f9Down });
  // A held key: one down, then repeats; only the first counts.
  await page.keyboard.down('F9');
  for (let k = 0; k < 5; k++) await page.evaluate(() => window.dispatchEvent(new KeyboardEvent('keydown', { code: 'F9', key: 'F9', repeat: true, bubbles: true })));
  s = await state(page);
  check('F9 held: one toggle, repeats ignored', s.gear && s.f9Down === 0, { f9ReachedGame: s.f9Down });
  await page.keyboard.up('F9');
  await page.keyboard.press('F9');
  await page.waitForTimeout(200);
  await page.mouse.click(box.x, box.y);
  await page.waitForTimeout(300);
  s = await state(page);
  check('hidden cogwheel takes no click', !s.gear && !s.panel);
  await page.keyboard.press('F9');
  await page.waitForTimeout(200);
  await page.mouse.click(box.x, box.y);
  await page.waitForTimeout(300);
  s = await state(page);
  check('shown cogwheel opens the settings on a click', s.gear && s.panel);

  // Render scale stops through the slider, as a player sets them.
  const stops = [25, 75, 100, 200, 300, 500];
  for (const v of stops) {
    await page.evaluate((x) => {
      const el = document.getElementById('set-scale');
      el.value = String(x);
      el.dispatchEvent(new Event('input', { bubbles: true }));
    }, v);
    await page.waitForTimeout(1200);
    s = await state(page);
    const want = Math.min(v / 100, s.maxSize / 960, s.maxSize / 540);
    const w = Math.round(960 * want);
    const ok = s.renderScale === v && s.effective.width === w && (v === 100 ? s.target === null : s.target && s.target.width === w);
    check(`render scale ${v / 100}x`, ok, { effective: s.effective, target: s.target, taps: s.taps, text: s.text.split('\n')[0] });
    if (v === 25 || v === 500) await page.screenshot({ path: path.join(outDir, `tour${tour}-scale-${v}.png`) });
  }
  const sliderStops = await page.evaluate(() => {
    const el = document.getElementById('set-scale');
    return { min: el.min, max: el.max, step: el.step, count: (el.max - el.min) / el.step + 1 };
  });
  check('slider has 20 stops, 0.25x to 5x', sliderStops.count === 20 && sliderStops.min === '25' && sliderStops.max === '500', sliderStops);

  // MSAA at 1x.
  await page.evaluate(() => { const el = document.getElementById('set-scale'); el.value = '100'; el.dispatchEvent(new Event('input', { bubbles: true })); });
  for (const n of [0, 2, 4, 8]) {
    await page.selectOption('#set-msaa', String(n));
    await page.waitForTimeout(1200);
    s = await state(page);
    const expect = s.msaaList.filter((x) => x <= n).pop() || 0;
    const noteOk = expect < n ? /niet/.test(s.text) : !/niet/.test(s.text);
    check(`MSAA ${n || 'off'}`, s.effective.samples === expect && noteOk, { granted: s.effective.samples, gpuOffers: s.msaaList, text: s.text });
  }
  await page.selectOption('#set-msaa', '0');
  await page.screenshot({ path: path.join(outDir, `tour${tour}-panel.png`) });

  // Pad: close the panel with B, pause with Start, open the settings with Y, move and change, close.
  // The bot holds Up, and the original pause waits for every held key to be let go: the bot stops here.
  await page.evaluate(() => { const r = window.__app.runner; r.bot = null; r.input.clear(); window.__padOn = true; });
  await page.waitForTimeout(300);
  await pad(page, 1);
  s = await state(page);
  check('pad B closes the settings', !s.panel);
  await page.keyboard.press('F9');
  await page.waitForTimeout(200);
  await pad(page, 9);
  await page.waitForTimeout(500);
  s = await state(page);
  check('pad Start pauses the race', s.paused);
  await pad(page, 3);
  s = await state(page);
  check('pad Y in the pause opens the settings and shows the cogwheel', s.panel && s.gear);
  const before = s.renderScale;
  await pad(page, 13); // focus: resolution -> render scale
  await pad(page, 15); // one stop up
  await page.waitForTimeout(800);
  s = await state(page);
  check('pad D-pad changes the render scale', s.renderScale === before + 25, { before, after: s.renderScale });
  await pad(page, 14);
  await pad(page, 1);
  s = await state(page);
  check('pad B closes again, race still paused', !s.panel && s.paused);
  await pad(page, 0);
  // The game leaves its pause on a tick; on a loaded machine that can take more than 800 ms.
  for (let k = 0; k < 10; k++) {
    await page.waitForTimeout(400);
    s = await state(page);
    if (!s.paused) break;
  }
  check('pad A resumes the race', !s.paused);
  await page.evaluate(() => { window.__padOn = false; });

  // Relaunch: hide the cogwheel, pick 2x, reload.
  await page.evaluate(() => { window.__app.settings.set('renderScale', 200); });
  await page.keyboard.press('F9');
  await page.waitForTimeout(300);
  await startRace(page);
  s = await state(page);
  check('relaunch keeps the scale and the hidden cogwheel', s.renderScale === 200 && !s.gear && s.target && s.target.width === 1920, { renderScale: s.renderScale, gear: s.gear, target: s.target });
  await page.keyboard.press('F9');
  await page.waitForTimeout(200);
  await page.evaluate(() => { window.__app.settings.set('renderScale', 100); });

  // A target the GPU refuses: 960x540 = 518400 px works, 3x (4.7 M) does not.
  await startRace(page, '&rtfail=2000000');
  await page.evaluate(() => { window.__app.runner.panel.open(window.__app.runner.effectiveSize); });
  await page.evaluate(() => { const el = document.getElementById('set-scale'); el.value = '125'; el.dispatchEvent(new Event('input', { bubbles: true })); });
  await page.waitForTimeout(800);
  await page.evaluate(() => { const el = document.getElementById('set-scale'); el.value = '300'; el.dispatchEvent(new Event('input', { bubbles: true })); });
  await page.waitForTimeout(1500);
  s = await state(page);
  check('refused 3x falls back to the last working 1.25x', s.renderScale === 125 && s.target && s.target.width === 1200 && /lukte niet/.test(s.text), { renderScale: s.renderScale, target: s.target, text: s.text });
  await page.screenshot({ path: path.join(outDir, `tour${tour}-fallback.png`) });
  const alive = await page.evaluate(async () => { const a = window.__race.clock ? 1 : 1; await new Promise((r) => setTimeout(r, 500)); return a && !window.__race.ended; });
  check('race keeps running after the fallback', alive);
  await page.evaluate(() => { window.__app.settings.set('renderScale', 100); window.__app.settings.set('msaa', 0); });
  await context.close();
}

// --- touch: three fingers bring the cogwheel back -------------------------------------------------
{
  const { context, page } = await newPage({ viewport: { width: 844, height: 390 }, isMobile: true, hasTouch: true });
  await startRace(page);
  await page.keyboard.press('F9');
  await page.waitForTimeout(200);
  let s = await state(page);
  check('touch: cogwheel hidden', !s.gear);
  const cdp = await context.newCDPSession(page);
  const points = [{ x: 380, y: 60 }, { x: 420, y: 70 }, { x: 460, y: 60 }];
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchStart', touchPoints: points.map((p, id) => ({ ...p, id })) });
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchEnd', touchPoints: [] });
  await page.waitForTimeout(400);
  s = await state(page);
  check('touch: three fingers show the cogwheel and open the settings', s.gear && s.panel);
  await page.screenshot({ path: path.join(outDir, `tour${tour}-touch-panel.png`) });
  await page.tap('#set-close');
  await page.waitForTimeout(300);
  s = await state(page);
  check('touch: closing the settings', !s.panel);
  await context.close();
}

// --- intro skip: E, pad button 2, tap ---------------------------------------------------------
const formOf = (page) => page.evaluate(() => {
  const a = window.__app;
  const rt = a.menu && a.menu.rt;
  return a.mode !== 'menu' ? a.mode : rt && rt.top ? rt.top.className : 'none';
});
const waitForm = async (page, name, ms = 60000) => {
  const t0 = Date.now();
  while (Date.now() - t0 < ms) {
    if ((await formOf(page)) === name) return true;
    await page.waitForTimeout(100);
  }
  return false;
};
for (const how of ['key E', 'pad Square/X', 'tap']) {
  const { context, page } = await newPage(how === 'tap' ? { isMobile: true, hasTouch: true } : {});
  await page.goto(`${url}?tour=${tour}`);
  const intro = await waitForm(page, 'TfrmIntro');
  await page.waitForTimeout(2000);
  if (how === 'key E') await page.keyboard.press('KeyE');
  else if (how === 'pad Square/X') {
    await page.evaluate(() => { window.__padOn = true; });
    await page.waitForTimeout(300);
    await pad(page, 2);
  } else await page.touchscreen.tap(480, 270);
  const next = await waitForm(page, 'TfrmPlayerName', 8000);
  await page.waitForTimeout(800);
  // No second action: the next form is still there and its name field has no stray E.
  const after = await formOf(page);
  const name = await page.evaluate(() => { const e = window.__app.menu.rt.edit; return e ? e.el.value : null; });
  check(`intro skipped by ${how}, once`, intro && next && after === 'TfrmPlayerName' && !/e$/i.test(name || ''), { form: after, nameField: name });
  await context.close();
}

await browser.close();
report.failed = failed;
fs.writeFileSync(path.join(outDir, `tour${tour}.json`), JSON.stringify(report, null, 1));
console.log(failed ? `${failed} failed` : 'all passed', report.errors.length ? `(${report.errors.length} page errors)` : '');
if (report.errors.length) console.log(report.errors.slice(0, 5));
process.exit(failed ? 1 : 0);
