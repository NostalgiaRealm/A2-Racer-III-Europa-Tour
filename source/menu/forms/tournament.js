// Tournament mode: league choice and menu, results, bonus, try-again, finish screens, garage and
// showroom. Behaviour: docs/menu/tournament.md (section numbers in the comments).
import { TGameMenuScreen, startRace, formatMoney, formatMoneySplit, DLG_OK, DLG_YES_NO } from './base.js';
import { pointsUpTo } from '../model.js';

const MR_YES = 6;
// 11.3: showroom tables (the first 8 entries of the Quick Race tables, 0x474c60/6c/50).
const COLOUR_OF = [0, 1, 0, 1, 0, 1, 0, 0];
const MODEL_OF = [0, 0, 1, 1, 2, 2, 3, 4];
const CAR_OF = [0, 2, 4, 6, 7, 8, 9, 1, 3, 5, 6, 7, 8, 9];
const TUNE_CHECKS = ['chkMotor', 'chkTires', 'chkTurbo', 'chkBrakes', 'chkGears'];
const TUNE_WAVES = ['wavTUmotor', 'wavTUTires', 'wavTUturbo', 'wavTUbrakes', 'wavTUgears'];

class TournamentScreen extends TGameMenuScreen {
  get ts() {
    return this.save.tournament;
  }

  get L() {
    return this.ts.current;
  }

  get standing() {
    return this.ts.standings[this.L];
  }

  get league() {
    return this.stat.leagues[this.L];
  }

  /** 0x44e6b8 with min(volume, 20): the music ducks under a spoken screen. */
  duckMusic() {
    const st = this.save.settings;
    this.rt.applyMusicVolume(Math.min(st.musicVolume, 20), st.musicOn);
  }

  restoreMusic() {
    this.rt.applyMusicVolume();
  }

  /** TTrackHighScore(league, slot): a new lap or total (0x44d224 / 0x44d264). */
  hasNewRecord(l, slot) {
    const track = this.stat.leagues[l].trackIdx[slot];
    const hs = this.data.scores.track(l, track);
    return [...hs.laps, ...hs.totals].some((e) => e.isNew);
  }

  setMoneyLabels(lblPound, lblMoney, n) {
    const m = formatMoneySplit(this.data.locale, n);
    lblPound.setCaption(m.sym);
    lblMoney.setCaption(m.text);
    lblMoney.alignment = m.align;
  }
}

// --- 5.2 TfrmTournamentMenu --------------------------------------------------------------------

export class TfrmTournamentMenu extends TournamentScreen {
  FormShow() {
    this.rt.preloadWaves(...[0, 1, 2].filter((l) => this.ts.open[l] && this.ts.standings[l].state !== 1).map((l) => `wavWelcome${l + 1}`));
    this.setFocus(this.btnLeague1);
  }

  /**
   * The page was closed after a group's last race and before its decision. In the original that
   * decision always followed, as nothing between can be left. Without it the last track could be
   * raced again, or a won bonus car was gone. The results come back first, and lead to it (P-24).
   */
  async openDecision(l) {
    const { ts, data } = this;
    const done = (k) => ts.standings[k].tracks.length >= this.stat.leagues[k].trackIdx.length;
    const rank = (k) => data.playerLeagueRank(k);
    const bonusOpen = (k) => ts.standings[k].state === 2 && done(k) && !ts.standings[k].flags[6] && rank(k) <= Math.min(3, this.stat.leagues[k].leagueQualify);
    let k = -1;
    if (ts.standings[l].state === 1 && done(l)) k = l;
    else if (bonusOpen(l)) k = l;
    else if (l > 0 && !ts.standings[l].tracks.length && bonusOpen(l - 1)) k = l - 1;
    if (k < 0) return false;
    ts.current = k;
    const s = ts.standings[k];
    const C = this.rt.classes;
    const lg = this.stat.leagues[k];
    const g = data.game;
    const prize = lg.prize[s.tracks[s.tracks.length - 1].results.findIndex((r) => r.isPlayer)] ?? 0;
    const radarMoney = g.finished ? lg.radarBonus * g.radarBonus : 0;
    const flow2 = await this.rt.singleton(C.TfrmLeagueResults2Flow);
    Object.assign(flow2, { oldMoney: Math.max(0, this.save.money - prize - radarMoney - ts.checkpointMoney), prize, radarMoney });
    (await this.rt.singleton(C.TfrmLeagueMenu)).advanceLeague = s.state === 2 && k < 2;
    s.slot = lg.trackIdx.length - 1;
    this.gotoScreen(C.TfrmLeagueResults1Flow);
    return true;
  }

