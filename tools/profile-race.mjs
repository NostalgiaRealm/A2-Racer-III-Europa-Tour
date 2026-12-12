#!/usr/bin/env node
// CPU profile of a race at the benchmark's settings (800x360, DPR 2, 8x throttle): self time by function.
//   node tools/profile-race.mjs [tour] [--bot]
// With --bot the dev bot drives the route and the report adds the busiest seconds on their own.
import { chromium } from 'playwright';
import { writeFileSync } from 'node:fs';
const tour = process.argv[2] || '2';
const b = await chromium.launch({ headless: true, args: ['--use-angle=vulkan','--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE','--ignore-gpu-blocklist','--autoplay-policy=no-user-gesture-required'] });
const ctx = await b.newContext({ viewport: { width: 800, height: 360 }, deviceScaleFactor: 2, isMobile: true, hasTouch: true });
const p = await ctx.newPage();
const bot = process.argv.includes('--bot');
await p.goto(`http://127.0.0.1:4180/?tour=${tour}&race=once&track=${tour==='1'?'m25-south':'dortmund'}&bench=1${bot ? '&bot=1' : ''}`);
await p.waitForFunction(() => window.__race && window.__race.m, null, { timeout: 180000 });
if (!bot) await p.evaluate(() => { const i = window.__app.runner.input; setInterval(() => { i.touch.gas = true; }, 50); });
const c = await ctx.newCDPSession(p);
await c.send('Emulation.setCPUThrottlingRate', { rate: 8 });
await p.waitForTimeout(8000);
await c.send('Profiler.enable'); await c.send('Profiler.setSamplingInterval', { interval: 500 }); await c.send('Profiler.start');
await p.waitForTimeout(bot ? 36000 : 10000);
const { profile } = await c.send('Profiler.stop');
const self = new Map(); const byId = new Map(profile.nodes.map(n => [n.id, n]));
const dt = profile.timeDeltas; let tot = 0;
profile.samples.forEach((id, k) => { const n = byId.get(id); const f = n.callFrame; const key = `${f.functionName||'(anon)'} ${f.url.split('/').pop()}:${f.lineNumber}`; self.set(key, (self.get(key)||0) + dt[k]); tot += dt[k]; });
console.log('total ms', tot/1000);
for (const [k, v] of [...self].sort((a, b) => b[1]-a[1]).slice(0, 30)) console.log((v/tot*100).toFixed(1)+'%', k);
if (bot) {
  // One-second buckets: the share of samples that were not idle, and the functions of the busiest.
  const buckets = [];
  let t = 0;
  profile.samples.forEach((id, k) => {
    t += dt[k];
    const s = Math.floor(t / 1e6);
    const bk = buckets[s] || (buckets[s] = { busy: 0, all: 0, self: new Map() });
    const f = byId.get(id).callFrame;
    bk.all += dt[k];
    if (f.functionName !== '(idle)' && f.functionName !== '(program)') {
      bk.busy += dt[k];
      const key = `${f.functionName||'(anon)'} ${f.url.split('/').pop()}:${f.lineNumber}`;
      bk.self.set(key, (bk.self.get(key)||0) + dt[k]);
    }
  });
  console.log('busy share per second', buckets.map((b) => Math.round((b.busy / b.all) * 100)).join(' '));
  const worst = buckets.map((b, i) => [i, b]).sort((a, b) => b[1].busy / b[1].all - a[1].busy / a[1].all).slice(0, 4);
  const agg = new Map(); let at = 0;
  for (const [, b] of worst) for (const [k, v] of b.self) { agg.set(k, (agg.get(k)||0) + v); at += v; }
  console.log('busiest seconds', worst.map(([i]) => i).join(','));
  for (const [k, v] of [...agg].sort((a, b) => b[1]-a[1]).slice(0, 25)) console.log('  ' + (v/at*100).toFixed(1)+'%', k);
}
await b.close();
