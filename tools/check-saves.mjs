#!/usr/bin/env node
// P-24 regression (docs/functional-parity.md): nothing is lost when the page is closed or reloaded.
// One browser profile, closed pages and new ones:
//   1 menu changes, stored without leaving the menu
//   2 a race left in the middle: nothing is taken over
//   3 a Quick Race that is over, page closed before the race exits: the result screen comes after
//     the restart, with the prize, once. The finish is set in the race's memory; --race lets the
//     dev bot drive it (minutes, highway tracks only)
//   4 the same result left as 1.1.10 left it (page closed on the result screens): taken over once
//   5 a tournament result in game.ini (written by the check, not raced): taken over once
//   6 a group's last race stored, page closed before the decision: the results come back first, for
//     a group not reached and for a won group with its bonus car still open
//   node tools/check-saves.mjs [--tour 1] [--browser chromium] [--url http://127.0.0.1:4180/] [--race]
import { chromium, firefox, webkit } from 'playwright';
const opt = (k, d) => { const i = process.argv.indexOf('--' + k); return i > 0 ? process.argv[i + 1] : d; };
const tour = Number(opt('tour', 1));
const engine = opt('browser', 'chromium');
const base = opt('url', 'http://127.0.0.1:4180/');
const browser = await ({ chromium, firefox, webkit })[engine].launch(engine === 'chromium' ? { args: ['--mute-audio', '--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE', '--ignore-gpu-blocklist'] } : {});
const context = await browser.newContext({ viewport: { width: 800, height: 600 } });
let fail = 0;
const errors = [];
const check = (name, ok, extra = '') => { if (!ok) fail++; console.log(ok ? 'ok  ' : 'FAIL', `T${tour} ${engine}`, name, extra); };
let page;
/** Waits for a screen; a message or the name box of a new record is answered on the way. */
const on = async (names, timeout = 30000) => {
  const want = [].concat(names);
  for (const t0 = Date.now(); Date.now() - t0 < timeout;) {
    const [top, over] = await page.evaluate(() => {
      const a = window.__app;
      const rt = a?.menu?.rt;
      return !a ? [''] : a.mode !== 'menu' ? [a.mode] : [rt?.top?.className, !!(rt?.top && rt.screen && rt.top !== rt.screen)];
    }).catch(() => ['']);
    if (want.includes(top)) return top;
    if (over) await page.keyboard.press('Enter');
    await page.waitForTimeout(100);
  }
  throw new Error(`waited for ${want.join('/')}, on ${await page.evaluate(() => window.__app?.menu?.rt?.top?.className)}`);
};
const open = async (query = '') => {
  page = await context.newPage();
  page.on('pageerror', (e) => errors.push(e.message));
  await page.goto(`${base}?tour=${tour}${query}`);
  await on('TfrmIntro');
  await page.waitForTimeout(500);
  await page.keyboard.press('Escape');
};
const settle = () => page.waitForTimeout(1200);
/** Closes the page as a user does: pagehide and visibilitychange run. */
const close = () => page.close({ runBeforeUnload: false });
const save = () => page.evaluate(() => { const s = window.__app.menu.data.save; return { name: s.name, money: s.money, laps: s.results.laps, best: s.results.bestPos, tracks: s.tournament.standings.map((l) => l.tracks.length), states: s.tournament.standings.map((l) => l.state), cars: s.garage.cars.length }; });
const screen = () => page.evaluate(() => window.__app.menu.rt.top.className);

await open();
await on('TfrmPlayerName');
await page.keyboard.press('Enter');
await on('TfrmRaceMenu');
await page.evaluate(() => { const d = window.__app.menu.data; d.save.setMoney(12345, d.stat); });
await settle();
await close();

await open('&bot=1&speed=8');
await on('TfrmRaceMenu');
check('1 menu change kept', (await save()).money === 12345);

