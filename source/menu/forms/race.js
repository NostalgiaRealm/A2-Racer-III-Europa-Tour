// Quick Race, Time Trial, their results, bonus screens, track info and the Hall of Fame.
// Behaviour: docs/menu/quickrace-timetrial.md (section numbers in the comments).
import { Ini, decodeText } from '../davi.js';
import { MENU_DIR } from '../model.js';
import { TGameMenuScreen, startRace, formatMoneySplit, DLG_OK } from './base.js';

// 2.1: car model and colour tables (0x474c60, 0x474c6c, 0x474c50, 0x474c34), identical in both tours.
const CAR_COLOUR = [0, 1, 0, 1, 0, 1, 0, 0, 0, 0];
const CAR_MODEL = [0, 0, 1, 1, 2, 2, 3, 4, 5, 6];
const MODEL_CAR = [0, 2, 4, 6, 7, 8, 9, 1, 3, 5, 6, 7, 8, 9];
const COLOURS_PER_MODEL = [2, 2, 2, 1, 1, 1, 1];

/** Shared by the Quick Race and Time Trial setup screens. */
class CarTrackScreen extends TGameMenuScreen {
  get state() {
    return this.mode === 'tt' ? this.save.tt : this.save.qr;
  }

  get car() {
    return this.stat.leagues[this.state.league].cars[this.state.car];
  }

  get track() {
    return this.stat.tracks[this.state.track];
  }

  carOpen(league = this.state.league, car = this.state.car) {
    return !!this.save.results.carOpen[league][car];
  }

  /** SetCar: the AVI hides, the new one is opened, then Update. */
  setCar(c) {
    this.state.car = c;
    this.save.modified = true;
    this.aviCurrentCar.setActive(false);
    this.aviCurrentCar.visible = false;
    this.aviCurrentCar.open(this.car.avi);
    this.update();
  }

  /** Car and lock state shared by both Updates. */
  updateCar() {
    const s = this.state;
    this.btnColor.setEnabled(COLOURS_PER_MODEL[CAR_MODEL[s.car]] > 1);
    this.lblTrackLocked.setCaption(this.save.results.trackOpen[s.track] ? '' : this.data.string(19));
    if (!this.carOpen()) {
      this.lblCarLocked.setCaption(this.car.lockText);
      this.aviCurrentCar.setActive(false);
    } else {
      this.aviCurrentCar.visible = true;
      this.aviCurrentCar.setActive(true);
      this.lblCarLocked.setCaption('');
    }
    const c = this.car;
    this.stiSpeed.set(c.speed);
    this.stiAcceleration.set(c.accel);
    this.stiHandling.set(c.handling);
    this.stiBrakes.set(c.brakes);
  }

  cycleCar(step) {
    const s = this.state;
    const colour = CAR_COLOUR[s.car];
    let model = CAR_MODEL[s.car];
    const bonusModel = this.mode === 'tt' ? 6 : 5;
    const bonusOpen = this.save.results.carOpen[0][this.mode === 'tt' ? 9 : 8];
    if (step > 0) {
      if (model === 4) model = bonusOpen ? bonusModel : 0;
      else if (model === bonusModel) model = 0;
      else model += 1;
    } else if (model === 0) model = bonusOpen ? bonusModel : 4;
    else if (model === bonusModel) model = 4;
    else model -= 1;
    this.setCar(MODEL_CAR[model + colour * 7]);
  }

  btnNextCarClick() {
    this.cycleCar(1);
  }

  btnPrevCarClick() {
    this.cycleCar(-1);
  }

  /** btnNextColorClick: colour 1 → 0, else +1 (only two colours exist). */
  btnNextColorClick() {
    const s = this.state;
    const colour = CAR_COLOUR[s.car] === 1 ? 0 : CAR_COLOUR[s.car] + 1;
    this.setCar(MODEL_CAR[CAR_MODEL[s.car] + colour * 7]);
  }

  btnNextTrackClick() {
    const n = this.stat.trackCount;
    this.setTrack((this.state.track + 1) % n);
  }

  btnPrevTrackClick() {
    const n = this.stat.trackCount;
    this.setTrack((this.state.track + n - 1) % n);
  }

