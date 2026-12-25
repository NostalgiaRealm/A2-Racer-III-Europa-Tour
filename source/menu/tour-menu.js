// One tour's menu.exe, rewritten on the Davilex form runtime (davi.js, runtime.js). The tour
// launcher's loop is kept: the menu runs as a "process" that ends with EXITCODE 40 (race: the race
// runs, then a fresh menu process starts) or anything else (back to the chooser).
// Behaviour: docs/menu/flow.md sections 1, 5 and 6; quickrace-timetrial.md 1; tournament.md 6.
import { MenuAssets, DaviForm } from './davi.js';
import { MenuRuntime } from './runtime.js';
import { GamepadInput } from '../input/gamepad.js';
import { MenuData, HighScores, MENU_DIR, delphiSort, pointsUpTo } from './model.js';
import * as base from './forms/base.js';
import * as race from './forms/race.js';
import * as tournament from './forms/tournament.js';

const AUTOSAVE_MS = 500;

const FORM_CLASSES = { ...base, ...race, ...tournament };

/** Every form class by its Delphi name (functions only: the modules also export helpers). */
function formClasses() {
  const out = {};
  for (const [k, v] of Object.entries(FORM_CLASSES)) if (/^Tfrm/.test(k) && typeof v === 'function') out[k] = v;
  return out;
}

export class TourMenu {
  constructor(app, tour) {
    this.app = app;
    this.tour = tour;
    // The launcher passes /FirstTime on its first loop only (flow.md 1.1).
    this.firstTime = true;
    // The menu had no controller support (menu.exe reads keyboard and mouse only). The port lets a
    // standard pad drive it with the keys it already takes: D-pad or stick = arrows, A = Enter,
    // B = Esc, RB = Tab, Square / Xbox X = E, which like any key also skips the intro film.
    this.pad = new GamepadInput(() => app.settings.get('deadzone'));
  }

  async load() {
    this.assets = new MenuAssets(this.tour);
    await this.assets.load();
  }

  /** ?form=Name shows that form alone (checks); otherwise the menu program runs from its start. */
  async run(formName) {
    if (formName) {
      await this.startProcess(false);
      const Cls = this.rt.classes[formName] || Object.assign(class extends DaviForm {}, { className: formName });
      if (this.data.hasCurrent()) this.data.loadCurrent();
      if (!this.data.save) this.data.newGame(this.data.string(75) || 'Speler');
      const f = await this.rt.singleton(Cls);
      await this.rt.showScreen(f);
      return;
    }
    await this.startProcess(true);
  }

  /** A menu.exe process: DataCreate, the forms, then TfrmMain.FormActivate. */
  async startProcess(activate) {
    const app = this.app;
    this.saves = activate;
    this.rt = new MenuRuntime(app, this.assets);
    this.rt.classes = formClasses();
    this.rt.main = this;
    this.rt.iconCache = base.iconDrawer(this.rt);
    await this.rt.load();
    this.data = new MenuData(app, this.tour, this.assets);
    app.firstTimeRun = this.firstTime;
    await this.data.load();
    this.data.locale = base.localeOf(this.tour);
    this.data.gameMode = 3;
    this.rt.data = this.data;
    this.rt.playerName = new this.rt.classes.TfrmPlayerName(this.rt);
    await this.rt.playerName.create();
    this.rt.playerName.created = true;
    this.rt.relayout();
    this.ended = false;
    if (!activate) return;
    // The first process shows the intro and settles after it, in recoverResult.
    const intro = this.firstTime;
    this.settling = true;
    await this.formActivate();
    this.settling = false;
    if (!intro) this.data.settled();
  }

  /** Everything the menu has, stored now: from the frame loop and when the page goes away. */
  autosave() {
    if (this.settling || this.ended || !this.data || !this.saves) return;
    this.data.autosave();
  }

  /**
   * The page was closed between a race and the menu's save: its result is taken over now, through
   * the original's own screens (P-24). False when there is none or it does not fit the player.
   */
  async recoverResult() {
    const d = this.data;
    if (this.recovered) return false;
    this.recovered = true;
    if (!d.hasLostResult()) {
      d.settled();
      return false;
    }
    try {
      if (d.previous === 0) await this.returnQuickRace();
      else if (d.previous === 1) await this.returnTimeTrial();
      else await this.returnTournament();
      return true;
    } catch (e) {
      console.warn('The last race could not be taken over:', e);
      d.loadCurrent();
      return false;
    } finally {
      d.settled();
    }
  }

  /** TfrmMain.FormActivate 0x469284. */
  async formActivate() {
    const d = this.data;
    d.gameMode = 3;
    if (this.firstTime) {
      this.firstTime = false;
      await this.playIntro();
    } else if (!d.hasCurrent()) {
      await this.newPlayerOrRaceMenu();
    } else if (d.previous === 0) await this.returnQuickRace();
    else if (d.previous === 1) await this.returnTimeTrial();
    else if (d.previous === 2) await this.returnTournament();
  }