const startQuickRace = async () => {
  await page.evaluate((t) => {
    const m = window.__app.menu;
    const d = m.data;
    d.save.settings.startInfo = false;
    const track = d.stat.tracks.findIndex((x) => x.name === (t === 1 ? 'M25 South' : 'Dortmund'));
    Object.assign(d.save.qr, { league: 0, track, car: 0, laps: 1 });
    d.previous = 0;
    d.exitCode = 40;
    m.terminate();
  }, tour);
  await on('race');
  await page.waitForFunction(() => window.__race && window.__app.runner.race && document.getElementById('loading').hidden, null, { timeout: 60000 });
};
await startQuickRace();
await page.waitForTimeout(4000);
await close();
await open('&bot=1&speed=8');
await on('TfrmRaceMenu');
check('2 race left halfway: nothing taken over', (await save()).money === 12345 && !(await save()).laps.length);

{
  await startQuickRace();
  const over = process.argv.includes('--race')
    ? await page.waitForFunction(() => { const r = window.__app.runner; if (window.__race.m.i32[0x4da8d4 >> 2] !== 1) return false; r.bot = null; r.speed = 1; return true; }, null, { timeout: 420000, polling: 100 }).then(() => true, () => false)
    : await page.waitForTimeout(5000).then(() => page.evaluate(() => {
      // The finish by hand: the flag, one lap and the time, where FUN_00430870 reads them.
      const r = window.__app.runner;
      r.bot = null;
      const { i32 } = window.__race.m;
      i32[0x4da8d4 >> 2] = 1;
      i32[0x4da4b8 >> 2] = 1;
      i32[0x4dabec >> 2] = 151230;
      i32[0x4da8dc >> 2] = 151230;
      return true;
    }));
  check('3 race over', over);
  await settle();
  await close();
  await open();
  const first = await on(['TfrmBonus1stPlace', 'TfrmHallOfFameFlow', 'TfrmQuickRaceResultsMenu', 'TfrmRaceMenu']);
  const s3 = await save();
  check('3 closed on the finish screen: result taken over', first !== 'TfrmRaceMenu' && s3.laps.length === 1, `${first} ${JSON.stringify(s3)}`);
  await settle();
  await close();
  await open();
  await on('TfrmRaceMenu');
  check('3 and only once', (await save()).money === s3.money && (await save()).laps.length === 1);
  // As 1.1.10 left it: the player of before the race, the race's game.ini, menu.ini still at 40.
  await page.evaluate(() => {
    const { vfs, menu } = window.__app;
    const s = menu.data.save;
    s.results.laps = []; s.results.table = []; s.money = 12345;
    menu.data.autosave();
    vfs.iniSet('MenuData/menu.ini', 'GENERAL', 'EXITCODE', '40');
    vfs.iniSet('MenuData/menu.ini', 'GENERAL', 'RESULTCLEARED', '0');
    menu.ended = true;
  });
  await settle();
  await close();
  await open();
  await on(['TfrmBonus1stPlace', 'TfrmHallOfFameFlow', 'TfrmQuickRaceResultsMenu']);
  check("4 a result 1.1.10 lost is taken over", (await save()).laps.length === 1, JSON.stringify(await save()));
  // The next race's start under 1.1.10: stored player, old game.ini, 40 again.
  await settle();
  await page.evaluate(() => { const { vfs, menu } = window.__app; vfs.iniSet('MenuData/menu.ini', 'GENERAL', 'EXITCODE', '40'); menu.ended = true; });
  const s4 = await save();
  await settle();
  await close();
  await open();
  await on('TfrmRaceMenu');
  check('4 an old result is not taken over again', (await save()).money === s4.money);
}

