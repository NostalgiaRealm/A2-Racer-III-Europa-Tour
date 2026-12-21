#!/usr/bin/env node
// The representative route (AGENTS.md, "Testing scope"): Tour 1, M25 South, from a fresh browser
// profile, at normal speed, with real input events. The dev bot only decides which keys to hold
// (?bot=keys, window.__botWant); this script presses and releases them with Playwright's keyboard,
// so they reach the game through the page's own keyboard path, as a player's keys do. Menus are
// driven with real clicks and keys.
//
//   1. intro skipped with a key, a new player typed in, Quick Race, M25 South
//   2. race 1: left after 25 s with Esc and J (lost: not finished)
//   3. race 2: the same race again, driven to the finish, results screens
//   4. back to the chooser, the browser closed, started again with the same profile
//   5. the tour again: the same player, the result and settings kept
//
//   node tools/check-route.mjs [--tour 1] [--league 0] [--track "M25 South"] [--url …] [--out evidence/route]
import { chromium } from 'playwright';
import { mkdirSync, writeFileSync, rmSync } from 'node:fs';
import { join } from 'node:path';

const opt = (name, def) => {
  const k = process.argv.indexOf('--' + name);
  return k < 0 ? def : process.argv[k + 1];
};
const tour = Number(opt('tour', '1'));
const league = Number(opt('league', '0'));
const track = opt('track', tour === 1 ? 'M25 South' : 'Dortmund');
const base = opt('url', 'http://127.0.0.1:4180/');
const out = opt('out', `evidence/route/tour${tour}`);
const profile = opt('profile', join(out, 'profile'));
mkdirSync(out, { recursive: true });
rmSync(profile, { recursive: true, force: true });

const report = { tour, track, steps: [], errors: [], races: [] };
const say = (t) => { console.log(t); report.steps.push(t); };
let browser;
let page;
const launch = async () => {
  browser = await chromium.launchPersistentContext(profile, {
    headless: true,
    viewport: { width: 1280, height: 720 },
    args: ['--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--ignore-gpu-blocklist', '--autoplay-policy=no-user-gesture-required'],
  });
  page = browser.pages()[0] || await browser.newPage();
  page.on('pageerror', (e) => { report.errors.push(e.message); console.log('  [pageerror]', e.message); });
  page.on('console', (m) => { if (m.type() === 'error') { report.errors.push(m.text()); console.log('  [console]', m.text().slice(0, 200)); } });
  page.on('response', (r) => { if (r.status() >= 400) report.errors.push(`${r.status()} ${r.url()}`); });
};
const shot = (name) => page.screenshot({ path: join(out, name + '.png') });
const form = () => page.evaluate(() => {
  const a = window.__app;
  if (!a) return 'loading';
  if (a.mode !== 'menu') return a.mode;
  const rt = a.menu && a.menu.rt;
  return rt && rt.top ? rt.top.className : 'none';
});
const waitForm = async (names, ms = 60000) => {
  const want = [].concat(names);
  const t0 = Date.now();
  while (Date.now() - t0 < ms) {
    const f = await form();
    if (want.includes(f)) return f;
    await page.waitForTimeout(150);
  }
  throw new Error(`waited for ${want.join('/')}, on ${await form()}`);
};
const click = async (name) => {
  const p = await page.evaluate((n) => {
    const rt = window.__app.menu.rt;
    const f = rt.top;
    const c = f[n];
    if (!c) return { missing: n };
    const o = rt.origin(f);
    for (let y = 1; y < f.h; y += 2) for (let x = 1; x < f.w; x += 2) {
      if (rt.hit(f, x, y) === c) {
        const r = rt.canvas.getBoundingClientRect();
        return { x: r.left + rt.offX + (o.x + x + 2) * rt.scale, y: r.top + rt.offY + (o.y + y + 2) * rt.scale };
      }
    }
    return { blocked: n };
  }, name);
  if (p.missing || p.blocked) throw new Error('click ' + JSON.stringify(p));
  await page.mouse.click(p.x, p.y);
  await page.waitForTimeout(500);
};
const saved = () => page.evaluate(() => {
  const s = window.__app.menu.rt.data.save;
  const ini = window.__app.vfs.parsedIni('raser.ini');
  return { name: s.name, money: s.money, qr: s.qr, resolution: Number(ini.get('PROGRAM', 'RESOLUTION')) };
});
const gameIni = () => page.evaluate(() => {
  const t = new TextDecoder().decode(window.__app.vfs.read('game.ini'));
  const s = t.slice(t.search(/^\[PLAYER\]/mi), t.search(/^\[RACERS\]/mi));
  const laps = (t.match(/^Nrlaps=(\d+)/mi) || [])[1];
  return { laps, ...Object.fromEntries(s.split(/\r?\n/).map((l) => l.match(/^(finished|tracktime|position|lapcount|damage|money)=(.*)$/i)).filter(Boolean).map((m) => [m[1].toLowerCase(), m[2].trim()])) };
});

