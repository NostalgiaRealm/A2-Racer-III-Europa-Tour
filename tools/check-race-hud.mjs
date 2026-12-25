#!/usr/bin/env node
// The race HUD and controls (docs/functional-parity.md P-23, P-26, P-27, P-28), per view size: the
// statistics column ends at the right edge (beside the action buttons on touch), the map stands left,
// CHECKPOINT stays in the middle, and no part lies under a control. In the first view also: D changes
// the dashboard once per press however long it is held, the light glows are drawn nearer at the same
// place on the screen, and no police speech or horn is left for a synchronous read.
//   node tools/check-race-hud.mjs [--tour 1] [--browser chromium] [--url http://127.0.0.1:4180/] [--out DIR]
import * as pw from 'playwright';
import fs from 'node:fs';
const opt = (k, d) => { const i = process.argv.indexOf('--' + k); return i > 0 ? process.argv[i + 1] : d; };
const tour = Number(opt('tour', 1));
const engine = opt('browser', 'chromium');
const out = opt('out', null);
if (out) fs.mkdirSync(out, { recursive: true });
let fail = 0;
const expect = (ok, what, more = '') => { console.log(ok ? 'ok  ' : 'FAIL', `T${tour} ${engine}`, what, more); if (!ok) fail++; };
const VIEWS = [
  { w: 1280, h: 720, keys: true }, { w: 1920, h: 810 }, { w: 640, h: 480 },
  { w: 844, h: 390, touch: true }, { w: 640, h: 360, touch: true }, { w: 1024, h: 768, touch: true }, { w: 390, h: 844, touch: true },
];
const browser = await pw[engine].launch(engine === 'chromium' ? { args: ['--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE', '--ignore-gpu-blocklist', '--mute-audio'] } : engine === 'firefox' ? { firefoxUserPrefs: { 'media.volume_scale': '0.0' } } : {});

/** Every HUD part of the last frame as CSS boxes, where it is really drawn. */
const install = () => {
  const R = window.__renderer;
  const w = window.__hud = { parts: [], map: null, glow: { n: 0, bad: 0 } };
  const css = (m, x, y) => [((m[0] * x + m[12] + 1) / 2) * innerWidth, ((1 - (m[5] * y + m[13])) / 2) * innerHeight];
  const O = Object.getPrototypeOf(R.overlay);
  const draw = O.draw;
  O.draw = function (three, blits, u16, map, shift) {
    const r = draw.call(this, three, blits, u16, map, shift);
    w.parts = (blits || []).slice(0, 1024).map((b, q) => {
      const p = this.positions.subarray(q * 8, q * 8 + 8);
      return { l: b.dr.l, t: b.dr.t, r: b.dr.r, b: b.dr.b, box: [...css(map.elements, p[0], p[1]), ...css(map.elements, p[4], p[5])] };
    });
    w.frame = (w.frame || 0) + 1;
    return r;
  };
  const move = R.shiftScreenVerts;
  R.shiftScreenVerts = function (base, count) {
    const f = this.vertFloats;
    const box = () => { const e = [1e9, 1e9, -1e9, -1e9]; for (let k = 0, d = base * 8; k < count; k++, d += 8) { e[0] = Math.min(e[0], f[d]); e[1] = Math.min(e[1], f[d + 1]); e[2] = Math.max(e[2], f[d]); e[3] = Math.max(e[3], f[d + 1]); } return e; };
    const a = box();
    move.call(this, base, count);
    if (a[1] < 320 || a[2] > 200) return;
    const z = box();
    const m = this.hudScreenMap.elements;
    // The outline and the cars on it are separate quads: all of them together.
    const b = [...css(m, z[0], z[1]), ...css(m, z[2], z[3])];
    const u = w.map ? w.map.box : b;
    w.map = { at: performance.now(), box: [Math.min(u[0], b[0]), Math.min(u[1], b[1]), Math.max(u[2], b[2]), Math.max(u[3], b[3])] };
  };
  const pull = R.pullGlow;
  R.pullGlow = function (m, o) {
    const a = [m[o + 12], m[o + 13], m[o + 14], m[o]];
    pull.call(this, m, o);
    const c = this.tmpCam;
    const d0 = Math.hypot(a[0] - c[0], a[1] - c[1], a[2] - c[2]);
    const d1 = Math.hypot(m[o + 12] - c[0], m[o + 13] - c[1], m[o + 14] - c[2]);
    const cos = [0, 1, 2].reduce((s, j) => s + (a[j] - c[j]) * (m[o + 12 + j] - c[j]), 0) / (d0 * d1);
    w.glow.n++;
    if (d0 > 12 && (Math.abs(d0 - d1 - 6) > 0.05 || cos < 0.99999 || Math.abs(m[o] * d0 - a[3] * d1) > 0.05 * d0)) w.glow.bad++;
  };
};

