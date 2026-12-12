// Drives the menu in headless Chromium for checks: a list of steps, screenshots and state.
//   node tools/check-menu.mjs --tour 1 [--fresh] [--out evidence/menu] --steps "wait 4000; key Escape; shot intro; click 265,127; state"
// Steps: evalfile path (a script file, for code with semicolons) | wait ms | key Name | type text | click x,y (in 640x480 menu space) | dbl x,y | shot name
//        | state (screen, modals, focus) | eval js | until js [ms] (waits until js is truthy)
import { chromium } from 'playwright';
import fs from 'node:fs';

const opt = (n, d) => {
  const k = process.argv.indexOf('--' + n);
  return k < 0 ? d : process.argv[k + 1];
};
const tour = opt('tour', '1');
const out = opt('out', 'evidence/menu');
const [w, h] = opt('size', '1280x720').split('x').map(Number);
const url = opt('url', `http://127.0.0.1:4180/?tour=${tour}`) + (opt('query', '') ? '&' + opt('query', '') : '');
fs.mkdirSync(out, { recursive: true });
const browser = await chromium.launch({
  args: ['--autoplay-policy=no-user-gesture-required', '--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--ignore-gpu-blocklist'],
});
const context = await browser.newContext({ viewport: { width: w, height: h } });
const page = await context.newPage();
// Any asset URL containing "undefined" is a bug: report where it was set.
await page.addInitScript(() => {
  const d = Object.getOwnPropertyDescriptor(HTMLImageElement.prototype, 'src');
  Object.defineProperty(HTMLImageElement.prototype, 'src', { set(v) { if (String(v).includes('undefined')) console.error('bad src ' + v + ' ' + new Error().stack.split('\n').slice(2, 6).join(' | ')); d.set.call(this, v); }, get() { return d.get.call(this); } });
  const f = window.fetch;
  window.fetch = (u, ...a) => { if (String(u).includes('undefined')) console.error('bad fetch ' + u + ' ' + new Error().stack.split('\n').slice(2, 6).join(' | ')); return f(u, ...a); };
});
let errors = 0;
page.on('console', (m) => { if (m.type() === 'error' || m.type() === 'warning' || m.text().startsWith('[check]')) console.log('[' + m.type() + ']', m.text().slice(0, 300)); });
page.on('pageerror', (e) => { errors++; console.log('[pageerror]', e.message, (e.stack || '').split('\n').slice(0, 8).join(' | ')); });
page.on('response', (r) => { if (r.status() >= 400) console.log('[http ' + r.status() + ']', r.url()); });
await page.goto(url);
const toPage = (x, y) => page.evaluate(([x, y]) => {
  const rt = window.__app.menu.rt;
  const f = rt.top;
  const o = f ? rt.origin(f) : { x: 0, y: 0 };
  void o;
  return [rt.offX + x * rt.scale, rt.offY + y * rt.scale];
}, [x, y]);
const state = () => page.evaluate(() => {
  const m = window.__app.menu;
  const rt = m && m.rt;
  if (!rt) return { mode: window.__app.mode, rt: null };
  const top = rt.top;
  return {
    mode: window.__app.mode, screen: rt.screen && rt.screen.className, modals: rt.modals.map((f) => f.className),
    focus: top && top.focus && top.focus.name, overlay: !!rt.overlay,
    money: rt.data && rt.data.save && rt.data.save.money, player: rt.data && rt.data.save && rt.data.save.name,
  };
});
const steps = opt('steps', 'wait 6000; shot start; state').split(';').map((s) => s.trim()).filter(Boolean);
for (const step of steps) {
  const [cmd, ...rest] = step.split(' ');
  const arg = rest.join(' ');
  if (cmd === 'wait') await page.waitForTimeout(Number(arg));
  else if (cmd === 'key') { await page.keyboard.press(arg); await page.waitForTimeout(250); }
  else if (cmd === 'type') { await page.keyboard.type(arg); await page.waitForTimeout(150); }
  else if (cmd === 'click' || cmd === 'dbl') {
    const [x, y] = arg.split(',').map(Number);
    const [px, py] = await toPage(x, y);
    if (cmd === 'click') await page.mouse.click(px, py); else await page.mouse.dblclick(px, py);
    await page.waitForTimeout(400);
  } else if (cmd === 'shot') await page.screenshot({ path: `${out}/${arg}.png` });
  else if (cmd === 'state') console.log('state:', JSON.stringify(await state()));
  else if (cmd === 'eval') console.log('eval:', JSON.stringify(await page.evaluate(arg)));
  else if (cmd === 'evalfile') {
    const r = await Promise.race([page.evaluate(fs.readFileSync(arg, 'utf8')), new Promise((res) => setTimeout(() => res('TIMEOUT'), Number(opt('evaltimeout', 90000))))]);
    console.log('eval:', JSON.stringify(r));
  }
  else if (cmd === 'until') {
    const [js, ms] = arg.split('|');
    await page.waitForFunction(js, null, { timeout: Number(ms || 30000) });
  } else console.log('unknown step', step);
}
console.log('pageerrors:', errors);
await browser.close();