  /** PlayIntro 0x469478: the intro screen; it calls NewPlayerOrRaceMenu when it ends. */
  async playIntro() {
    const intro = await this.rt.singleton(this.rt.classes.TfrmIntro);
    await this.rt.showScreen(intro);
  }

  /** LoadPlayerAndMusic 0x46ac8c. False when the save was corrupt (and the nested call ran). */
  async loadPlayerAndMusic() {
    const d = this.data;
    if (d.hasCurrent() && !d.loadCurrent()) {
      // A plain ShowMessage in the original; here the menu's own dialog.
      await this.rt.dialog('De gegevens van de speler zijn beschadigd. De gegevens gaan verloren.', base.DLG_OK, true);
      await this.newPlayerOrRaceMenu();
      return false;
    }
    this.rt.startMusic();
    return true;
  }

  /** NewPlayerOrRaceMenu 0x46936c. */
  async newPlayerOrRaceMenu() {
    if (!(await this.loadPlayerAndMusic())) return;
    const d = this.data;
    if (!d.save) {
      const pn = this.rt.playerName;
      pn.btnCancel.visible = false;
      pn.btnOk.x = Math.trunc((pn.w - pn.btnOk.w) / 2);
      pn.txtPlayerName.text = d.string(75);
      do await this.rt.showModal(pn);
      while (pn.txtPlayerName.text === '');
      d.newGame(pn.txtPlayerName.text);
    }
    if (await this.recoverResult()) return;
    await this.rt.showScreen(await this.rt.singleton(this.rt.classes.TfrmRaceMenu));
  }

  async show(name) {
    await this.rt.showScreen(await this.rt.singleton(this.rt.classes[name]));
  }

  /** The race rows of game.ini [RACERS] plus the player, sorted by time (0x4691f8). */
  raceRows(L, playerCar) {
    const d = this.data;
    const g = d.game;
    const rows = g.racers.map((r) => ({
      isPlayer: false, position: r.position, time: r.time, league: L, car: r.car, name: d.stat.leagues[L].cars[r.car].driver,
    }));
    rows.push({ isPlayer: true, position: g.position, time: g.trackTime, league: L, car: playerCar, name: d.save.name });
    return delphiSort(rows, (a, b) => a.time - b.time);
  }

  /** ReturnQuickRace 0x4695ac. */
  async returnQuickRace() {
    if (!(await this.loadPlayerAndMusic())) return;
    const d = this.data;
    const s = d.save;
    const q = s.qr;
    const g = d.game;
    d.gameMode = 0;
    const hs = d.scores.track(q.league, q.track);
    if (!g.finished) return this.show('TfrmQuickRaceMenu');
    const hadGold = s.results.bestPos[q.track] === 0;
    if (s.results.bestPos[q.track] > g.position) s.results.bestPos[q.track] = g.position;
    s.results.table = this.raceRows(q.league, q.car);
    if (g.lapCount !== q.laps) throw new Error(`GAME.INI lapcount = ${g.lapCount}, while quickrace nr of laps = ${q.laps}.`);
    s.results.laps = g.laps.slice();
    d.scores.clearNew();
    if (q.car !== 7) for (const lap of g.laps) HighScores.add(hs.laps, { name: s.name, league: q.league, car: q.car, time: lap });
    s.setMoney(s.money + (d.stat.qrPrize[g.position] ?? 0), d.stat);
    if (g.position === 0 && !hadGold) return this.show('TfrmBonus1stPlace');
    if (hs.laps.some((e) => e.isNew)) return this.show('TfrmHallOfFameFlow');
    return this.show('TfrmQuickRaceResultsMenu');
  }

  /** ReturnTimeTrial 0x469b5c. */
  async returnTimeTrial() {
    if (!(await this.loadPlayerAndMusic())) return;
    const d = this.data;
    const s = d.save;
    const t = s.tt;
    const g = d.game;
    d.gameMode = 1;
    const hs = d.scores.track(t.league, t.track);
    t.laps = g.lapCount;
    if (t.laps === 0) return this.show('TfrmTimeTrialMenu');
    s.results.laps = delphiSort(g.laps.slice(), (a, b) => a - b);
    if (s.results.laps.length && s.results.laps[0] < d.stat.leagues[t.league].ttQualify[t.track]) s.results.ttQualified[t.track] = true;
    d.scores.clearNew();
    // The tournament garage's current car is tested, not the Time Trial car (original quirk).
    const gc = s.garageCar;
    if (!gc || gc.car !== 7) for (const lap of g.laps) HighScores.add(hs.laps, { name: s.name, league: t.league, car: t.car, time: lap });
    hs.totals.length = Math.min(hs.totals.length, 3);
    s.modified = true;
    const allBeaten = s.results.ttQualified.every(Boolean);
    if (allBeaten && !s.results.carOpen[0][9]) return this.show('TfrmTTBonusCar');
    if (hs.laps.some((e) => e.isNew)) return this.show('TfrmHallOfFameFlow');
    return this.show('TfrmTimeTrialResults');
  }

