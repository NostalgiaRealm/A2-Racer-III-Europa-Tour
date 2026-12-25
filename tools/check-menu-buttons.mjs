#!/usr/bin/env node
// P-20 regression (docs/functional-parity.md): nothing of a button is drawn outside its window region
// (SetWindowRgn in the original), so no black or blue corners. On every menu screen reached here and
// in every state (up, down, focused, hovered, disabled) the screen is drawn with and without its
// buttons: pixels outside all regions must not change. Also: car icons have no black box, and the
// garage meters fill nothing outside their own frame with a car tuned past their Max (P-25).
//   node tools/check-menu-buttons.mjs [--tour 1] [--url http://127.0.0.1:4180/] [--browser chromium] [--out DIR]
import * as pw from 'playwright';
import fs from 'node:fs';
const opt = (k, d) => { const i = process.argv.indexOf('--' + k); return i > 0 ? process.argv[i + 1] : d; };
const tour = Number(opt('tour', 1));
const engine = opt('browser', 'chromium');
const out = opt('out', null);
if (out) fs.mkdirSync(out, { recursive: true });
let fail = 0;
const expect = (ok, what, more = '') => { console.log(ok ? 'ok  ' : 'FAIL', `T${tour}`, what, more); if (!ok) fail++; };
const browser = await pw[engine].launch(engine === 'chromium' ? { args: ['--use-angle=swiftshader', '--enable-unsafe-swiftshader'] } : engine === 'firefox' ? { firefoxUserPrefs: { 'layout.css.devPixelsPerPx': '1.0' } } : {});
const page = await (await browser.newContext({ viewport: { width: 640, height: 480 }, deviceScaleFactor: 1 })).newPage();
page.on('pageerror', (e) => expect(false, 'page error', e.message));
// The app goes fullscreen on the first key; headless Firefox then grows the window past 640x480.
await page.addInitScript(() => { Element.prototype.requestFullscreen = () => Promise.reject(new Error('off in this check')); });
await page.goto(`${opt('url', 'http://127.0.0.1:4180/')}?tour=${tour}`);
const on = (name) => page.waitForFunction((n) => window.__app?.menu?.rt?.top?.className === n, name, { timeout: 60000 });
await on('TfrmIntro');
await page.keyboard.press('Escape');
await on('TfrmPlayerName');
const measure = () => page.evaluate(() => {
  const rt = window.__app.menu.rt;
  const f = rt.top;
  const o = rt.origin(f);
  const c = rt.canvas;
  const pick = () => { rt.dirty = true; rt.frame(performance.now()); return rt.g.getImageData(0, 0, c.width, c.height).data; };
  const btns = f.components.filter((b) => b.def && b.def.region && b.visible && b.state);
  const inside = new Uint8Array(c.width * c.height);
  const near = new Uint8Array(c.width * c.height);
  for (const b of btns) {
    const r = b.def.region;
    for (let y = 0; y < b.h; y++) {
      for (let x = 0; x < b.w; x++) {
        const k = (o.y + b.y + y) * c.width + o.x + b.x + x;
        near[k] = 1;
        if (r.inside[y * r.w + x]) inside[k] = 1;
      }
    }
  }
  let bad = 0;
  let drawn = 0;
  for (let s = 0; s < 5; s++) {
    for (const b of btns) { b.state = () => s; b.visible = true; b.lastState = s; }
    const a = pick();
    for (const b of btns) b.visible = false;
    const z = pick();
    for (let k = 0; k < near.length; k++) {
      if (!near[k]) continue;
      const d = a[k * 4] !== z[k * 4] || a[k * 4 + 1] !== z[k * 4 + 1] || a[k * 4 + 2] !== z[k * 4 + 2];
      if (d && inside[k]) drawn++;
      else if (d) bad++;
    }
  }
  for (const b of btns) { delete b.state; b.visible = true; }
  pick();
  return { screen: f.className, scale: rt.scale, buttons: btns.length, drawn, outside: bad };
});
const look = async () => {
  await page.waitForTimeout(150);
  const m = await measure();
  expect(m.scale === 1 && m.buttons > 0 && m.drawn > 0 && m.outside === 0, 'button edges', JSON.stringify(m));
  if (out) await page.screenshot({ path: `${out}/t${tour}-${m.screen}.png` });
};
await look();
await page.keyboard.type('Rand');
await page.keyboard.press('Enter');
await on('TfrmRaceMenu');
await look();
for (const n of ['TfrmQuickRaceMenu', 'TfrmTimeTrialMenu', 'TfrmTournamentMenu', 'TfrmWelcomeLeague', 'TfrmLeagueMenu', 'TfrmGarage', 'TfrmShowRoom', 'TfrmOptionsMenuSide', 'TfrmPlayerMenu', 'TfrmSettingsMenu', 'TfrmControlsMenu', 'TfrmFinishedLeague1', 'TfrmTryAgain']) {
  await page.evaluate((k) => { const rt = window.__app.menu.rt; rt.screen.gotoScreen(rt.classes[k]); }, n);
  await on(n);
  await look();
}
for (const n of ['TfrmGarage', 'TfrmShowRoom']) {
  await page.evaluate((k) => { const rt = window.__app.menu.rt; rt.screen.gotoScreen(rt.classes[k]); }, n);
  await on(n);
  await page.waitForTimeout(150);
  const meters = await page.evaluate(() => {
    let count = 0;
    let bad = 0;
    for (const c of window.__app.menu.rt.top.components) {
      if (c.def?.class !== 'TDaviStatusIndicator' && c.constructor.name !== 'StatusIndicator' && !('delta' in c && 'max' in c && 'position' in c)) continue;
      count++;
      const was = [c.position, c.delta];
      const span = c.max - c.min;
      for (const at of [-0.4, 0, 0.5, 1, 1.6]) {
        for (const d of [-1.5, -0.2, 0, 0.3, 1.5]) {
          c.position = c.min + Math.round(span * at);
          c.delta = Math.round(span * d);
          c.draw({ set fillStyle(v) {}, fillRect(x, y, w, h) { if (w < 0 || x < c.x || y < c.y || x + w > c.x + c.w || y + h > c.y + c.h) bad++; } });
        }
      }
      [c.position, c.delta] = was;
    }
    return { count, bad };
  });
  expect(meters.count >= 4 && !meters.bad, 'garage meters inside their frame', n + ' ' + JSON.stringify(meters));
}
await page.evaluate(() => { const m = window.__app.menu; m.rt.dialog(m.data.string(3), ['mbYes', 'mbNo'], true); }).catch(() => {});
const icons = await page.evaluate(async () => {
  const m = window.__app.menu;
  const names = [...new Set(m.data.stat.leagues.flatMap((l) => l.cars.map((c) => c.icon + '.bmp')))];
  names.forEach((n) => m.rt.iconCache(n));
  await new Promise((r) => { setTimeout(r, 1500); });
  return names.map((n) => {
    const c = m.rt.iconCache(n);
    if (!c || !c.getContext) return n + ': not masked';
    const d = c.getContext('2d').getImageData(0, 0, c.width, c.height).data;
    let black = 0;
    for (let i = 0; i < d.length; i += 4) if (d[i + 3] && !(d[i] | d[i + 1] | d[i + 2])) black++;
    return black ? `${n}: ${black} black` : null;
  });
});
expect(icons.length > 0 && icons.every((x) => x === null), `${icons.length} car icons without a black box`, icons.filter(Boolean).join(', '));
await browser.close();
console.log(fail ? `FAIL (${fail})` : 'PASS', `T${tour}`, engine);
process.exit(fail ? 1 : 0);