  /** League radios: any click, even on the checked one, resets the car to 0. */
  setLeague(l) {
    this.state.league = l;
    this.setCar(0);
    this.update();
  }

  btnLeague1Click() {
    this.setLeague(0);
  }

  btnLeague2Click() {
    this.setLeague(1);
  }

  btnLeague3Click() {
    this.setLeague(2);
  }

  btnDamageOnClick() {
    this.save.settings.damage = this.btnDamageOn.checked;
    this.save.modified = true;
    this.update();
  }

  async btnTrackInfoClick() {
    const ti = await this.rt.singleton(this.rt.classes.TfrmTrackInfo);
    ti.loadTrack(this.state.track);
    this.gotoScreen(this.rt.classes.TfrmTrackInfo);
  }

  btnOptionsClick() {
    this.gotoScreen(this.rt.classes.TfrmOptionsMenuSide);
  }

  btnHallOfFameClick() {
    this.gotoScreen(this.rt.classes.TfrmHallOfFameSide);
  }

  btnExitClick() {
    this.gotoScreen(this.rt.classes.TfrmRaceMenu);
  }

  checkLeagueRadio() {
    const r = [this.btnLeague1, this.btnLeague2, this.btnLeague3][this.state.league];
    if (r) r.setChecked(true);
  }

  FormHide() {
    this.aviCurrentCar.setActive(false);
  }
}

// --- 2. TfrmQuickRaceMenu ------------------------------------------------------------------------

export class TfrmQuickRaceMenu extends CarTrackScreen {
  mode = 'qr';

  FormShow() {
    this.setCar(this.state.car);
    this.setTrack(this.state.track);
    const m = formatMoneySplit(this.data.locale, this.save.money);
    this.lblPound.setCaption(m.sym);
    this.lblMoney.setCaption(m.text);
    this.lblMoney.alignment = m.align;
    this.checkLeagueRadio();
    this.setFocus(this.btnContinue);
  }

  setTrack(t) {
    this.state.track = t;
    this.imgCurrentTrack.load(this.track.small + '.bmp');
    if (this.track.highway) this.state.laps = 1;
    this.update();
  }

  /** Update 0x462388. */
  update() {
    const s = this.state;
    const st = this.save.settings;
    const cups = this.stat.cupBitmaps;
    const best = this.save.results.bestPos[s.track];
    const cup = [cups.gold, cups.silver, cups.bronze][best];
    if (cup) this.imgCup.load(cup + '.bmp');
    else this.imgCup.clear();
    this.btnDecrLaps.setEnabled(s.laps > 1 && !this.track.highway);
    this.btnIncLaps.setEnabled(s.laps < 5 && !this.track.highway);
    this.lblNrOfLaps.setCaption(String(s.laps));
    this.btnPoliceOn.setChecked(st.police);
    this.chkTraficOn.setChecked(st.traffic);
    this.btnDamageOn.setChecked(st.damage);
    this.updateCar();
  }

  btnIncLapsClick() {
    this.state.laps += 1;
    this.update();
  }

  btnDecrLapsClick() {
    this.state.laps -= 1;
    this.update();
  }

  btnPoliceOnClick() {
    this.save.settings.police = this.btnPoliceOn.checked;
    this.update();
  }

  chkTraficOnClick() {
    this.save.settings.traffic = this.chkTraficOn.checked;
    this.update();
  }

  /** 0x461e20: car lock, then track lock, then the race. */
  async btnContinueClick() {
    if (!this.carOpen()) await this.rt.dialog(this.data.string(18), DLG_OK, true);
    else if (!this.save.results.trackOpen[this.state.track]) await this.rt.dialog(this.data.string(32), DLG_OK, true);
    else await startRace(this, 0);
  }
}

// --- 5. TfrmTimeTrialMenu ----------------------------------------------------------------------

export class TfrmTimeTrialMenu extends CarTrackScreen {
  mode = 'tt';

  FormShow() {
    this.setCar(this.state.car);
    this.setTrack(this.state.track);
    this.checkLeagueRadio();
    this.setFocus(this.btnContinue);
  }