  /** EnterLeague 0x467798. */
  async enterLeague(l) {
    if (await this.openDecision(l)) return;
    const s = this.ts.standings[l];
    this.ts.current = l;
    this.save.modified = true;
    if (s.state === 1) {
      this.gotoScreen(this.rt.classes.TfrmLeagueMenu);
      return;
    }
    if (s.state === 2) s.tracks = [];
    s.slot = 0;
    s.state = 1;
    this.gotoScreen(this.rt.classes.TfrmWelcomeLeague);
  }

  async lockedLeague(l) {
    const d = this.data;
    const text = d.string(27).replace(/%s/g, () => '\u0000').split('\u0000');
    const args = l === 1 ? [d.string(66), d.string(65), d.string(66)] : [d.string(67), d.string(66), d.string(67)];
    await this.rt.dialog(text.map((p, i) => p + (args[i] ?? '')).join(''), DLG_OK, true);
  }

  btnLeague1Click() {
    this.enterLeague(0);
  }

  btnLeague2Click() {
    if (this.ts.open[1]) this.enterLeague(1);
    else this.lockedLeague(1);
  }

  btnLeague3Click() {
    if (this.ts.open[2]) this.enterLeague(2);
    else this.lockedLeague(2);
  }

  btnOptionsClick() {
    this.gotoScreen(this.rt.classes.TfrmOptionsMenuSide);
  }

  btnExitClick() {
    this.gotoScreen(this.rt.classes.TfrmRaceMenu);
  }
}

// --- 5.3 TfrmWelcomeLeague -----------------------------------------------------------------------

export class TfrmWelcomeLeague extends TournamentScreen {
  FormShow() {
    const d = this.data;
    this.duckMusic();
    // After a won league TS.current is still the old one; the league menu advances it.
    this.idx = this.standing.tracks.length === 0 ? this.L : this.L + 1;
    const first = [48, 52, 56][this.idx];
    this.rt.playWave(`wavWelcome${this.idx + 1}`);
    this.lblText.setCaption([0, 1, 2, 3].map((k) => d.string(first + k)).join('\n\r'));
    this.lblWelcome.setCaption(d.string(7).replace('%s', String.fromCharCode(65 + this.idx)));
    this.setFocus(this.btnContinue);
  }

  btnContinueClick() {
    this.restoreMusic();
    this.rt.stopWave(`wavWelcome${this.idx + 1}`);
    this.gotoScreen(this.rt.classes.TfrmLeagueMenu);
  }
}

// --- 5.4 TfrmLeagueMenu ----------------------------------------------------------------------------

export class TfrmLeagueMenu extends TournamentScreen {
  advanceLeague = false;

  FormShow() {
    const d = this.data;
    const ts = this.ts;
    if (!this.advanceLeague) {
      const s = this.standing;
      if (s.slot < this.league.trackIdx.length - 1) s.slot = s.tracks.length;
    } else {
      ts.current += 1;
      this.standing.slot = 0;
      this.advanceLeague = false;
    }
    const L = this.L;
    const s = this.standing;
    s.state = 1;
    this.save.modified = true;
    this.lblTitle.setCaption(d.string(65 + L));
    this.lblLeagueDes.setCaption(d.string(35 + L));
    this.setMoneyLabels(this.lblPound, this.lblMoney, this.save.money);
    this.lblPosition.setCaption(d.ordinal(s.points.length ? d.playerLeagueRank(L) + 1 : this.stat.startPos + 1));
    // QR track unlock by locale (0x466968).
    const unlock = d.locale === 0 || d.locale === 2 ? [[1, 4, 7], [2, 7, 6]] : [[1, 7, 7], [2, 8, 8]];
    for (const [l, slot, track] of unlock) if (L === l && s.slot === slot) this.save.results.trackOpen[track] = true;
    this.btnResults.setEnabled(s.tracks.length > 0);
    this.imgCurrentTrack.load(this.stat.tracks[this.league.trackIdx[s.slot]].small + '.bmp');
    const car = this.save.garageCar;
    if (!car) this.aviCurrentCar.setActive(false);
    else {
      this.aviCurrentCar.open(this.stat.leagues[car.league].cars[car.car].avi);
      this.aviCurrentCar.visible = true;
      this.aviCurrentCar.setActive(true);
      this.stiDamage.set(car.damage);
    }
    this.setFocus(this.btnContinue);
  }

