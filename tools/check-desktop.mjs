#!/usr/bin/env node
// Launch check of a desktop build on Linux: the tour chooser opens from the a2racer3:// files, then for
// each tour a race (M25 South, Groep B Dortmund) runs under the bot with its own rcs.img read by byte
// ranges. This is a launch check: it does not play a race through, and it says nothing about Windows or macOS.
//   DISPLAY=:174 node tools/check-desktop.mjs --exe release/linux-unpacked/a2racer3 [--out evidence/desktop/linux] [--headless]
import { mkdirSync, mkdtempSync, rmSync, writeFileSync } from 'node:fs';
import { tmpdir } from 'node:os';
import { join, resolve } from 'node:path';
import { _electron as electron } from 'playwright';

const opt = (name, def) => {
  const k = process.argv.indexOf('--' + name);
  return k < 0 ? def : process.argv[k + 1];
};
const exe = opt('exe');
const out = opt('out', 'evidence/desktop/linux');
const seconds = Number(opt('seconds', 30));
mkdirSync(out, { recursive: true });
const report = { exe, errors: [], http: [], checks: {} };
// --headless: Chromium's headless Ozone platform instead of X11, for machines where no Xvfb can run.
const graphics = ['--no-sandbox', process.argv.includes('--headless') ? '--ozone-platform=headless' : '--ozone-platform=x11', '--disable-dev-shm-usage', '--use-angle=swiftshader',
  '--enable-unsafe-swiftshader', '--ignore-gpu-blocklist', '--autoplay-policy=no-user-gesture-required'];

async function start(query) {
  const profile = mkdtempSync(join(tmpdir(), 'a2r3-desktop-'));
  const env = { ...process.env, A2R3_USER_DATA: profile };
  delete env.ELECTRON_RUN_AS_NODE;
  delete env.WAYLAND_DISPLAY;
  const args = [...graphics, ...(query ? ['--game-query=' + query] : [])];
  const app = await electron.launch({ ...(exe ? { executablePath: resolve(exe) } : {}), args: exe ? args : ['.', ...args], env, timeout: 180000 });
  const page = await app.firstWindow({ timeout: 60000 });
  page.on('pageerror', (e) => report.errors.push('pageerror: ' + e.message));
  page.on('console', (m) => { if (m.type() === 'error') report.errors.push('console: ' + m.text().slice(0, 300)); });
  page.on('response', (r) => { if (r.status() >= 400) report.http.push(`${r.status()} ${r.url()}`); });
  return { app, page, profile };
}

// The chooser.
{
  const { app, page, profile } = await start('');
  const info = await app.evaluate(({ app }) => ({ packaged: app.isPackaged, version: app.getVersion(), name: app.getName(), electron: process.versions.electron, chrome: process.versions.chrome }));
  Object.assign(report, info);
  await page.waitForFunction(() => window.__app?.mode === 'chooser' && !document.getElementById('chooser').hidden, null, { timeout: 120000 });
  await page.waitForTimeout(2000);
  report.checks.chooser = await page.evaluate(() => document.getElementById('chooser').innerText.trim().split('\n').slice(0, 6));
  await page.screenshot({ path: join(out, 'chooser.png') });
  await app.close();
  rmSync(profile, { recursive: true, force: true });
}

// A race in each tour, by the bot.
for (const tour of [1, 2]) {
  const { app, page, profile } = await start(`tour=${tour}&race=once&bot=1`);
  const ranges = [];
  page.on('response', (r) => { if (r.url().endsWith('/rcs.img') && r.status() === 206) ranges.push(r.url()); });
  await page.waitForFunction(() => window.__race && window.__race.m && document.getElementById('loading').hidden, null, { timeout: 300000 });
  await page.waitForTimeout(seconds * 1000);
  report.checks[`race${tour}`] = await page.evaluate(() => {
    const r = window.__renderer;
    const gl = r.three.getContext();
    const dbg = gl.getExtension('WEBGL_debug_renderer_info');
    const b = window.__bot && window.__bot.state;
    return { tour: window.__app.tour, stats: r.stats, gpu: dbg ? gl.getParameter(dbg.UNMASKED_RENDERER_WEBGL) : 'unknown', bot: b ? { chunk: b.chunk, speed: b.speed } : null };
  });
  report.checks[`race${tour}`].rcsRangeReads = ranges.length;
  report.checks[`race${tour}`].otherTour = ranges.filter((u) => !u.includes(`/tour${tour}/`)).length;
  await page.screenshot({ path: join(out, `race-tour${tour}.png`) });
  await app.close();
  rmSync(profile, { recursive: true, force: true });
}

const raceOk = (c) => c && c.stats.ticksCaptured > 0 && c.bot && c.bot.speed > 0 && c.rcsRangeReads > 0 && c.otherTour === 0;
report.pass = report.errors.length === 0 && report.http.length === 0 && report.checks.chooser.length > 0
  && raceOk(report.checks.race1) && raceOk(report.checks.race2);
writeFileSync(join(out, 'summary.json'), JSON.stringify(report, null, 2) + '\n');
console.log(JSON.stringify(report, null, 2));
process.exit(report.pass ? 0 : 1);