  setTrack(t) {
    this.state.track = t;
    this.imgCurrentTrack.load(this.track.small + '.bmp');
    this.update();
  }

  /** Update 0x45e220. */
  update() {
    const s = this.state;
    if (this.save.results.ttQualified[s.track]) this.imgClock.load(this.stat.cupBitmaps.clock + '.bmp');
    else this.imgClock.clear();
    this.btnDamageOn.setChecked(this.save.settings.damage);
    this.lblQualTime.setCaption(this.data.formatTime(this.stat.leagues[s.league].ttQualify[s.track]));
    this.updateCar();
  }

  /** 0x45e06c: track lock first, then the car (the reverse of Quick Race). */
  async btnContinueClick() {
    if (!this.save.results.trackOpen[this.state.track]) await this.rt.dialog(this.data.string(32), DLG_OK, true);
    else if (!this.carOpen()) await this.rt.dialog(this.data.string(18), DLG_OK, true);
    else await startRace(this, 1);
  }

  imgSaluteDblClick() {
    const n = this.save.name;
    if (n === 'Peter A' || n === 'Frits B') this.rt.dialog('The Game Menu salutes its makers Peter Aarsen and\r\nFrits Broekhuis.', DLG_OK, true);
  }
}

// --- 4. TfrmQuickRaceResultsMenu -----------------------------------------------------------------

export class TfrmQuickRaceResultsMenu extends TGameMenuScreen {
  FormShow() {
    const d = this.data;
    const q = this.save.qr;
    this.trackIdx = q.track;
    this.league = q.league;
    this.imgCurrentTrack.load(this.stat.tracks[q.track].small + '.bmp');
    const rows = this.save.results.table;
    this.cells = [];
    this.playerRow = -1;
    rows.forEach((r, i) => {
      this.cells[i] = [String(i + 1), '', '+ ' + d.formatTime(r.time - rows[0].time)];
      if (r.isPlayer) this.playerRow = i;
    });
    if (rows.length) this.cells[0][2] = d.formatTime(rows[0].time);
    const laps = this.save.results.laps;
    this.lapCells = [];
    for (let i = 0; i < q.laps; i++) this.lapCells[i] = [`${d.string(69)} ${i + 1}`, d.formatTime(laps[i] ?? 0)];
    const player = rows[this.playerRow];
    this.lapCells[q.laps] = [d.string(68), d.formatTime(player ? player.time : 0)];
    this.grdPlayerTimes.setRowCount(q.laps + 1);
    this.setFocus(this.btnContinue);
  }

  grdPositionsDrawCell(grid, g, rect, selected, col, row) {
    const r = this.save.results.table[row];
    if (!r || !this.cells[row]) return;
    if (col === 1) {
      const img = this.rt.iconCache(this.stat.leagues[r.league].cars[r.car].icon + '.bmp');
      if (img) g.drawImage(img, rect.x, rect.y);
      return;
    }
    grid.text(g, row === this.playerRow ? grid.fontHighlight : grid.font, this.cells[row][col], rect, 0, 0);
  }

  grdPlayerTimesDrawCell(grid, g, rect, selected, col, row) {
    const c = this.lapCells && this.lapCells[row];
    if (c) grid.text(g, grid.font, c[col], rect, 0, col === 1 ? 2 : 0);
  }

  btnContinueClick() {
    const allGold = !this.save.results.bestPos.some((p) => p > 0);
    if (allGold && !this.save.results.carOpen[this.league][8]) this.gotoScreen(this.rt.classes.TfrmTTBonusCar);
    else this.gotoScreen(this.rt.classes.TfrmQuickRaceMenu);
  }

  btnHallOfFameClick() {
    this.gotoScreen(this.rt.classes.TfrmHallOfFameSide);
  }
}

// --- 3. TfrmBonus1stPlace ------------------------------------------------------------------------

export class TfrmBonus1stPlace extends TGameMenuScreen {
  async FormCreate() {
    await super.FormCreate();
    await this.imgCup.load('firstgoldcup.bmp');
  }

  FormShow() {
    this.league = this.save.qr.league;
    this.lblCongratulations.setCaption(this.data.string(28));
    this.setFocus(this.btnContinue);
  }