  /** ReturnTournament 0x469f14. */
  async returnTournament() {
    if (!(await this.loadPlayerAndMusic())) return;
    const d = this.data;
    const s = d.save;
    const g = d.game;
    const car = s.garageCar;
    if (!car) throw new Error('Assertion failed: garage is empty');
    const ts = s.tournament;
    const L = ts.current;
    const ls = ts.standings[L];
    const lg = d.stat.leagues[L];
    const k = ls.slot;
    d.gameMode = 2;
    const leagueMenu = await this.rt.singleton(this.rt.classes.TfrmLeagueMenu);
    if (!g.finished) return this.show('TfrmLeagueMenu');
    const rows = this.raceRows(L, car.car);
    if (g.lapCount !== lg.laps[k]) throw new Error(`GAME.INI lapcount = ${g.lapCount}, while league nr of laps = ${lg.laps[k]}.`);
    ls.tracks.push({ results: rows, laps: g.laps.slice() });
    ls.points = pointsUpTo(ls, k, d.stat.leaguePoints);
    const won = d.playerLeagueRank(L) <= lg.leagueQualify && k === lg.trackIdx.length - 1;
    if (won) ls.state = 2;
    ts.checkpointMoney = g.checkpointMoney;
    ts.radarBonus = g.radarBonus;
    const radarMoney = lg.radarBonus * g.radarBonus;
    const prize = lg.prize[rows.findIndex((r) => r.isPlayer)] ?? 0;
    const flow2 = await this.rt.singleton(this.rt.classes.TfrmLeagueResults2Flow);
    Object.assign(flow2, { oldMoney: s.money, prize, radarMoney });
    s.setMoney(s.money + prize + radarMoney + g.checkpointMoney, d.stat);
    car.damage = g.damage;
    d.scores.clearNew();
    const hs = d.scores.track(L, lg.trackIdx[k]);
    if (car.car !== 7) {
      const e = { name: s.name, league: L, car: car.car };
      for (const lap of g.laps) HighScores.add(hs.laps, { ...e, time: lap });
      HighScores.add(hs.totals, { ...e, time: g.trackTime });
    }
    leagueMenu.advanceLeague = false;
    if (won && L === 2) return this.show('TfrmFinishedTournament');
    if (won) {
      leagueMenu.advanceLeague = true;
      return this.show('TfrmFinishedLeague1');
    }
    if ([...hs.laps, ...hs.totals].some((x) => x.isNew)) return this.show('TfrmHallOfFameFlow');
    return this.show('TfrmLeagueResults1Flow');
  }

  /**
   * Application.Terminate: DataDestroy writes MENU.INI, the race hand-off, Current.rcr and
   * Scores.dat; then the launcher runs the race (EXITCODE 40) and a new menu process, or ends.
   */
  async terminate() {
    if (this.ended) return;
    this.ended = true;
    const d = this.data;
    d.shutdown();
    this.rt.close();
    this.rt = null;
    if (d.exitCode === 40) {
      await this.app.startRace();
      this.padResync = true;
      await this.startProcess(true);
    } else {
      this.app.backToChooser();
    }
  }

  /** A pad button as the key event the runtime reads (vkOf uses key and code). */
  padKey(code, pressed) {
    const key = code === 'KeyE' ? 'e' : code;
    const e = { key, code, keyCode: 0, shiftKey: false, altKey: false, ctrlKey: false, repeat: false, target: null, preventDefault() {}, stopPropagation() {} };
    if (pressed) this.rt.keyDown(e);
    else this.rt.keyUp(e);
  }

  close() {
    if (this.rt) this.rt.close();
    this.rt = null;
  }

  hideAll() {
    if (this.rt && this.rt.edit) this.rt.edit.el.remove();
    if (this.rt) this.rt.edit = null;
  }

  relayout() {
    if (!this.rt) return;
    this.rt.relayout();
    const intro = this.rt.instances.get(this.rt.classes.TfrmIntro);
    if (intro && intro.video) intro.layout();
  }

  frame() {
    if (this.rt) {
      if (this.padResync) {
        this.pad.resync();
        this.padResync = false;
      }
      this.pad.pollMenu((code, pressed) => this.padKey(code, pressed));
      this.rt.frame();
      const now = performance.now();
      if (!(now - this.savedAt < AUTOSAVE_MS)) {
        this.savedAt = now;
        this.autosave();
      }
    }
  }

  visibility(shown) {
    if (!shown) this.autosave();
  }
}

export { MENU_DIR };