const CODES = { 0x25: 'ArrowLeft', 0x26: 'ArrowUp', 0x27: 'ArrowRight', 0x28: 'ArrowDown', 0x0d: 'Enter' };
/** Holds the keys the bot wants, with real key events, until the race ends or stop() says so. */
const drive = async (label, stop = () => false) => {
  await page.waitForFunction(() => window.__race && document.getElementById('loading').hidden, null, { timeout: 120000 });
  await page.evaluate(() => {
    window.__route = { sounds: 0 };
    const a = window.__app.runner.audio;
    const play = a.play.bind(a);
    a.play = (b, loop) => { window.__route.sounds++; return play(b, loop); };
  });
  const held = new Set();
  const t0 = Date.now();
  let lastShot = 0;
  let keyEvents = 0;
  let maxSpeed = 0;
  for (;;) {
    const w = await page.evaluate(() => {
      if (window.__app.mode !== 'race' || !window.__race || window.__race.ended) return null;
      const b = window.__botWant;
      const keys = [0x25, 0x26, 0x27, 0x28].filter((k) => b.vk[k]);
      const pulses = b.pulses.splice(0);
      const st = window.__bot.state;
      return { keys, pulses, speed: st ? st.speed : 0, state: window.__race.m.i32[0x4da460 >> 2], paused: Boolean(window.__race.pause) };
    });
    if (!w) break;
    const secs = (Date.now() - t0) / 1000;
    maxSpeed = Math.max(maxSpeed, w.speed);
    if (await stop(secs, w)) break;
    const want = new Set(w.keys.map((k) => CODES[k]));
    for (const k of held) if (!want.has(k)) { await page.keyboard.up(k); held.delete(k); keyEvents++; }
    for (const k of want) if (!held.has(k)) { await page.keyboard.down(k); held.add(k); keyEvents++; }
    for (const p of w.pulses) if (CODES[p]) { await page.keyboard.press(CODES[p]); keyEvents++; }
    if (Date.now() - lastShot > 60000) {
      lastShot = Date.now();
      await shot(`${label}-${Math.round(secs)}s`);
      console.log(`  ${label} ${Math.round(secs)} s speed ${Math.round(w.speed)} state ${w.state}`);
    }
    if (secs > 1500) throw new Error(label + ': no end after 25 minutes');
    await page.waitForTimeout(40);
  }
  for (const k of held) await page.keyboard.up(k);
  const sounds = await page.evaluate(() => (window.__route ? window.__route.sounds : 0)).catch(() => 0);
  return { realSeconds: Math.round((Date.now() - t0) / 1000), keyEvents, maxSpeed: Math.round(maxSpeed), sounds };
};
const toQuickRace = async () => {
  await click('btnQuickRace');
  await waitForm('TfrmQuickRaceMenu');
  await page.waitForTimeout(600);
  await click(`btnLeague${league + 1}`);
  for (let k = 0; k < 12; k++) {
    const name = await page.evaluate(() => { const d = window.__app.menu.rt.data; const t = d.stat.tracks[d.save.qr.track]; return t && t.name; });
    if (name === track) break;
    await click('btnNextTrack');
  }
};
const startRace = async () => {
  await click('btnContinue');
  const next = await waitForm(['TfrmStartInfo', 'race'], 20000);
  if (next === 'TfrmStartInfo') {
    await page.waitForTimeout(600);
    await click('btnContinue');
  }
  await waitForm('race', 30000);
};
/** Result screens until the Quick Race menu. */
const results = async (label) => {
  const seen = [];
  for (let k = 0; k < 12; k++) {
    const f = await waitForm(['TfrmQuickRaceResultsMenu', 'TfrmHallOfFameFlow', 'TfrmMenuDialog', 'TfrmQuickRaceMenu', 'TfrmRaceMenu'], 60000);
    seen.push(f);
    await page.waitForTimeout(800);
    await shot(`${label}-${k}-${f}`);
    if (f === 'TfrmQuickRaceMenu' || f === 'TfrmRaceMenu') break;
    if (f === 'TfrmMenuDialog') { await page.keyboard.press('Enter'); continue; }
    await click(await page.evaluate(() => { const f = window.__app.menu.rt.top; return f.btnContinue ? 'btnContinue' : f.btnOk ? 'btnOk' : 'btnExit'; }));
  }
  return seen;
};