  btnContinueClick() {
    const hs = this.data.scores.track(this.league, this.save.qr.track);
    if ([...hs.laps, ...hs.totals].some((e) => e.isNew)) this.gotoScreen(this.rt.classes.TfrmHallOfFameFlow);
    else this.gotoScreen(this.rt.classes.TfrmQuickRaceResultsMenu);
  }
}

// --- 5b. TfrmTimeTrialResults --------------------------------------------------------------------

export class TfrmTimeTrialResults extends TGameMenuScreen {
  FormShow() {
    const t = this.save.tt;
    this.imgCurrentTrack.load(this.stat.tracks[t.track].small + '.bmp');
    const laps = this.save.results.laps;
    this.grdLaps.setRowCount(Math.min(5, laps.length));
    this.rows = laps.slice(0, 5).map((ms, i) => [String(i + 1), this.data.formatTime(ms)]);
    this.setFocus(this.btnContinue);
  }

  grdLapsDrawCell(grid, g, rect, selected, col, row) {
    const r = this.rows && this.rows[row];
    if (r) grid.text(g, grid.font, r[col], rect, 0, 0);
  }

  btnContinueClick() {
    this.gotoScreen(this.rt.classes.TfrmTimeTrialMenu);
  }

  btnHallOfFameClick() {
    this.gotoScreen(this.rt.classes.TfrmHallOfFameSide);
  }
}

// --- 6. TfrmTTBonusCar -------------------------------------------------------------------------

export class TfrmTTBonusCar extends TGameMenuScreen {
  FormShow() {
    const d = this.data;
    const s = this.save;
    // The TT league and track, also in Quick Race mode (original quirk, see Continue).
    this.league = s.tt.league;
    this.trackIdx = s.tt.track;
    const tt = d.gameMode === 1;
    const car = tt ? 9 : 8;
    this.lblTitle.setCaption(d.string(tt ? 62 : 63));
    this.imgCar.load(this.stat.leagues[this.league].cars[car].image + '.bmp');
    this.lblCongratulations.setCaption(d.string(tt ? 34 : 33));
    for (const row of s.results.carOpen) row[car] = true;
    s.modified = true;
    this.setFocus(this.btnContinue);
  }

  btnContinueClick() {
    const hs = this.data.scores.track(this.league, this.trackIdx);
    if (hs.laps.some((e) => e.isNew)) this.gotoScreen(this.rt.classes.TfrmHallOfFameFlow);
    else if (this.data.gameMode === 1) this.gotoScreen(this.rt.classes.TfrmTimeTrialMenu);
    else this.gotoScreen(this.rt.classes.TfrmQuickRaceMenu);
  }
}

// --- 7. TfrmTrackInfo --------------------------------------------------------------------------

export class TfrmTrackInfo extends TGameMenuScreen {
  async FormCreate() {
    await super.FormCreate();
    await this.imgBackGround.load('trackinfo_bkgr.bmp');
  }

  /** Load 0x45d3e0: TrackTxt.ini's raw section for the track's name (all of them are empty). */
  async loadTrack(t) {
    const tr = this.stat.tracks[t];
    const b = await this.rt.assets.bytes('TrackTxt.ini');
    const ini = new Ini(b ? decodeText(b) : '');
    const want = `[${tr.name}]`.toUpperCase();
    const k = ini.raw.findIndex((l) => l.toUpperCase() === want);
    const lines = [];
    if (k >= 0) for (let i = k + 1; i < ini.raw.length && !ini.raw[i].startsWith('['); i++) lines.push(ini.raw[i]);
    this.lblTrackInfoText.setCaption(lines.join('\r\n'));
    this.lblTitle.setCaption(tr.name);
    this.imgOverlay.load(tr.large + '.bmp');
  }

  btnBackClick() {
    this.goBack();
  }
}

// --- 8. Hall of Fame ---------------------------------------------------------------------------

class HallOfFame extends TGameMenuScreen {
  get helpTopic() {
    return 'TfrmHallOfFameBase';
  }

