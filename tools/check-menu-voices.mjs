#!/usr/bin/env node
// P-18/P-19 regression (docs/functional-parity.md), one tour, fresh profile, dev or release build:
//   voices    the twelve MenuData voices (0x44e93c) start on their screens, a voice stops on Verder,
//             silence with Effecten off
//   showroom  cars 0..5 open in all three groups for a new player and for a save of 1.1.8 or older;
//             too little money refuses; a bought car survives save and reload and starts a race
//   node tools/check-menu-voices.mjs [--tour 1] [--url http://127.0.0.1:4180/] [--browser chromium]
import * as pw from 'playwright';
import fs from 'node:fs';
const opt = (k, d) => { const i = process.argv.indexOf('--' + k); return i > 0 ? process.argv[i + 1] : d; };
const tour = Number(opt('tour', 1));
const engine = opt('browser', 'chromium');
const url = `${opt('url', 'http://127.0.0.1:4180/')}?tour=${tour}`;
let fail = 0;
const expect = (ok, what, more = '') => { console.log(ok ? 'ok  ' : 'FAIL', `T${tour}`, what, more); if (!ok) fail++; };
// Length in seconds of each voice file as shipped: tells which one started.
const dir = new URL(`../public/assets/tour${tour}/menu/`, import.meta.url);
const files = Object.fromEntries(fs.readdirSync(dir).map((f) => [f.toLowerCase(), f]));
const secs = (n) => {
  const b = fs.readFileSync(new URL(files[n + '.wav'], dir));
  let p = 12;
  let rate = 0;
  while (p < b.length) {
    const id = b.toString('latin1', p, p + 4);
    const len = b.readUInt32LE(p + 4);
    if (id === 'fmt ') rate = b.readUInt32LE(p + 16);
    if (id === 'data') return Math.min(len, b.length - p - 8) / rate;
    p += 8 + len + (len & 1);
  }
  return 0;
};
const browser = await pw[engine].launch(engine === 'chromium' ? { args: ['--autoplay-policy=no-user-gesture-required', '--use-angle=swiftshader', '--enable-unsafe-swiftshader'] }
  : engine === 'firefox' ? { firefoxUserPrefs: { 'media.autoplay.default': 0, 'media.autoplay.blocking_policy': 0 } } : {});
const page = await (await browser.newContext({ viewport: { width: 640, height: 480 }, deviceScaleFactor: 1 })).newPage();
page.on('pageerror', (e) => expect(false, 'page error', e.message));
await page.addInitScript(() => {
  window.__snd = [];
  const { start, stop } = AudioBufferSourceNode.prototype;
  AudioBufferSourceNode.prototype.start = function s(...a) { window.__snd.push({ t: this.buffer ? this.buffer.duration : 0 }); this.__e = window.__snd.at(-1); return start.apply(this, a); };
  AudioBufferSourceNode.prototype.stop = function s(...a) { if (this.__e) this.__e.stopped = true; return stop.apply(this, a); };
});
const on = (name) => page.waitForFunction((n) => window.__app?.menu?.rt?.top?.className === n, name, { timeout: 60000 });
const press = (name) => page.evaluate((n) => { window.__app.menu.rt.top[n].click(); }, name);
const goto = async (name) => { await page.evaluate((n) => { const rt = window.__app.menu.rt; rt.screen.gotoScreen(rt.classes[n]); }, name); await on(name); };
const heard = async (n) => page.waitForFunction((t) => window.__snd.some((s) => Math.abs(s.t - t) < 0.012), secs(n), { timeout: 8000 }).then(() => true, () => false);
const voice = async (n, act) => { await page.evaluate(() => { window.__snd.length = 0; }); await act(); expect(await heard(n), `voice ${n}.wav (${secs(n).toFixed(2)} s)`); };
const enter = async () => { await page.goto(url); await on('TfrmIntro'); await page.keyboard.press('Escape'); };

await enter();
await on('TfrmPlayerName');
await page.keyboard.type('Stem');
await page.keyboard.press('Enter');
await on('TfrmRaceMenu');
const flags = () => page.evaluate(() => window.__app.menu.data.save.tournament.standings.map((s) => s.flags.join('')).join(' '));
const OPEN = '1111110000 1111110000 1111110000';
expect(await flags() === OPEN, 'new player: showroom cars', await flags());

