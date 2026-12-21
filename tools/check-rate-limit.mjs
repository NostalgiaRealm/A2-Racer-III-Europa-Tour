#!/usr/bin/env node
// Starts a race on a host with a request limit: past --limit requests in --window seconds the
// server answers 429 to everything. The race has to start, with the archive parts byte for byte
// those of the file, and run on. Starts its own server; needs a fresh bundle.
//   node tools/check-rate-limit.mjs [--limit 60] [--window 10] [--retry-after 0]
//                                   [--tour 1] [--track m25-south] [--car 0] [--seconds 15] [--json out.json]
// --limit 0 sets no limit and only counts the requests.
import { createServer, request } from 'node:http';
import { spawn } from 'node:child_process';
import { openSync, readSync, writeFileSync } from 'node:fs';
import { join, dirname } from 'node:path';
import { fileURLToPath } from 'node:url';
import { chromium } from 'playwright';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const opt = (name, def) => {
  const k = process.argv.indexOf('--' + name);
  return k < 0 ? def : process.argv[k + 1];
};
const limit = Number(opt('limit', 60));
const windowMs = Number(opt('window', 10)) * 1000;
const retryAfter = Number(opt('retry-after', 0));
const seconds = Number(opt('seconds', 15));
const tour = Number(opt('tour', 1));
const track = opt('track', tour === 1 ? 'm25-south' : 'dortmund');
const car = Number(opt('car', 0));
const INNER = 4196;
const PORT = 4197;

const times = [];
const counts = { requests: 0, refused: 0, archive: 0, peak: 0 };
const proxy = createServer((req, res) => {
  const now = Date.now();
  counts.requests++;
  if (/\/rcs?\.img/.test(req.url)) counts.archive++;
  while (times.length && times[0] <= now - windowMs) times.shift();
  if (limit && times.length >= limit) {
    counts.refused++;
    res.writeHead(429, { 'Content-Type': 'text/html', ...(retryAfter ? { 'Retry-After': String(retryAfter) } : {}) });
    res.end('<h1>429 Too Many Requests</h1>');
    return;
  }
  times.push(now);
  counts.peak = Math.max(counts.peak, times.length);
  req.pipe(request({ port: INNER, path: req.url, method: req.method, headers: req.headers }, (inner) => {
    res.writeHead(inner.statusCode, inner.headers);
    inner.pipe(res);
  }).on('error', () => res.destroy()));
});

const server = spawn(process.execPath, [join(ROOT, 'tools/serve.mjs'), ...(process.argv.includes('--dist') ? ['--dist'] : [])], { env: { ...process.env, PORT: String(INNER) }, stdio: 'ignore' });
await new Promise((resolve) => { proxy.listen(PORT, '127.0.0.1', resolve); });
await new Promise((resolve) => { setTimeout(resolve, 1000); });
const browser = await chromium.launch({
  args: ['--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE', '--ignore-gpu-blocklist'],
});
const checks = [];
const check = (name, ok, detail = '') => {
  checks.push({ name, ok: !!ok, detail: String(detail) });
  console.log(ok ? 'ok  ' : 'FAIL', name, detail);
};
let failed = true;
try {
  const page = await browser.newPage();
  const errors = [];
  page.on('pageerror', (e) => errors.push(e.message));
  page.on('console', (m) => {
    if (m.type() === 'error' && !/status of 429/.test(m.text())) errors.push(m.text());
  });
  const t0 = Date.now();
  await page.goto(`http://127.0.0.1:${PORT}/?tour=${tour}&race=1&track=${track}&car=${car}&bot=1`);
  const started = await page.waitForFunction(() => window.__race && document.getElementById('loading').hidden, null, { timeout: 180000 })
    .then(() => true, () => false);
  const startS = ((Date.now() - t0) / 1000).toFixed(1);
  check('the race starts', started, `after ${startS} s${started ? '' : ': ' + await page.evaluate(() => document.getElementById('status').textContent)}`);
  const atStart = { ...counts };
  if (limit) check('the limit was reached', counts.refused > 0, `${counts.refused} of ${counts.requests} requests refused`);
  if (started) {
    await page.waitForTimeout(seconds * 1000);
    check('the race still runs', await page.evaluate(() => window.__app.mode === 'race'), `${seconds} s later`);
    const spans = await page.evaluate(async () => {
      const out = [];
      for (const [name, sf] of window.__app.files.sparse) {
        for (const s of sf.spans) {
          const hash = new Uint8Array(await crypto.subtle.digest('SHA-256', s.bytes));
          out.push({ name: decodeURIComponent(sf.url.split('/').pop()), start: s.start, length: s.bytes.length, hash: [...hash].join() });
        }
      }
      return { out, misses: [...window.__app.files.sparse.values()].reduce((n, sf) => n + sf.misses, 0) };
    });
    const { createHash } = await import('node:crypto');
    const wrong = spans.out.filter((s) => {
      const b = Buffer.alloc(s.length);
      readSync(openSync(join(ROOT, `public/assets/tour${tour}/game`, s.name), 'r'), b, 0, s.length, s.start);
      return s.length === 0 || [...createHash('sha256').update(b).digest()].join() !== s.hash;
    });
    check('archive parts match the files', spans.out.length > 0 && wrong.length === 0, `${spans.out.length} parts, ${wrong.length} wrong`);
    check('no synchronous reads', spans.misses === 0, spans.misses);
  }
  check('no errors on the page', errors.length === 0, errors.slice(0, 3).join(' | '));
  console.log('requests', JSON.stringify({ atStart, atEnd: counts }));
  failed = checks.some((c) => !c.ok);
  if (opt('json', '')) {
    writeFileSync(opt('json', ''), JSON.stringify({ limit, windowMs, retryAfter, tour, track, car, startS: Number(startS), atStart, atEnd: counts, checks }, null, 1) + '\n');
  }
} finally {
  await browser.close();
  proxy.close();
  server.kill();
}
process.exit(failed ? 1 : 0);