  /** FormShow 0x462bcc: league and track from the game mode. */
  FormShow() {
    const d = this.data;
    const s = this.save;
    this.trackIdx = -1;
    let league;
    let track;
    if (d.gameMode === 0) ({ league, track } = s.qr);
    else if (d.gameMode === 1) ({ league, track } = s.tt);
    else {
      league = s.tournament.current;
      const ls = s.tournament.standings[league];
      track = this.stat.leagues[league].trackIdx[ls.slot] ?? 0;
    }
    this.league = league;
    this.setTrack(track);
    [this.btnLeague1, this.btnLeague2, this.btnLeague3][league].setChecked(true);
    this.refresh();
  }

  setTrack(t) {
    this.trackIdx = t;
    this.imgCurrentTrack.load(this.stat.tracks[t].small + '.bmp');
    this.refresh();
  }

  refresh() {
    if (this.trackIdx >= 0 && this.trackIdx < this.stat.trackCount) this.hs = this.data.scores.track(this.league, this.trackIdx);
    this.invalidate();
  }

  setLeague(l) {
    this.league = l;
    this.refresh();
  }

  btnLeague1Click() {
    this.setLeague(0);
  }

  btnLeague2Click() {
    this.setLeague(1);
  }

  btnLeague3Click() {
    this.setLeague(2);
  }

  btnNextTrackClick() {
    this.setTrack((this.trackIdx + 1) % this.stat.trackCount);
  }

  btnPrevTrackClick() {
    const n = this.stat.trackCount;
    this.setTrack((this.trackIdx + n - 1) % n);
  }

  drawEntry(list, grid, g, rect, col, row) {
    const e = list && list[row];
    if (!e) return;
    // Both grids use grdLaps' fonts; a new entry in the highlight colour.
    const font = (e.isNew ? this.grdLaps.fontHighlight : this.grdLaps.font).clone();
    if (col === 0) grid.text(g, font, e.name, rect, 0, 0);
    else if (col === 1) {
      const img = this.rt.iconCache(this.stat.leagues[e.league].cars[e.car].icon + '.bmp');
      if (img) g.drawImage(img, rect.x, rect.y);
    } else if (col === 2) grid.text(g, font, this.data.formatTime(e.time), rect, 0, 0);
  }

  grdLapsDrawCell(grid, g, rect, selected, col, row) {
    this.drawEntry(this.hs && this.hs.laps, grid, g, rect, col, row);
  }

  grdTotalsDrawCell(grid, g, rect, selected, col, row) {
    this.drawEntry(this.hs && this.hs.totals, grid, g, rect, col, row);
  }
}

export class TfrmHallOfFameSide extends HallOfFame {
  btnBackClick() {
    this.goBack();
  }
}

export class TfrmHallOfFameFlow extends HallOfFame {
  FormShow() {
    super.FormShow();
    this.setFocus(this.btnContinue);
  }

  /** The after-show event 0x460668: once per menu run (the flag at +0x32C is never reset). */
  async afterShow() {
    if (this.asked) return;
    this.asked = true;
    const hs = this.hs;
    const newLap = hs.laps.some((e) => e.isNew);
    const newTotal = hs.totals.some((e) => e.isNew);
    const msg = newLap && newTotal ? 10 : newLap ? 11 : newTotal ? 12 : 0;
    if (msg) await this.rt.dialog(this.data.string(msg), DLG_OK, true);
    const pn = this.rt.playerName;
    pn.btnCancel.visible = false;
    pn.btnOk.x = Math.trunc((pn.w - pn.btnOk.w) / 2);
    pn.txtPlayerName.text = this.save.name;
    do await this.rt.showModal(pn);
    while (pn.txtPlayerName.text === '');
    const name = pn.txtPlayerName.text.slice(0, 32);
    for (const e of [...hs.laps, ...hs.totals]) if (e.isNew) e.name = name;
    this.invalidate();
    this.setFocus(this.btnContinue);
  }

  btnContinueClick() {
    const m = this.data.gameMode;
    if (m === 0) this.gotoScreen(this.rt.classes.TfrmQuickRaceResultsMenu);
    else if (m === 1) this.gotoScreen(this.rt.classes.TfrmTimeTrialResults);
    else this.gotoScreen(this.rt.classes.TfrmLeagueResults1Flow);
  }
}

export { MENU_DIR };
