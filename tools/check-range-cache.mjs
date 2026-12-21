#!/usr/bin/env node
// Regression check for P-12 (docs/functional-parity.md): the byte ranges a race reads from the
// track archives are kept in Cache Storage, so a returning player does not download them again.
// Chromium with a persistent throwaway profile against a running server (default the dist build on
// 4181): start M25 South (Tour 1), count archive bytes; reload and start again, which must read no
// archive bytes; a key of another release (v/<other hash>/) must be gone after the reload; the
// cached bytes must equal the server's.
//   node tools/check-range-cache.mjs [--url http://127.0.0.1:4181/] [--tour 1] [--browser chromium|firefox|webkit]
import { chromium, firefox, webkit } from 'playwright';
import { mkdtempSync, rmSync, writeFileSync, mkdirSync } from 'node:fs';
import { join } from 'node:path';
import os from 'node:os';

const opt = (name, def) => {
  const k = process.argv.indexOf('--' + name);
  return k < 0 ? def : process.argv[k + 1];
};
const base = opt('url', 'http://127.0.0.1:4181/');
const tour = Number(opt('tour', 1));
const browserName = opt('browser', 'chromium');
const out = 'evidence/range-cache';
mkdirSync(out, { recursive: true });
const dir = mkdtempSync(join(os.tmpdir(), 'a2r3-range-'));
const engine = { chromium, firefox, webkit }[browserName];
const ctx = await engine.launchPersistentContext(dir, { headless: true, ...(browserName === 'chromium' ? { args: ['--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--autoplay-policy=no-user-gesture-required'] } : {}) });
const page = ctx.pages()[0] || await ctx.newPage();
const errors = [];
page.on('pageerror', (e) => errors.push(e.message));
let archive;
let gz = [];
page.on('requestfinished', async (req) => {
  // Counted against the start the request belongs to, also when sizes() resolves later.
  const mine = archive;
  const myGz = gz;
  if (/\.gz$/.test(req.url())) myGz.push(req.url().replace(/^.*\//, ''));
  if (!/\/rcs?\.img/.test(req.url()) || !mine) return;
  const s = await req.sizes().catch(() => null);
  // fetch: the planned ranges of the race lists (cached). xhr: a synchronous read of a member the
  // lists cannot name in advance (the radio song the race picks), never cached.
  const kind = req.resourceType() === 'xhr' ? 'misses' : 'planned';
  mine[kind].requests++;
  mine[kind].bytes += s ? s.responseBodySize : 0;
  (mine.list ||= []).push(`${req.resourceType()} ${req.url().replace(base, '')} ${req.headers().range || ''}`);
});
const checks = [];
const check = (name, ok, info) => {
  checks.push({ name, ok: !!ok, info });
  console.log(`${ok ? 'ok  ' : 'FAIL'} ${name} ${JSON.stringify(info)}`);
};
const start = async (label) => {
  archive = { planned: { requests: 0, bytes: 0 }, misses: { requests: 0, bytes: 0 } };
  gz = [];
  const t = Date.now();
  await page.goto(`${base}?tour=${tour}&race=once&run=${label}`);
  await page.waitForFunction(() => window.__race && document.getElementById('loading').hidden, null, { timeout: 300000 });
  await page.waitForTimeout(1500);
  return { ms: Date.now() - t, ...archive, gz };
};

try {
  const first = await start('first');
  const cached = await page.evaluate(async () => {
    const c = await caches.open('a2racer3-ranges');
    const keys = await c.keys();
    if (!keys.length) return { keys: 0 };
    // A key of another release of the same file: must be dropped at the next start.
    const u = new URL(keys[0].url);
    const stale = u.href.replace(/(\/)(assets\/)/, '$1v/0123456789abcdef/$2');
    await c.put(stale, new Response(new Uint8Array(4)));
    // One entry against the server's bytes.
    const k = new URL(keys[keys.length - 1].url);
    const [a, b] = k.searchParams.get('bytes').split('-').map(Number);
    const mine = new Uint8Array(await (await c.match(k.href)).arrayBuffer());
    const url = new URL(k.href); url.search = '';
    const theirs = new Uint8Array(await (await fetch(url.href, { headers: { Range: `bytes=${a}-${b}` }, cache: 'no-store' })).arrayBuffer());
    const same = mine.length === theirs.length && mine.every((v, i) => v === theirs[i]);
    return { keys: keys.length, stale, same, length: mine.length };
  });
  if (!cached.keys) {
    // Playwright's WebKit on Linux accepts cache.put and keeps nothing: the port downloads again.
    const second = await start('second');
    // Its own HTTP cache may still answer the ranges (WebKit does: 0 bytes on the second start).
    check('this browser keeps nothing in Cache Storage: both starts run on the network or HTTP cache', first.planned.requests > 0 && second.planned.requests > 0, { first, second, limit: 'browser' });
    check('no page errors', errors.length === 0, { errors });
    throw Object.assign(new Error('done'), { done: true });
  }
  check('first start downloads the race ranges and keeps them', first.planned.bytes > 5e6 && cached.keys > 0, { first, keys: cached.keys });
  const track = tour === 1 ? 'etappe1.rmp.gz' : 'etappe3.rmp.gz';
  check('track files come as gzip copies (dist build)', first.gz.some((n) => n.toLowerCase() === track), { gz: first.gz.length, track });
  check('a cached range equals the server bytes', cached.same, { length: cached.length });
  await page.waitForTimeout(1000);
  const second = await start('second');
  check('second start downloads none of the planned ranges again', second.planned.requests === 0, second);
  check('synchronous misses stay at most the one radio song (3 MB)', second.misses.requests <= 1 && second.misses.bytes < 3 << 20, second.misses);
  const gone = await page.evaluate(async (stale) => !(await (await caches.open('a2racer3-ranges')).match(stale)), cached.stale);
  check('a key of another release is dropped at start', gone, { stale: cached.stale });
  check('no page errors', errors.length === 0, { errors });
} catch (e) {
  if (!e.done) throw e;
} finally {
  await ctx.close();
  rmSync(dir, { recursive: true, force: true });
}
const failed = checks.filter((c) => !c.ok).length;
writeFileSync(join(out, `${browserName}-tour${tour}.json`), JSON.stringify({ base, tour, browser: `${browserName} ${ctx.browser() ? ctx.browser().version() : ''}`.trim(), checks }, null, 1));
console.log(failed ? `${failed} failed` : 'all passed');
process.exit(failed ? 1 : 0);