  FormHide() {
    this.aviCurrentCar.setActive(false);
  }

  grdPrizesDrawCell(grid, g, rect, selected, col, row) {
    if (col === 0) grid.text(g, grid.font, String(row + 1), rect, 0, 1);
    else grid.text(g, grid.font, formatMoney(this.data.locale, this.league.prize[row] ?? 0), rect, 2, 1);
  }

  async btnRestartClick() {
    if ((await this.rt.dialog(this.data.string(3), DLG_YES_NO, true)) !== MR_YES) return;
    const s = this.standing;
    s.tracks = [];
    s.slot = 0;
    this.save.modified = true;
    this.imgCurrentTrack.load(this.stat.tracks[this.league.trackIdx[0]].small + '.bmp');
    this.lblPosition.setCaption(this.data.ordinal(7));
    this.btnResults.setEnabled(false);
    this.setFocus(this.btnContinue);
  }

  async btnContinueClick() {
    const car = this.save.garageCar;
    if (!car) await this.rt.dialog(this.data.string(2), DLG_OK, true);
    else if (car.league === this.L) await startRace(this, 2);
    else await this.rt.dialog(this.data.string(30), DLG_OK, true);
  }

  async btnTrackInfoClick() {
    const ti = await this.rt.singleton(this.rt.classes.TfrmTrackInfo);
    await ti.loadTrack(this.league.trackIdx[this.standing.slot]);
    this.gotoScreen(this.rt.classes.TfrmTrackInfo);
  }

  btnGarageClick() {
    this.gotoScreen(this.rt.classes.TfrmGarage);
  }

  btnShowRoomClick() {
    this.gotoScreen(this.rt.classes.TfrmShowRoom);
  }

  btnResultsClick() {
    this.gotoScreen(this.rt.classes.TfrmLeagueResults1Side);
  }

  btnOptionsClick() {
    this.gotoScreen(this.rt.classes.TfrmOptionsMenuSide);
  }

  btnExitClick() {
    this.gotoScreen(this.rt.classes.TfrmRaceMenu);
  }
}

// --- 7. League results 1: track positions and league points --------------------------------------

class LeagueResults1 extends TournamentScreen {
  get helpTopic() {
    return 'TfrmLeagueResults1Base';
  }

  FormShow() {
    this.showSlot(this.standing.tracks.length - 1);
  }

  /** ShowSlot 0x4635c4: the points up to slot k (0x4634bc), sorted descending (0x463488). */
  showSlot(k) {
    this.k = Math.max(k, 0);
    const s = this.standing;
    this.points = pointsUpTo(s, this.k, this.stat.leaguePoints);
    this.imgCurrentTrack.load(this.stat.tracks[this.league.trackIdx[this.k]].small + '.bmp');
    const slot = s.tracks[this.k];
    this.winnerTime = slot && slot.results.length ? slot.results[0].time : 0;
    this.invalidate();
  }

  grdPositionsDrawCell(grid, g, rect, selected, col, row) {
    const slot = this.standing.tracks[this.k];
    const r = slot && slot.results[row];
    if (!r) return;
    const font = r.isPlayer ? grid.fontHighlight : grid.font;
    if (col === 0) grid.text(g, font, String(row + 1), rect, 0, 0);
    else if (col === 1) this.drawIcon(g, r.league, r.car, rect);
    else if (col === 2) grid.text(g, font, row === 0 ? this.data.formatTime(r.time) : '+ ' + this.data.formatTime(r.time - this.winnerTime), rect, 0, 0);
  }