// 5 and 6: tournament. The result files are written by this check in the race's own format.
const raceResult = (slot) => page.evaluate((k) => {
  const { vfs, menu } = window.__app;
  const d = menu.data;
  const ls = d.save.tournament.standings[0];
  ls.state = 1;
  ls.slot = k;
  d.previous = 2;
  d.exitCode = 40;
  menu.ended = true;
  d.shutdown();
  const set = (a, b, c) => vfs.iniSet('game.ini', a, b, String(c));
  const laps = d.stat.leagues[0].laps[k];
  set('PLAYER', 'finished', 1);
  set('PLAYER', 'lapcount', laps);
  for (let n = 1; n <= laps; n++) set('PLAYER', `lap_${n}_time`, 60000 + n * 100 + k);
  set('PLAYER', 'tracktime', 60000 * laps + k);
  set('PLAYER', 'position', 0);
  set('PLAYER', 'checkpoint_money', 0);
  set('PLAYER', 'radarbonus', 0);
  for (let n = 0; n < 5; n++) set('RACERS', String(n), `${n},${n + 1},${60000 * laps + 5000 + n}`);
  set('RACERS', 'COUNT', 5);
}, slot);
await raceResult(0);
await settle();
await close();
await open();
const five = await on(['TfrmHallOfFameFlow', 'TfrmLeagueResults1Flow', 'TfrmRaceMenu']);
const s5 = await save();
check('5 tournament race taken over', five !== 'TfrmRaceMenu' && s5.tracks[0] === 1, `${five} ${JSON.stringify(s5.tracks)}`);
await settle();
await close();
await open();
await on('TfrmRaceMenu');
check('5 and only once', (await save()).tracks[0] === 1 && (await save()).money === s5.money);

for (const won of [false, true]) {
  await page.evaluate((w) => {
    const d = window.__app.menu.data;
    const L = d.stat.leagues[0];
    const ls = d.save.tournament.standings[0];
    const row = (isPlayer, position, car) => ({ isPlayer, position, time: 100000 + position * 1000, league: 0, car, name: isPlayer ? d.save.name : 'X' });
    const place = w ? 0 : 5;
    const rows = [];
    for (let p = 0; p < 6; p++) rows.push(row(p === place, p, p === place ? 0 : p < place ? p + 1 : p));
    ls.tracks = L.trackIdx.map((_, k) => ({ results: rows, laps: Array(L.laps[k]).fill(50000) }));
    ls.slot = L.trackIdx.length - 1;
    d.rebuildPoints(0);
    ls.state = w ? 2 : 1;
    ls.flags[6] = 0;
    d.save.results.carOpen[0][6] = false;
    d.save.tournament.open[1] = w;
    d.save.tournament.current = 0;
  }, won);
  await settle();
  await close();
  await open();
  await on('TfrmRaceMenu');
  const click = (n) => page.evaluate((x) => { window.__app.menu.rt.top[x].click(); }, n);
  await click('btnTournament');
  await on('TfrmTournamentMenu');
  await click(won ? 'btnLeague2' : 'btnLeague1');
  const seen = [];
  for (const [form, button] of [['TfrmLeagueResults1Flow', 'btnContinue'], ['TfrmLeagueResults2Flow', 'btnContinue'], ...(won ? [['TfrmBonusCar', 'btnContinue'], ['TfrmWelcomeLeague', 'btnContinue'], ['TfrmLeagueMenu', null]] : [['TfrmTryAgain', null]])]) {
    seen.push(await on(form, 8000).catch(() => screen()));
    if (seen[seen.length - 1] !== form) break;
    await page.waitForTimeout(300);
    if (button) await click(button);
  }
  const end = await page.evaluate(() => { const t = window.__app.menu.data.save.tournament; return { current: t.current, bonus: t.standings[0].flags[6], slot: t.standings[t.current].slot }; });
  check(won ? '6 won group: bonus car still given, then the next group' : '6 group not reached: decision comes first', won ? seen.length === 5 && seen[4] === 'TfrmLeagueMenu' && end.current === 1 && end.bonus === 1 && end.slot === 0 : seen[2] === 'TfrmTryAgain', `${seen.join(' > ')} ${JSON.stringify(end)}`);
  if (!won) {
    await close();
    await open();
    await on('TfrmRaceMenu');
  }
}
check('no page errors', !errors.length, errors.join(' | '));
await browser.close();
console.log(fail ? `FAIL ${fail}` : `PASS T${tour} ${engine}`);
process.exit(fail ? 1 : 0);