// Voices.
await press('btnTournament');
await on('TfrmTournamentMenu');
await voice('welcome1', async () => { await press('btnLeague1'); await on('TfrmWelcomeLeague'); });
await press('btnContinue');
await on('TfrmLeagueMenu');
expect(await page.evaluate((t) => window.__snd.find((s) => Math.abs(s.t - t) < 0.012)?.stopped === true, secs('welcome1')), 'the welcome stops on Verder');
await press('btnShowRoom');
await on('TfrmShowRoom');
await press('btnNextCar');
await press('btnBuyCar');
await page.waitForFunction(() => window.__app.menu.rt.modals.length === 1);
expect(await page.evaluate(() => window.__app.menu.rt.top.className === 'TfrmMenuDialog' && window.__app.menu.data.save.garage.cars.length === 1), 'without money: refused with a message');
await page.keyboard.press('Enter');
await page.waitForFunction(() => !window.__app.menu.rt.modals.length);
await press('btnCancel');
await on('TfrmLeagueMenu');
await page.evaluate(() => { window.__app.menu.data.save.money = 900000; });
await press('btnGarage');
await on('TfrmGarage');
await press('chkTurbo');
await voice('bturbo', () => press('btnBuyTuneUp'));
await page.keyboard.press('Enter');
await page.waitForFunction(() => !window.__app.menu.rt.modals.length);
for (const [chk, wav] of [['chkMotor', 'motor'], ['chkTires', 'tires'], ['chkTurbo', 'turbo'], ['chkBrakes', 'brakes'], ['chkGears', 'gears']]) {
  if (!await page.evaluate((c) => window.__app.menu.rt.top[c].checked, chk)) await press(chk);
  await voice(wav, () => press('btnBuyTuneUp'));
}
await page.evaluate(() => { window.__app.menu.data.save.settings.sfxOn = false; window.__snd.length = 0; window.__app.menu.rt.playWave('wavTUmotor'); });
await page.waitForTimeout(400);
expect(await page.evaluate(() => window.__snd.length === 0), 'silent with Effecten off');
await page.evaluate(() => { window.__app.menu.data.save.settings.sfxOn = true; });
await press('btnOk');
await on('TfrmLeagueMenu');
// The finish and later welcome screens, entered directly in the state a won group leaves.
for (const [l, wav] of [[0, 'finish1'], [1, 'finish2']]) {
  // Each group is won in a menu run of its own, so with a new form.
  await page.evaluate(() => { const rt = window.__app.menu.rt; rt.instances.delete(rt.classes.TfrmFinishedLeague1); });
  await page.evaluate((k) => { window.__app.menu.data.save.tournament.current = k; }, l);
  await voice(wav, () => goto('TfrmFinishedLeague1'));
}
for (const l of [1, 2]) {
  await page.evaluate((k) => { const t = window.__app.menu.data.save.tournament; t.current = k; t.standings[k].tracks = []; }, l);
  await voice(`welcome${l + 1}`, () => goto('TfrmWelcomeLeague'));
}
await voice('finish3', () => goto('TfrmFinishedTournament'));

// A save as 1.1.8 and older wrote it: only Groep A's first car open. Buy in Groep B after a reload.
await page.evaluate(() => {
  const s = window.__app.menu.data.save;
  s.tournament.standings.forEach((x, l) => { x.flags = [l ? 0 : 1, 0, 0, 0, 0, 0, l === 1 ? 1 : 0, 0, 0, 0]; x.tracks = []; x.points = []; x.state = l === 1 ? 1 : 0; x.slot = 0; });
  s.tournament.current = 1;
  s.tournament.open = [true, true, false];
  s.money = 83705;
  s.garage = { selected: 0, cars: [{ damage: 0, tuneUps: [0, 0, 0, 0, 0], league: 1, car: 0 }] };
  window.__app.vfs.write('MenuData/Current.rcr', s.write());
});
await page.waitForTimeout(500);
await enter();
await on('TfrmRaceMenu');
expect(await flags() === '1111110000 1111111000 1111110000', 'old save: regular cars open, the bonus car kept', await flags());
await press('btnTournament');
await on('TfrmTournamentMenu');
await press('btnLeague2');
await on('TfrmLeagueMenu');
await press('btnShowRoom');
await on('TfrmShowRoom');
let car = -1;
for (let k = 0; k < 5 && car !== 2; k++) { await press('btnNextCar'); car = await page.evaluate(() => window.__app.menu.rt.top.c); }
expect(car === 2 && await page.evaluate(() => { const f = window.__app.menu.rt.top; return f.btnBuyCar.enabled && f.price === 69000; }) || tour === 2, 'Groep B car 3 for sale', JSON.stringify(await page.evaluate(() => { const f = window.__app.menu.rt.top; return { name: f.lblCarName.caption, price: f.price, buy: f.btnBuyCar.enabled }; })));
await press('btnBuyCar');
await page.waitForFunction(() => window.__app.menu.rt.modals.length === 1);
await page.evaluate(() => { window.__app.menu.rt.top.close(6); });
await page.waitForFunction(() => !window.__app.menu.rt.modals.length);
await press('btnOk');
await on('TfrmLeagueMenu');
const own = () => page.evaluate(() => { const s = window.__app.menu.data.save; return JSON.stringify({ money: s.money, cars: s.garage.cars.map((c) => `${c.league}/${c.car}`), selected: s.garage.selected }); });
const bought = await own();
expect(/"1\/2"/.test(bought), 'car bought', bought);
await page.evaluate(() => window.__app.vfs.write('MenuData/Current.rcr', window.__app.menu.data.save.write()));
await page.waitForTimeout(500);
await enter();
await on('TfrmRaceMenu');
expect(await own() === bought, 'the same after save and reload');
await press('btnTournament');
await on('TfrmTournamentMenu');
await press('btnLeague2');
await on('TfrmLeagueMenu');
await page.evaluate(() => { window.__app.menu.data.save.settings.startInfo = false; window.__snd.length = 0; });
await press('btnContinue');
expect(await page.waitForFunction(() => window.__app.mode === 'race', null, { timeout: 60000 }).then(() => true, () => false), 'a race starts with it');
await browser.close();
console.log(fail ? `FAIL (${fail})` : 'PASS', `T${tour}`, engine);
process.exit(fail ? 1 : 0);