  grdPointsDrawCell(grid, g, rect, selected, col, row) {
    const e = this.points && this.points[row];
    if (!e) return;
    const font = e.isPlayer ? grid.fontHighlight : grid.font;
    if (col === 0) grid.text(g, font, String(row + 1), rect, 0, 0);
    else if (col === 1) this.drawIcon(g, this.L, e.car, rect);
    else grid.text(g, font, String(e.points), rect, 2, 0);
  }

  drawIcon(g, league, car, rect) {
    const c = this.stat.leagues[league] && this.stat.leagues[league].cars[car];
    const img = c && this.rt.iconCache(c.icon + '.bmp');
    if (img) g.drawImage(img, rect.x, rect.y);
  }

  btnPrevTrackClick() {
    const n = this.standing.tracks.length;
    if (n) this.showSlot((this.k + n - 1) % n);
  }

  btnNextTrackClick() {
    const n = this.standing.tracks.length;
    if (n) this.showSlot((this.k + 1) % n);
  }

  btnHallOfFameClick() {
    this.gotoScreen(this.rt.classes.TfrmHallOfFameSide);
  }
}

export class TfrmLeagueResults1Flow extends LeagueResults1 {
  FormShow() {
    super.FormShow();
    this.setFocus(this.btnContinue);
  }

  btnContinueClick() {
    this.gotoScreen(this.rt.classes.TfrmLeagueResults2Flow);
  }
}

export class TfrmLeagueResults1Side extends LeagueResults1 {
  FormShow() {
    super.FormShow();
    this.setFocus(this.btnContinue);
  }

  btnContinueClick() {
    this.gotoScreen(this.rt.classes.TfrmLeagueResults2Side);
  }

  btnBackClick() {
    this.goBack();
  }
}

// --- 8. League results 2: lap times (and the money, Flow) ---------------------------------------

class LeagueResults2 extends TournamentScreen {
  get helpTopic() {
    return 'TfrmLeagueResults2Base';
  }

  FormShow() {
    this.showSlot(this.standing.tracks.length - 1);
  }

  showSlot(k) {
    this.k = Math.max(0, k);
    const slot = this.standing.tracks[this.k];
    this.imgCurrentTrack.load(this.stat.tracks[this.league.trackIdx[this.k]].small + '.bmp');
    const player = slot && slot.results.find((r) => r.isPlayer);
    this.playerTotal = player ? player.time : 0;
    this.grdPlayerTimes.setRowCount((this.league.laps[this.k] ?? 0) + 1);
    this.invalidate();
  }

  grdPlayerTimesDrawCell(grid, g, rect, selected, col, row) {
    const d = this.data;
    const last = row === this.grdPlayerTimes.rowCount - 1;
    if (col === 0) grid.text(g, grid.font, last ? d.string(68) : `${d.string(69)} ${row + 1}`, rect, 0, 0);
    else {
      const slot = this.standing.tracks[this.k];
      const ms = last ? this.playerTotal : slot ? slot.laps[row] ?? 0 : 0;
      grid.text(g, grid.font, d.formatTime(ms), rect, 2, 0);
    }
  }

  btnPrevTrackClick() {
    const n = this.standing.tracks.length;
    if (n) this.showSlot((this.k + n - 1) % n);
  }

  btnNextTrackClick() {
    const n = this.standing.tracks.length;
    if (n) this.showSlot((this.k + 1) % n);
  }

  btnBackClick() {
    this.goBack();
  }

  btnHallOfFameClick() {
    this.gotoScreen(this.rt.classes.TfrmHallOfFameSide);
  }
}

export class TfrmLeagueResults2Flow extends LeagueResults2 {
  /** Set by the post-race import (+0x360 / +0x364 / +0x368). */
  oldMoney = 0;
  prize = 0;
  radarMoney = 0;

