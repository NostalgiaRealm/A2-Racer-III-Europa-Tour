#!/usr/bin/env node
// The player-facing flow of one tour in Chromium, with real key presses and mouse clicks on the
// rebuilt menu: intro, new player, Quick Race on a track, start info, a race driven by the dev
// bot (source/dev/bot.js) with traffic and police as the menu set them, the original's own finish
// screen, the result screens, and back to the race menu. Records the race's sounds and on-screen
// messages, the files the race wrote back, and screenshots.
//   node tools/check-flow.mjs --tour 1 [--track "M25 South"] [--league 0] [--speed 4] [--out evidence/flow] [--timeout 900]
//   --quit-after s: leave the race with Esc + J after s seconds of race instead (city tracks: the bot drives highways only)
//   --reopen: after the race, reload the page and check the player is still there (save/reopen)
//   --browser chromium|firefox|webkit (default chromium; the others write to evidence/flow/<browser>/tourN)
import { mkdirSync, writeFileSync } from 'node:fs';
import { join } from 'node:path';
import { chromium, firefox, webkit } from 'playwright';

const opt = (name, def) => {
  const k = process.argv.indexOf('--' + name);
  return k < 0 ? def : process.argv[k + 1];
};
const tour = Number(opt('tour', 1));
const track = opt('track', tour === 1 ? 'M25 South' : 'Dortmund');
const league = Number(opt('league', tour === 1 ? 0 : 1));
const engine = opt('browser', 'chromium');
const out = opt('out', engine === 'chromium' ? `evidence/flow/tour${tour}` : `evidence/flow/${engine}/tour${tour}`);
const speed = Number(opt('speed', 4));
const timeout = Number(opt('timeout', 900)) * 1000;
const quitAfter = Number(opt('quit-after', 0));
const base = opt('url', 'http://127.0.0.1:4180/');
const reopen = process.argv.includes('--reopen');
mkdirSync(out, { recursive: true });

const browser = engine === 'firefox'
  ? await firefox.launch({ headless: true, firefoxUserPrefs: { 'media.autoplay.default': 0, 'media.autoplay.blocking_policy': 0, 'webgl.force-enabled': true } })
  : engine === 'webkit'
    ? await webkit.launch({ headless: true })
    : await chromium.launch({
      headless: true,
      args: ['--autoplay-policy=no-user-gesture-required', '--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE', '--ignore-gpu-blocklist'],
    });
const page = await (await browser.newContext({ viewport: { width: 1280, height: 720 }, ignoreHTTPSErrors: true })).newPage();
const errors = [];
page.on('console', (m) => {
  if (m.type() === 'error') { errors.push(m.text()); console.log('  [console]', m.text().slice(0, 300)); }
});
page.on('pageerror', (e) => { errors.push(e.message); console.log('  [pageerror]', e.message); });
page.on('response', (r) => { if (r.status() >= 400) { errors.push(`${r.status()} ${r.url()}`); console.log('  [http]', r.status(), r.url()); } });
// Where the files came from: every request should go to the page's own origin.
const traffic = { origins: {}, ranges206: 0, rangeBytes: 0 };
page.on('response', (r) => {
  const u = new URL(r.url());
  if (!/^https?:$/.test(u.protocol)) return;
  traffic.origins[u.origin] = (traffic.origins[u.origin] || 0) + 1;
  if (r.status() === 206) { traffic.ranges206++; traffic.rangeBytes += Number(r.headers()['content-length'] || 0); }
});
// Count the race's sounds and the messages the page shows.
await page.addInitScript(() => {
  window.__flow = { sounds: 0, loops: 0, says: [] };
});
const report = { tour, track, league, browser: `${engine} ${browser.version()}`, steps: [], errors };
const say = (t) => { console.log(t); report.steps.push(t); };
const shot = (name) => page.screenshot({ path: join(out, name + '.png') });
const form = () => page.evaluate(() => {
  const a = window.__app;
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
    await page.waitForTimeout(100);
  }
  throw new Error(`waited for ${want.join('/')}, on ${await form()}`);
};
/** A real click on a named control of the top form: finds a point where the menu's own hit test returns it. */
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
  await page.waitForTimeout(400);
};
const menuState = () => page.evaluate(() => {
  const d = window.__app.menu.rt.data;
  return { money: d.save.money, qr: d.save.qr };
});