try {
  await launch();
  await page.goto(`${base}?tour=${tour}&bot=keys`);
  await waitForm('TfrmIntro');
  await page.waitForTimeout(2000);
  await page.keyboard.press('Escape');
  await waitForm('TfrmPlayerName');
  await page.waitForTimeout(500);
  await page.keyboard.press('Control+A');
  await page.keyboard.type('Route');
  await page.keyboard.press('Enter');
  await waitForm('TfrmRaceMenu');
  const fresh = await saved();
  say(`fresh profile, new player ${JSON.stringify(fresh)}`);
  await toQuickRace();
  await shot('01-quick-race');

  // Race 1: lost (left with Esc, J).
  await startRace();
  const r1 = await drive('race1', async (secs) => {
    if (secs < 25) return false;
    await page.keyboard.press('Escape');
    await page.waitForTimeout(1200);
    await shot('race1-quit-question');
    await page.keyboard.press('KeyJ');
    return true;
  });
  await waitForm(['TfrmQuickRaceResultsMenu', 'TfrmQuickRaceMenu', 'TfrmMenuDialog'], 60000);
  const g1 = await gameIni();
  r1.gameIni = g1;
  report.races.push({ race: 1, kind: 'left with Esc, J', ...r1 });
  say(`race 1 left after ${r1.realSeconds} s: game.ini ${JSON.stringify(g1)}; ${r1.keyEvents} key events, ${r1.sounds} sounds`);
  const s1 = await results('race1-after');
  say('race 1 screens: ' + s1.join(' > '));

  // Race 2: again, to the finish.
  if ((await form()) === 'TfrmRaceMenu') await toQuickRace();
  await startRace();
  const r2 = await drive('race2');
  await waitForm(['TfrmQuickRaceResultsMenu', 'TfrmQuickRaceMenu', 'TfrmHallOfFameFlow', 'TfrmMenuDialog'], 60000);
  const g2 = await gameIni();
  r2.gameIni = g2;
  report.races.push({ race: 2, kind: 'driven to the finish', ...r2 });
  say(`race 2 finished after ${r2.realSeconds} s: game.ini ${JSON.stringify(g2)}; ${r2.keyEvents} key events, top speed ${r2.maxSpeed}, ${r2.sounds} sounds`);
  const s2 = await results('race2-after');
  say('race 2 screens: ' + s2.join(' > '));
  const before = await saved();
  say(`player before exit ${JSON.stringify(before)}`);

  // Out to the chooser with Esc and the Einde buttons, then close the browser.
  for (let k = 0; k < 8 && (await form()) !== 'chooser'; k++) {
    const f = await form();
    // The quit question: its Ja button has the focus, Enter presses it.
    if (f === 'TfrmMenuDialog') await page.keyboard.press('Enter');
    else await page.keyboard.press('Escape');
    await page.waitForTimeout(900);
  }
  const atExit = await form();
  say('exit: ' + atExit);
  await shot('03-exit');
  await browser.close();

  // Relaunch with the same profile.
  await launch();
  await page.goto(`${base}?tour=${tour}`);
  await waitForm('TfrmIntro');
  await page.waitForTimeout(1500);
  await page.keyboard.press('Escape');
  const f = await waitForm(['TfrmRaceMenu', 'TfrmPlayerName', 'TfrmMain', 'TfrmPlayerMenu'], 30000);
  await page.waitForTimeout(800);
  await shot('04-relaunch');
  const after = await saved();
  say(`after relaunch on ${f}: ${JSON.stringify(after)}`);
  report.kept = {
    player: after.name === before.name,
    money: after.money === before.money,
    quickRace: JSON.stringify(after.qr) === JSON.stringify(before.qr),
    resolution: after.resolution === before.resolution,
  };
  report.ok = Boolean(g1.finished === '0' && g2.finished === '1' && atExit === 'chooser' && Object.values(report.kept).every(Boolean) && report.errors.length === 0);
} catch (e) {
  report.failure = e.message;
  console.log('FAILED:', e.message);
  if (page) await shot('failure').catch(() => {});
}
await browser.close().catch(() => {});
rmSync(profile, { recursive: true, force: true });
writeFileSync(join(out, 'report.json'), JSON.stringify(report, null, 1));
say(report.ok ? 'route passed' : 'route FAILED');
process.exit(report.ok ? 0 : 1);