  FormShow() {
    super.FormShow();
    this.setFocus(this.btnContinue);
  }

  grdBonusDrawCell(grid, g, rect, selected, col, row) {
    const d = this.data;
    const values = [this.oldMoney, this.ts.checkpointMoney, this.radarMoney, this.prize, this.save.money];
    if (row > 4) return;
    if (col === 0) grid.text(g, grid.font, d.string(70 + row), rect, 0, 0);
    else grid.text(g, grid.font, formatMoney(d.locale, values[row]), rect, 2, 0);
  }

  /** 0x45fe60: the league decision. */
  btnContinueClick() {
    const C = this.rt.classes;
    const r = this.data.playerLeagueRank(this.L);
    const s = this.standing;
    const q = this.league.leagueQualify;
    if (s.slot < this.league.trackIdx.length - 1) this.gotoScreen(C.TfrmLeagueMenu);
    else if (r > q) this.gotoScreen(r < 3 && !s.flags[6] ? C.TfrmBonusCar : C.TfrmTryAgain);
    else if (r <= 3 && !s.flags[6]) this.gotoScreen(C.TfrmBonusCar);
    else if (this.L === 2) {
      s.state = 2;
      this.gotoScreen(C.TfrmTournamentMenu);
    } else this.gotoScreen(C.TfrmWelcomeLeague);
  }
}

export class TfrmLeagueResults2Side extends LeagueResults2 {
  FormShow() {
    super.FormShow();
    this.setFocus(this.btnContinue);
  }

  btnContinueClick() {
    this.gotoScreen(this.rt.classes.TfrmLeagueMenu);
  }
}

// --- 9. Bonus car and try again --------------------------------------------------------------------

export class TfrmBonusCar extends TournamentScreen {
  /** FormCreate 0x45f2c8: once per menu run, so not again on the way back from Help (P-22). */
  FormShow() {
    this.setFocus(this.btnContinue);
    if (this.granted) return;
    this.granted = true;
    const L = this.L;
    const s = this.standing;
    if (s.flags[6]) throw new Error('Entered Bonus Car screen, but car already unlocked.');
    this.imgBonusCar.load(this.stat.leagues[L].cars[6].image + '.bmp');
    s.flags[6] = 1;
    this.save.results.carOpen[L][6] = true;
    this.save.modified = true;
    this.lblCongratulations.setCaption(this.data.string(6).replace('%s', this.data.string(65 + L)));
  }

  btnContinueClick() {
    const C = this.rt.classes;
    if (this.standing.state === 2) this.gotoScreen(this.L !== 2 ? C.TfrmWelcomeLeague : C.TfrmTournamentMenu);
    else this.gotoScreen(C.TfrmTryAgain);
  }
}

export class TfrmTryAgain extends TournamentScreen {
  FormShow() {
    const d = this.data;
    this.lblTooBad.setCaption(d.string(1).replace('%s', d.ordinalWord(d.playerLeagueRank(this.L) + 1)));
    this.lblGoal.setCaption(d.string(60));
    this.imgTooBad.load('toobad.bmp');
    this.setFocus(this.btnTryAgain);
  }

  btnTryAgainClick() {
    const s = this.standing;
    s.slot = 0;
    // 0x46ca40 sets the slot only: the points list stays until the next race's import.
    s.tracks = [];
    this.save.modified = true;
    this.gotoScreen(this.rt.classes.TfrmLeagueMenu);
  }

  btnExitClick() {
    this.standing.state = 2;
    this.save.modified = true;
    this.gotoScreen(this.rt.classes.TfrmRaceMenu);
  }
}

// --- 10. League and tournament won ---------------------------------------------------------------