const view = async ({ w, h, touch, keys }) => {
  const id = `${w}x${h}${touch ? ' touch' : ''}`;
  const context = await browser.newContext({ viewport: { width: w, height: h }, hasTouch: !!touch, ...(engine !== 'firefox' && touch ? { isMobile: true } : {}) });
  const page = await context.newPage();
  page.on('pageerror', (e) => expect(false, id, 'page error ' + e.message));
  await page.addInitScript(() => {
    window.__sync = [];
    const open = XMLHttpRequest.prototype.open;
    XMLHttpRequest.prototype.open = function (m, u, a = true, ...r) { if (a === false) window.__sync.push(String(u)); return open.call(this, m, u, a, ...r); };
  });
  // Before the race: it takes the wheel as its device at the start.
  await page.addInitScript(([key, v]) => { try { localStorage.setItem(key, JSON.stringify({ touch: v })); } catch { /* a blank page */ } }, ['a2racer3.settings', touch ? 'on' : 'off']);
  await page.goto(`${opt('url', 'http://127.0.0.1:4180/')}?tour=${tour}&race=once&etappe=${tour === 1 ? 1 : 3}&league=0${keys ? '' : '&bot=1'}`);
  await page.waitForFunction(() => window.__race && window.__renderer && document.getElementById('loading').hidden, null, { timeout: 90000 });
  await page.evaluate(install);
  const atStart = await page.evaluate(() => window.__sync.length);
  await page.waitForFunction(() => window.__hud.map && window.__hud.parts.length > 20, null, { timeout: 30000 });
  await page.waitForTimeout(1500);
  const m = await page.evaluate(() => {
    const u = (l) => l.reduce((e, p) => [Math.min(e[0], p.box[0]), Math.min(e[1], p.box[1]), Math.max(e[2], p.box[2]), Math.max(e[3], p.box[3])], [1e9, 1e9, -1e9, -1e9]).map(Math.round);
    const { parts, map } = window.__hud;
    const ids = ['race-settings', 'race-stop', 'touch-wheel', 'touch-turbo', 'touch-handbrake', 'touch-camera', 'touch-lookback', 'touch-pause'];
    const controls = ids.map((id) => { const r = document.getElementById(id)?.getBoundingClientRect(); return r && r.width ? [id, r.left, r.top, r.right, r.bottom] : null; }).filter(Boolean);
    const groups = { top: u(parts.filter((p) => p.l >= 470 && p.b <= 240)), bottom: u(parts.filter((p) => p.l >= 470 && p.t >= 320)), map: map.box.map(Math.round) };
    const mid = parts.filter((p) => p.l < 470 && p.b <= 60);
    if (mid.length) groups.middle = u(mid);
    const hits = [];
    for (const [g, b] of Object.entries(groups)) for (const [id, l, t, r, bt] of controls) if (b[0] < r - 1 && b[2] > l + 1 && b[1] < bt - 1 && b[3] > t + 1) hits.push(`${g}/${id}`);
    for (let i = 0; i < controls.length; i++) for (let j = 0; j < i; j++) { const [a, l, t, r, bt] = controls[i]; const [c, x, y, z, q] = controls[j]; if (l < z - 1 && r > x + 1 && t < q - 1 && bt > y + 1) hits.push(`${a}/${c}`); }
    return { groups, hits, turbo: controls.find((c) => c[0] === 'touch-turbo')?.[1], wheel: controls.find((c) => c[0] === 'touch-wheel')?.[3] };
  });
  const s = Math.min(h / 480, w / 640);
  const { top, bottom, map, middle } = m.groups;
  const beside = touch && w / h >= 4 / 3;
  const more = JSON.stringify(m.groups);
  expect(top[2] <= w + 1 && top[2] >= w - 14 * s, `${id} column's top at the right edge`, more);
  const edge = beside ? m.turbo - 6 : w;
  expect(bottom[2] <= edge + 1 && bottom[2] >= edge - 30 * s, `${id} column's bottom at ${beside ? 'the buttons' : 'the right edge'}`, `${bottom[2]} of ${Math.round(edge)}`);
  const from = beside ? m.wheel : 0;
  expect(map[0] >= from && map[0] <= from + 60 * s, `${id} map at ${beside ? 'the wheel' : 'the left edge'}`, `${map[0]} from ${Math.round(from)}`);
  if (middle) expect(Math.abs((middle[0] + middle[2]) / 2 - w / 2) < 3 * s, `${id} CHECKPOINT in the middle`, middle.join());
  expect(!m.hits.length, `${id} nothing under a control`, m.hits.join(' '));
  if (out) await page.screenshot({ path: `${out}/t${tour}-${engine}-${w}x${h}.png` });
  if (keys) {
    const state = () => page.evaluate(() => {
      const { parts, map } = window.__hud;
      return [parts.some((p) => p.l >= 470 && p.b <= 240), parts.some((p) => p.l >= 470 && p.t >= 320), performance.now() - map.at < 250].map(Number).join('');
    });
    const seen = [await state()];
    let extra = 0;
    for (const hold of [60, 1200, 60, 1200]) {
      await page.keyboard.down('d');
      const held = new Set();
      for (const t0 = Date.now(); Date.now() - t0 < hold;) { await page.keyboard.down('d'); await page.waitForTimeout(40); if (Date.now() - t0 > 450) held.add(await state()); }
      await page.keyboard.up('d');
      await page.waitForTimeout(450);
      seen.push(await state());
      if (held.size > 1) extra++;
    }
    expect(seen.join(' ') === '111 000 001 011 111' && !extra, 'D: one change per press, held or not', seen.join(' '));
    const g = await page.evaluate(() => window.__hud.glow);
    expect(g.n > 50 && !g.bad, 'light glows drawn nearer at the same place', JSON.stringify(g));
    await page.waitForTimeout(3000);
    const sp = await page.evaluate(({ etappe }) => {
      const f = window.__app.files;
      let n = 0;
      let missing = 0;
      for (const [file, x] of Object.entries(f.lists.speech || {})) {
        for (const l of [x.horn, x.common, x.etappe[etappe], x.car['0/0']]) for (const [a, len] of l || []) { n++; if (!f.sparse.get(file).has(a, a + len)) missing++; }
      }
      return { n, missing, sync: window.__sync.length };
    }, { etappe: tour === 1 ? 1 : 3 });
    expect(sp.n >= 5 && !sp.missing, 'police speech and horn loaded', JSON.stringify(sp));
    expect(sp.sync === atStart, 'no synchronous read while racing', `${sp.sync - atStart}`);
  }
  await context.close();
};
// Three at a time: seven races at once would starve each other's frames.
const todo = [...VIEWS];
await Promise.all([0, 1, 2].map(async () => { while (todo.length) { const v = todo.shift(); await view(v).catch((e) => expect(false, `${v.w}x${v.h}`, e.message.split('\n')[0])); } }));
await browser.close();
console.log(fail ? `FAIL (${fail})` : 'PASS', `T${tour}`, engine);
process.exit(fail ? 1 : 0);
