#!/usr/bin/env node
// P-22 regression (docs/functional-parity.md): the three award screens (group won, tournament won,
// bonus car) give their award once, also after Help and back.
//   node tools/check-award-once.mjs [--tour 1] [--url http://127.0.0.1:4180/]
import { chromium } from 'playwright';
const opt = (k, d) => { const i = process.argv.indexOf('--' + k); return i > 0 ? process.argv[i + 1] : d; };
const tour = Number(opt('tour', 1));
const browser = await chromium.launch({ args: ['--use-angle=swiftshader', '--enable-unsafe-swiftshader'] });
let fail = 0;
await Promise.all([['TfrmFinishedLeague1', 0, 2, 0], ['TfrmFinishedTournament', 2, 4, 1000000], ['TfrmBonusCar', 0, 1, 0]].map(async ([form, league, cars, money]) => {
  const page = await (await browser.newContext({ viewport: { width: 640, height: 480 } })).newPage();
  const errors = [];
  page.on('pageerror', (e) => errors.push(e.message));
  const on = (n) => page.waitForFunction((x) => window.__app?.menu?.rt?.top?.className === x, n, { timeout: 20000 });
  await page.goto(`${opt('url', 'http://127.0.0.1:4180/')}?tour=${tour}`);
  await on('TfrmIntro');
  await page.keyboard.press('Escape');
  await on('TfrmPlayerName');
  await page.keyboard.press('Enter');
  await on('TfrmRaceMenu');
  await page.evaluate(([f, l]) => { const m = window.__app.menu; m.data.save.tournament.current = l; m.rt.screen.gotoScreen(m.rt.classes[f]); }, [form, league]);
  await on(form);
  const state = () => page.evaluate(() => { const s = window.__app.menu.data.save; return { cars: s.garage.cars.length, money: s.money, bonus: s.tournament.standings[0].flags[6] }; });
  const first = await state();
  await page.evaluate(() => { window.__app.menu.rt.top.btnHelp.click(); });
  await on('TfrmHelp');
  await page.evaluate(() => { window.__app.menu.rt.top.btnExit.click(); });
  const back = await on(form).then(() => true, () => false);
  await page.waitForTimeout(300);
  const second = await state();
  const ok = back && !errors.length && first.cars === cars && first.money === money && JSON.stringify(first) === JSON.stringify(second);
  if (!ok) fail++;
  console.log(ok ? 'ok  ' : 'FAIL', `T${tour}`, form, JSON.stringify(first), 'after Help', JSON.stringify(second), errors.join(' | '));
}));
await browser.close();
console.log(fail ? `FAIL ${fail}` : `PASS T${tour}`);
process.exit(fail ? 1 : 0);