export class TfrmFinishedLeague1 extends TournamentScreen {
  /** FormCreate 0x468264: once per menu run, so not again on the way back from Help (P-22). */
  FormShow() {
    this.setFocus(this.btnContinue);
    if (this.granted) return;
    this.granted = true;
    const L = this.L;
    this.wonLeague = L;
    this.duckMusic();
    if (L === 0) this.rt.playWave('wavFinLeague1');
    else if (L === 1) this.rt.playWave('wavFinLeague2');
    this.ts.open[L + 1] = true;
    const g = this.save.garage;
    g.cars.push({ damage: 0, tuneUps: [0, 0, 0, 0, 0], league: L + 1, car: 0 });
    g.selected = g.cars.length - 1;
    this.save.modified = true;
    this.imgCar.load(this.stat.leagues[L + 1].cars[0].image + '.bmp');
    this.lblWinCar.setCaption(this.data.string(9));
  }

  btnContinueClick() {
    this.restoreMusic();
    const L = this.wonLeague;
    const last = this.stat.leagues[L].trackIdx.length - 1;
    this.gotoScreen(this.hasNewRecord(L, last) ? this.rt.classes.TfrmHallOfFameFlow : this.rt.classes.TfrmLeagueResults1Flow);
  }
}

export class TfrmFinishedTournament extends TournamentScreen {
  /** FormCreate 0x46869c: once per menu run, so not again on the way back from Help (P-22). */
  FormShow() {
    this.setFocus(this.btnContinue);
    if (this.granted) return;
    this.granted = true;
    this.imgCar.load(this.stat.leagues[this.L].cars[7].image + '.bmp');
    this.duckMusic();
    this.rt.playWave('wavFinLeague3');
    for (let l = 0; l < 3; l++) {
      this.ts.standings[l].flags[7] = 1;
      this.save.garage.cars.push({ damage: 0, tuneUps: [1, 1, 1, 1, 1], league: l, car: 7 });
      this.save.results.carOpen[l][7] = true;
    }
    // The literal 0xF4240: Static.ini's WINMONEY is never read.
    this.save.setMoney(this.save.money + 1000000, this.stat);
  }

  btnContinueClick() {
    this.restoreMusic();
    const last = this.stat.leagues[2].trackIdx.length - 1;
    this.gotoScreen(this.hasNewRecord(2, last) ? this.rt.classes.TfrmHallOfFameFlow : this.rt.classes.TfrmLeagueResults1Flow);
  }
}

// --- 11.2 TfrmGarage -------------------------------------------------------------------------------

const copyGarage = (g) => ({ selected: g.selected, cars: g.cars.map((c) => ({ ...c, tuneUps: [...c.tuneUps] })) });

export class TfrmGarage extends TournamentScreen {
  FormShow() {
    this.pending = false;
    this.garage = copyGarage(this.save.garage);
    const sym = this.data.locale === 0 || this.data.locale === 2 ? '£' : '';
    this.lblPound.setCaption(sym);
    this.lblPound3.setCaption(sym);
    this.setLocalMoney(this.save.money);
    if (this.garage.cars.length) this.selectCar(this.garage.selected);
    this.refresh();
    this.duckMusic();
    this.rt.preloadWaves(...TUNE_WAVES, 'wavMotorBeforeTurbo');
    this.setFocus(this.btnOk);
  }

  FormHide() {
    this.aviCurrentCar.setActive(false);
  }

  setLocalMoney(n) {
    this.money = n;
    this.lblPlayerMoney.setCaption(formatMoney(this.data.locale, n));
  }

  get car() {
    return this.garage.cars[this.garage.selected] || null;
  }

  staticCar(c = this.car) {
    return this.stat.leagues[c.league].cars[c.car];
  }

  /** SelectCar 0x4651b8. */
  selectCar(i) {
    if (!this.garage.cars.length) {
      this.aviCurrentCar.setActive(false);
      return;
    }
    this.garage.selected = i;
    const sc = this.staticCar();
    this.aviCurrentCar.open(sc.avi);
    this.aviCurrentCar.visible = true;
    this.aviCurrentCar.setActive(true);
    this.repairCost = this.car.damage * sc.repair;
    this.pending = false;
    this.refresh();
  }