await page.goto(`${base}?tour=${tour}&bot=1&speed=${speed}&showFps=1`);
await waitForm('TfrmIntro', 60000);
await page.waitForTimeout(2500);
await shot('01-intro');
say('intro plays');
await page.keyboard.press('Escape');
await waitForm('TfrmPlayerName');
await page.waitForTimeout(500);
await shot('02-player-name');
await page.keyboard.press('Enter');
await waitForm('TfrmRaceMenu');
await page.waitForTimeout(800);
await shot('03-race-menu');
say('new player, race menu');
await click('btnQuickRace');
await waitForm('TfrmQuickRaceMenu');
await page.waitForTimeout(600);
await click(`btnLeague${league + 1}`);
const trackName = () => page.evaluate(() => {
  const f = window.__app.menu.rt.top;
  const l = Object.values(f.byName).find((c) => c.name === 'lblTrackName' || c.name === 'lblTrack');
  return l ? l.caption : (f.currentTrackName ? f.currentTrackName() : null);
});
for (let k = 0; k < 12; k++) {
  const name = await page.evaluate(() => {
    const d = window.__app.menu.rt.data;
    const t = d.stat.tracks[d.save.qr.track];
    return t && t.name;
  });
  if (name === track) break;
  await click('btnNextTrack');
}
void trackName;
await page.waitForTimeout(800);
const qr = await menuState();
await shot('04-quick-race');
say(`quick race: league ${qr.qr.league} track ${qr.qr.track} laps ${qr.qr.laps}`);
await click('btnContinue');
const next = await waitForm(['TfrmStartInfo', 'race'], 20000);
if (next === 'TfrmStartInfo') {
  await page.waitForTimeout(600);
  await shot('05-start-info');
  say('start info');
  await click('btnContinue');
}
await waitForm('race', 20000);
const handoff = await page.evaluate(() => {
  const t = new TextDecoder().decode(window.__app.vfs.read('game.ini'));
  const get = (s, k) => { const m = t.match(new RegExp('^\\[' + s + '\\][^[]*?^' + k + '=([^\\r\\n;]*)', 'mi')); return m && m[1].trim(); };
  return { etappe: get('ETAPPE', 'etappe'), league: get('LEAGUE', 'league'), car: get('PLAYER', 'car'), laps: get('OPTIONS', 'Nrlaps'), traffic: get('OPTIONS', 'Traffic'), police: get('OPTIONS', 'Police'), opponents: get('OPTIONS', 'Opponents') };
});
say('menu hand-off game.ini ' + JSON.stringify(handoff));
await page.waitForFunction(() => window.__race && document.getElementById('loading').hidden, null, { timeout: 120000 });
// Sounds: count GameAudio.play on the race's audio object.
await page.evaluate(() => {
  const a = window.__app.runner.audio;
  const play = a.play.bind(a);
  a.play = (b, loop) => { if (loop) window.__flow.loops++; else window.__flow.sounds++; return play(b, loop); };
  const s = window.__app.say.bind(window.__app);
  window.__app.say = (t, ms) => { if (t) window.__flow.says.push(t); return s(t, ms); };
  window.__flow.ctx = a.ctx ? a.ctx.state : null;
});
await page.waitForTimeout(4000);
await shot('06-race-start');
say('race running');
// The video mode the menu gave the race (a new player's default) and the 3D view's size.
report.video = await page.evaluate(() => {
  const a = window.__app;
  const r = a.runner;
  return {
    resolution: Number(a.vfs.parsedIni('raser.ini').get('PROGRAM', 'RESOLUTION')), lowMode: r.lowMode || null,
    renderSize: r.effectiveSize, css: [innerWidth, innerHeight], dpr: devicePixelRatio, setting: a.settings.get('resolution'),
  };
});
say(`video: ${JSON.stringify(report.video)}`);
const t0 = Date.now();
let shots = 0;
let last = 0;
let quitSent = false;
const raceInfo = () => page.evaluate(() => {
  const r = window.__race;
  const m = r.m;
  const b = window.__bot && window.__bot.state;
  return {
    state: m.i32[0x4da460 >> 2], chunk: b && b.chunk, speed: b && Math.round(b.speed),
    sounds: window.__flow.sounds, loops: window.__flow.loops, ctx: window.__app.runner.audio.ctx && window.__app.runner.audio.ctx.state,
    tick: window.__app.runner.tickSeconds, fps: document.getElementById('fps') && document.getElementById('fps').textContent,
  };
});
for (;;) {
  const f = await form();
  if (f !== 'race') break;
  if (Date.now() - t0 > timeout) throw new Error('race did not end in time');
  if (quitAfter && !quitSent && Date.now() - t0 > quitAfter * 1000) {
    quitSent = true;
    await page.evaluate(() => { if (window.__bot) window.__bot.tick = () => {}; });
    await page.keyboard.press('Escape');
    await page.waitForTimeout(1500);
    await shot('07-quit-question');
    await page.keyboard.press('KeyJ');
    say('left the race with Esc, J');
  }
  if (Date.now() - last > 10000) {
    last = Date.now();
    const i = await raceInfo();
    console.log(`  ${Math.round((Date.now() - t0) / 1000)} s`, JSON.stringify(i));
    if (i.state === 3) await shot('08-finish-screen');
    else if (shots < 4) await shot(`07-race-${++shots}`);
  }
  await page.waitForTimeout(250);
}
const flow = await page.evaluate(() => window.__flow);
report.race = { realSeconds: Math.round((Date.now() - t0) / 1000), sounds: flow.sounds, loops: flow.loops, audioContext: flow.ctx, messages: flow.says };
say(`race ended after ${report.race.realSeconds} s real time; ${flow.sounds} sounds and ${flow.loops} loops started; audio ${flow.ctx}`);
const result = await page.evaluate(() => {
  const t = new TextDecoder().decode(window.__app.vfs.read('game.ini'));
  const s = t.slice(t.search(/^\[PLAYER\]/mi), t.search(/^\[RACERS\]/mi));
  return s.split(/\r?\n/).filter((l) => /^(finished|tracktime|position|lapcount|damage|money|checkpoint_money|radarbonus)=/i.test(l)).join(' ');
});
say('race wrote game.ini [PLAYER] ' + result);
// The result screens, as far as the race menu.
const seen = [];
for (let k = 0; k < 12; k++) {
  const f = await waitForm(['TfrmQuickRaceResultsMenu', 'TfrmBonus1stPlace', 'TfrmHallOfFameFlow', 'TfrmMenuDialog', 'TfrmPlayerName', 'TfrmRaceMenu', 'TfrmQuickRaceMenu'], 30000);
  seen.push(f);
  await page.waitForTimeout(800);
  await shot(`09-after-${k}-${f}`);
  if (f === 'TfrmRaceMenu' || f === 'TfrmQuickRaceMenu') break;
  if (f === 'TfrmMenuDialog' || f === 'TfrmPlayerName') { await page.keyboard.press('Enter'); await page.waitForTimeout(500); continue; }
  await click(await page.evaluate(() => { const f = window.__app.menu.rt.top; return f.btnContinue ? 'btnContinue' : f.btnOk ? 'btnOk' : 'btnExit'; }));
}
say('after the race: ' + seen.join(' > '));
const after = await menuState();
say('money ' + after.money);
report.traffic = traffic;
say('requests by origin ' + JSON.stringify(traffic.origins) + `; ${traffic.ranges206} range answers (206), ${traffic.rangeBytes} bytes`);
if (reopen) {
  const name = await page.evaluate(() => window.__app.menu.rt.data.save.name);
  await page.reload();
  await waitForm('TfrmIntro', 60000);
  await page.waitForTimeout(1500);
  await page.keyboard.press('Escape');
  const f = await waitForm(['TfrmRaceMenu', 'TfrmPlayerName', 'TfrmMain'], 30000);
  const again = await page.evaluate(() => window.__app.menu.rt.data.save.name);
  report.reopen = { form: f, player: again, same: again === name };
  say(`reopened: ${f}, player ${again} (${again === name ? 'kept' : 'LOST'})`);
  if (again !== name) errors.push('player lost on reopen');
}
report.ok = errors.length === 0 && seen.length > 0;
writeFileSync(join(out, 'report.json'), JSON.stringify(report, null, 1));
console.log('errors:', errors.length);
await browser.close();
process.exit(report.ok ? 0 : 1);