  /** Refresh 0x465900. */
  refresh() {
    const n = this.garage.cars.length;
    this.btnSell.setEnabled(n > 0);
    this.btnPrevCar.setEnabled(n > 0);
    this.btnNextCar.setEnabled(n > 0);
    this.btnBuyTuneUp.setEnabled(this.pending);
    this.lblTuneUpValue.setCaption('');
    const car = this.car;
    if (!car) {
      for (const s of [this.stiSpeed, this.stiAcceleration, this.stiHandling, this.stiBrakes, this.stiDamage]) s.set(0, 0);
      for (const k of TUNE_CHECKS) {
        this[k].checked = false;
        this[k].setEnabled(false);
      }
      this.btnRepair.setEnabled(false);
      this.lblLeague.setCaption('');
      this.lblValue.setCaption('');
      this.lblDamageValue.setCaption('');
      return;
    }
    const sc = this.staticCar();
    this.lblLeague.setCaption(this.data.string(65 + car.league));
    this.stiDamage.set(car.damage);
    this.setMoneyLabels(this.lblPound3, this.lblDamageValue, this.repairCost);
    this.btnRepair.setEnabled(car.damage >= 1 && this.money >= sc.repair * 5);
    TUNE_CHECKS.forEach((k, i) => {
      this[k].checked = !!car.tuneUps[i] || (this.pending && this.selected === i);
      this[k].setEnabled(!car.tuneUps[i]);
    });
    if (this.pending) this.lblTuneUpValue.setCaption(formatMoney(this.data.locale, sc.tuneUps[this.selected].price));
    const stat = { speed: sc.speed, accel: sc.accel, brakes: sc.brakes, handling: sc.handling };
    let price = sc.price;
    car.tuneUps.forEach((b, i) => {
      if (!b) return;
      const t = sc.tuneUps[i];
      for (const k of Object.keys(stat)) stat[k] += t[k];
      price += t.price;
    });
    const delta = this.pending ? sc.tuneUps[this.selected] : { speed: 0, accel: 0, brakes: 0, handling: 0 };
    this.stiSpeed.set(stat.speed, delta.speed);
    this.stiAcceleration.set(stat.accel, delta.accel);
    this.stiHandling.set(stat.handling, delta.handling);
    this.stiBrakes.set(stat.brakes, delta.brakes);
    this.value = Math.trunc((price * this.stat.devaluation) / 100) - this.stat.leagues[car.league].damageCost * (car.damage * 2);
    this.setMoneyLabels(this.lblPound, this.lblValue, this.value);
    if (!this.pending) this.lblTuneUpValue.setCaption(formatMoney(this.data.locale, 0));
    this.invalidate();
  }

  tuneClick(i) {
    if (this[TUNE_CHECKS[i]].checked) {
      this.selected = i;
      this.pending = true;
    }
    this.refresh();
  }

  chkMotorClick() {
    this.tuneClick(0);
  }

  chkTiresClick() {
    this.tuneClick(1);
  }

  chkTurboClick() {
    this.tuneClick(2);
  }

  chkBrakesClick() {
    this.tuneClick(3);
  }

  chkGearsClick() {
    this.tuneClick(4);
  }

  async btnBuyTuneUpClick() {
    const car = this.car;
    const t = this.staticCar().tuneUps[this.selected];
    if (this.selected === 2 && !car.tuneUps[0]) {
      this.rt.playWave('wavMotorBeforeTurbo');
      await this.rt.dialog(this.data.string(64), DLG_OK, true);
    } else if (this.money < t.price) {
      await this.rt.dialog(this.data.string(5), DLG_OK, true);
    } else {
      this.setLocalMoney(this.money - t.price);
      car.tuneUps[this.selected] = 1;
      this.pending = false;
      this.rt.playWave(TUNE_WAVES[this.selected]);
      this.refresh();
    }
  }

  /** 0x465838: a full step is charged even with less than 5 damage left. */
  btnRepairClick() {
    const step = this.staticCar().repair * 5;
    this.car.damage = Math.max(this.car.damage - 5, 0);
    this.repairCost = Math.max(this.repairCost - step, 0);
    this.setLocalMoney(this.money - step);
    this.repaired = true;
    this.refresh();
  }

  async btnSellCarClick() {
    const d = this.data;
    if (this.money + this.value < this.stat.leagues[0].cars[0].price && this.garage.cars.length === 1) {
      await this.rt.dialog(d.string(4), DLG_OK, true);
      return;
    }
    if ((await this.rt.dialog(d.string(39), DLG_YES_NO, true)) !== MR_YES) return;
    this.setLocalMoney(this.money + this.value);
    this.garage.cars.splice(this.garage.selected, 1);
    this.garage.selected = 0;
    this.pending = false;
    this.selectCar(0);
    this.refresh();
  }

  btnPrevCarClick() {
    const n = this.garage.cars.length;
    if (n) this.selectCar((this.garage.selected + n - 1) % n);
  }

  btnNextCarClick() {
    const n = this.garage.cars.length;
    if (n) this.selectCar((this.garage.selected + 1) % n);
  }

  btnOkClick() {
    this.save.garage = copyGarage(this.garage);
    this.save.setMoney(this.money, this.stat);
    this.restoreMusic();
    this.goBack();
  }

  btnCancelClick() {
    this.restoreMusic();
    this.goBack();
  }
}

// --- 11.3 TfrmShowRoom -----------------------------------------------------------------------------

export class TfrmShowRoom extends TournamentScreen {
  FormShow() {
    this.garage = copyGarage(this.save.garage);
    this.setLocalMoney(this.save.money);
    this.showCar(0);
    if (this.data.locale === 1 || this.data.locale === 3) this.lblCarName.font.px = Math.round(((this.L === 2 ? 8 : 10) * 96) / 72);
    this.setFocus(this.btnOk);
  }

  FormHide() {
    this.aviCurrentCar.setActive(false);
  }

  setLocalMoney(n) {
    this.money = n;
    this.lblPlayerMoney.setCaption(formatMoney(this.data.locale, n));
  }

  /** ShowCar 0x464534. */
  showCar(c) {
    this.c = c;
    this.carLeague = this.L;
    const car = this.stat.leagues[this.carLeague].cars[c];
    this.aviCurrentCar.visible = false;
    this.aviCurrentCar.setActive(false);
    this.aviCurrentCar.open(car.avi);
    this.lblCarName.setCaption(car.name);
    this.price = car.price;
    this.setMoneyLabels(this.lblPound, this.lblCarPrice, car.price);
    if (this.standing.flags[c] === 1) {
      this.btnBuyCar.setEnabled(true);
      this.aviCurrentCar.visible = true;
      this.aviCurrentCar.setActive(true);
    } else {
      // lblLocked is never cleared: the playing AVI covers it.
      this.lblLocked.setCaption(car.lockText);
      this.btnBuyCar.setEnabled(false);
    }
    this.stiSpeed.set(car.speed);
    this.stiAcceleration.set(car.accel);
    this.stiHandling.set(car.handling);
    this.stiBrakes.set(car.brakes);
  }

  btnPrevCarClick() {
    const model = (MODEL_OF[this.c] + 4) % 5;
    this.showCar(CAR_OF[COLOUR_OF[this.c] * 7 + model]);
  }

  btnNextCarClick() {
    const model = (MODEL_OF[this.c] + 1) % 5;
    this.showCar(CAR_OF[COLOUR_OF[this.c] * 7 + model]);
  }

  btnNextColorClick() {
    this.showCar(CAR_OF[(1 - COLOUR_OF[this.c]) * 7 + MODEL_OF[this.c]]);
  }

  async btnBuyCarClick() {
    const d = this.data;
    if (this.money < this.price) {
      await this.rt.dialog(d.string(22), DLG_OK, true);
      return;
    }
    if ((await this.rt.dialog(d.string(40), DLG_YES_NO, true)) !== MR_YES) return;
    this.setLocalMoney(this.money - this.price);
    this.garage.cars.push({ damage: 0, tuneUps: [0, 0, 0, 0, 0], league: this.carLeague, car: this.c });
    this.garage.selected = this.garage.cars.length - 1;
  }

  btnOkClick() {
    this.save.garage = copyGarage(this.garage);
    this.save.setMoney(this.money, this.stat);
    this.goBack();
  }

  btnCancelClick() {
    this.goBack();
  }
}
