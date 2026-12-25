// The menu's general screens: dialogs, intro, race menu, start info, help, player and options.
// Behaviour: docs/menu/flow.md (sections 7-13) and docs/menu/options-components.md (2-6).
import { fileUrl } from '../../files.js';
import { DaviForm, Ini, blackTransparent, decodeText, drawText } from '../davi.js';
import { MENU_DIR, SaveGame } from '../model.js';

const MR_OK = 1;
const MR_CANCEL = 2;
const MR_YES = 6;
export const DLG_OK = 1;
export const DLG_YES_NO = 0x0c;
export const DLG_CANCEL_YES_NO = 0x0e;

/** The locale byte 0x474aec: 2 in Tour 1 (Dutch, pounds), 3 in Tour 2 (Dutch, marks). */
export const localeOf = (tour) => (tour === 1 ? 2 : 3);

/** FormatMoney 0x44ee04. */
export function formatMoney(locale, n) {
  if (locale === 0 || locale === 2) return '£ ' + n;
  if (locale === 4) return n + ' F';
  return n + ' DM';
}

/** FormatMoney 0x44ec7c: symbol label, amount label and its alignment. */
export function formatMoneySplit(locale, n) {
  if (locale === 0 || locale === 2) return { sym: '£', text: String(n), align: 'taRightJustify' };
  if (locale === 4) return { sym: '', text: n + ' F', align: 'taLeftJustify' };
  return { sym: '', text: n + ' DM', align: 'taLeftJustify' };
}

/** MENU.INI [CONTROLNAMES] and [CONTROLKEYS] (options-components 2.3). */
export function controlTables(menuIni) {
  const names = ['UP', 'DOWN', 'LEFT', 'RIGHT', 'EXTRA1', 'EXTRA2', 'EXTRA3'].map((k) => menuIni.get('CONTROLNAMES', k, ''));
  const count = menuIni.int('CONTROLKEYS', 'count');
  if (count > 99) throw new Error('Too many available keys');
  const keys = [];
  for (let i = 0; i < count; i++) {
    const v = menuIni.get('CONTROLKEYS', String(i), '');
    const c = v.indexOf(',');
    keys.push({ vk: parseInt(c < 0 ? v : v.slice(0, c), 10) || 0, name: c < 0 ? '' : v.slice(c + 1) });
  }
  return { names, keys };
}

/** The display name of a VK; entry 0 (<None>) when none matches; "Numeric Keypad" shortened. */
export function keyName(tables, vk) {
  const e = tables.keys.find((k) => k.vk === vk) || tables.keys[0];
  let n = e ? e.name : '';
  if (n.includes('Numeric Keypad')) n = n.slice(0, n.length - 16) + '(Num)';
  return n;
}

/** The current controls as the 7 keys UP, DOWN, LEFT, RIGHT, EXTRA1..3. */
export const keysOf = (c) => [c.up, c.down, c.left, c.right, c.extra1, c.extra2, c.extra3];
const DEVICE_PICTURE = { 1: 'keyboard1.bmp', 2: 'gamepad1.bmp', 3: 'joystick1.bmp', 4: 'steer1.bmp' };

/** TGameMenuScreen.FormCreate: the backdrop is MenuData\bkgr.bmp. */
export class TGameMenuScreen extends DaviForm {
  async FormCreate() {
    if (this.imgBackGround && this.imgBackGround.load) await this.imgBackGround.load('bkgr.bmp');
  }

  get data() {
    return this.rt.data;
  }

  get save() {
    return this.rt.data.save;
  }

  get stat() {
    return this.rt.data.stat;
  }
}

// --- modal dialogs ----------------------------------------------------------------------------

/** MenuDialog 0x44f148: a fresh dialog per call. */
export class TfrmMenuDialog extends DaviForm {
  draggable = true;

  setup(text, buttons, wordWrap) {
    this.lblDialogText.setCaption(text);
    this.lblDialogText.wordWrap = !!wordWrap;
    this.lblDialogText.autoSize = false;
    const show = { btnOk: buttons & 1, btnCancel: buttons & 2, btnYes: buttons & 4, btnNo: buttons & 8 };
    const order = ['btnOk', 'btnYes', 'btnNo', 'btnCancel'];
    let total = 0;
    for (const n of order) {
      this[n].visible = !!show[n];
      if (show[n]) total += this[n].w;
    }
    // Placed Ok, Yes, No, Cancel; each overlaps the last by one pixel (the beads share an edge).
    let x = Math.trunc((this.w - total) / 2);
    for (const n of order) {
      if (!show[n]) continue;
      this[n].x = x;
      x += this[n].w - 1;
    }
    this.initial = show.btnYes ? this.btnYes : show.btnOk ? this.btnOk : null;
    this.rt.playWave('wavReYe');
  }

  FormShow() {
    if (this.initial) this.setFocus(this.initial);
  }

  FormClose() {
    this.rt.playWave('wavReUi');
  }
}

/** TfrmPlayerName: auto-created once and reused (flow.md 9). */
export class TfrmPlayerName extends DaviForm {
  FormShow() {
    this.rt.playWave('wavReYe');
    this.btnOk.setEnabled(this.txtPlayerName.text !== '');
    this.txtPlayerName.selectAll = true;
    this.setFocus(this.txtPlayerName);
  }

  txtPlayerNameChange() {
    this.btnOk.setEnabled(this.txtPlayerName.text !== '');
  }

  FormClose() {
    this.rt.playWave('wavReUi');
  }

  FormKeyDown() {
    return false;
  }
}

// --- intro (flow.md 13) -----------------------------------------------------------------------

/** TfrmIntro: the intro AVI on the whole screen; any key or click ends it. */
export class TfrmIntro extends TGameMenuScreen {
  async FormShow() {
    const rt = this.rt;
    const video = document.createElement('video');
    video.className = 'menu-video';
    video.src = fileUrl(`assets/tour${rt.data.tour}/media/intro.mp4`);
    video.playsInline = true;
    video.preload = 'auto';
    const vol = rt.app.settings.get('volume');
    video.volume = Math.max(0, Math.min(1, (vol ?? 100) / 100));
    this.video = video;
    document.body.appendChild(video);
    rt.overlay = {
      keyDown: () => this.stop(),
      pointerDown: () => this.stop(),
      draw: () => {},
    };
    video.addEventListener('ended', () => this.finish());
    video.addEventListener('error', () => this.finish());
    this.layout();
    try {
      await video.play();
    } catch {
      // Autoplay with sound refused before any gesture: try muted, as the picture matters most.
      video.muted = true;
      try {
        await video.play();
      } catch {
        this.finish();
      }
    }
  }

  layout() {
    const rt = this.rt;
    if (!this.video) return;
    Object.assign(this.video.style, { left: rt.offX + 'px', top: rt.offY + 'px', width: 640 * rt.scale + 'px', height: 480 * rt.scale + 'px' });
  }

  /** FormKeyDown/FormMouseDown: Stop while playing (Notify then finishes). */
  stop() {
    this.finish();
  }

  /** 0x468b9c: close the player, hide, then the new-player check and the race menu. */
  finish() {
    if (!this.video) return;
    this.video.pause();
    this.video.remove();
    this.video = null;
    this.rt.overlay = null;
    this.rt.hideScreen(this);
    this.rt.dirty = true;
    this.rt.main.newPlayerOrRaceMenu();
  }
}

// --- race menu (flow.md 7) --------------------------------------------------------------------

export class TfrmRaceMenu extends TGameMenuScreen {
  FormShow() {
    const s = this.save;
    this.lblPlayerName.setCaption(s.name);
    this.lblMoney.setCaption(formatMoney(this.data.locale, s.money));
    const car = s.garageCar;
    if (car) this.imgCar.load(this.stat.leagues[car.league].cars[car.car].icon + '.bmp');
    else this.imgCar.clear();
    this.setFocus(this.btnTournament);
  }

  btnTimeTrialClick() {
    this.data.gameMode = 1;
    this.gotoScreen(this.rt.classes.TfrmTimeTrialMenu);
  }

  btnQuickRaceClick() {
    this.data.gameMode = 0;
    this.gotoScreen(this.rt.classes.TfrmQuickRaceMenu);
  }

  btnTournamentClick() {
    this.data.gameMode = 2;
    this.gotoScreen(this.rt.classes.TfrmTournamentMenu);
  }

  btnOptionsClick() {
    this.gotoScreen(this.rt.classes.TfrmOptionsMenuSide);
  }

  /** EXITCODE 255 before the question; it stays 255 when the answer is No. */
  async btnExitClick() {
    this.data.exitCode = 255;
    if ((await this.rt.dialog(this.data.string(31), DLG_YES_NO, true)) === MR_YES) this.rt.main.terminate();
  }

  grdPlayerInfoDrawCell() {}
}

/** Shared by the three race-setup screens' Continue (flow.md 8.1). */
export async function startRace(form, previous) {
  const d = form.data;
  d.previous = previous;
  d.exitCode = 40;
  if (!d.save.settings.startInfo) form.rt.main.terminate();
  else await form.gotoScreen(form.rt.classes.TfrmStartInfo);
}

// --- start info (flow.md 8.2) -----------------------------------------------------------------

export class TfrmStartInfo extends TGameMenuScreen {
  FormShow() {
    const s = this.save;
    const pic = DEVICE_PICTURE[s.controls.device];
    if (pic) this.imgControl.load(pic);
    this.chkDontShow.setChecked(!s.settings.startInfo);
    this.tables = controlTables(this.data.menuIni);
    this.keys = keysOf(s.controls);
    // settings+4: 0 S77, 1 S78, 3 S79; 2 leaves the caption as it was.
    const vm = { 0: 77, 1: 78, 3: 79 }[s.settings.resolution];
    if (vm) this.lblVideomode.setCaption(this.data.string(vm));
    this.setFocus(this.btnContinue);
  }

  grdKeysDrawCell(grid, g, rect, selected, col, row) {
    const idx = col < 2 ? row : row + 4;
    if (idx >= 7 || !this.tables) return;
    const text = col % 2 === 0 ? this.tables.names[idx] : keyName(this.tables, this.keys[idx]);
    grid.text(g, col % 2 === 0 ? grid.font : grid.fontHighlight, text, rect, 0, 1);
  }

  btnOptionsClick() {
    this.gotoScreen(this.rt.classes.TfrmOptionsMenuSide);
  }

  btnContinueClick() {
    this.rt.main.terminate();
  }

  /** Back: EXITCODE stays 40 (original quirk, flow.md 8.2). */
  btnBackClick() {
    this.goBack();
  }

  chkDontShowClick() {
    this.save.settings.startInfo = !this.chkDontShow.checked;
    this.save.modified = true;
  }
}

// --- help (flow.md 10, options-components 6) -------------------------------------------------------

export class TfrmHelp extends TGameMenuScreen {
  async FormCreate() {
    await super.FormCreate();
    const ini = new Ini(decodeText(this.rt.data.vfs.read(MENU_DIR + 'MenuHelp.ini') || new Uint8Array()));
    const count = ini.int('TOPICS', 'Count');
    this.topics = [];
    for (let i = 0; i < count; i++) {
      const v = ini.get('TOPICS', String(i), '');
      const c = v.indexOf(',');
      if (c < 0) throw new Error('Illegal value');
      const section = v.slice(c + 1);
      this.topics.push({ title: v.slice(0, c), section, text: ini.rawSection(section).join('\r\n') });
    }
    this.current = -1;
  }

  FormShow() {
    // memHelpText.Font := grid font, Size 8.
    this.memHelpText.font = this.grdHelpTopics.font.clone();
    this.memHelpText.font.px = 11;
    this.grdHelpTopics.setRowCount(this.topics.length);
    this.current = -1;
    this.selectTopic(0);
  }

  selectTopic(i) {
    if (i === this.current || i < 0 || i >= this.topics.length) return;
    this.current = i;
    this.grdHelpTopics.setRow(i);
    this.grdHelpTopics.ensureVisible();
    this.memHelpText.setText(this.topics[i].text);
  }

  /** SelectTopicByName 0x452508: no match keeps topic 0. */
  selectByClass(name) {
    const k = this.topics.findIndex((t) => t.section.toUpperCase() === String(name).toUpperCase());
    if (k >= 0) this.selectTopic(k);
  }

  grdHelpTopicsClick() {
    this.selectTopic(this.grdHelpTopics.row);
  }

  grdHelpTopicsDrawCell(grid, g, rect, selected, col, row) {
    if (row >= this.topics.length) return;
    grid.text(g, selected ? grid.fontHighlight : grid.font, this.topics[row].title, rect, 0, 1);
  }

  scrHelpTopicsChange() {}

  btnExitClick() {
    this.goBack();
  }

  onWheel(step) {
    this.memHelpText.scroll(step * 3);
  }
}

// --- player menu (flow.md 12) -----------------------------------------------------------------

export class TfrmPlayerMenu extends TGameMenuScreen {
  FormShow() {
    this.playerChanged = false;
    this.rescan();
    this.refresh();
    this.setFocus(this.btnNewPlayer);
    Object.assign(this.grdCurrent.colWidths, [146, 130, 70]);
    Object.assign(this.grdSaveGames.colWidths, [97, 123, 70, 73]);
  }

  /** Rescan 0x45bbf4: the save files whose header starts with #3'RCR'. */
  rescan() {
    const d = this.data;
    this.saves = [];
    for (const path of d.savedGames()) {
      const b = d.vfs.read(path);
      if (!b || b.length < 0x38 || b[0] !== 3 || b[1] !== 0x52 || b[2] !== 0x43 || b[3] !== 0x52) continue;
      const v = new DataView(b.buffer, b.byteOffset, b.byteLength);
      const n = Math.min(32, b[4]);
      this.saves.push({
        path, name: decodeText(b.subarray(5, 5 + n)), money: v.getInt32(0x28, true), league: b[0x2c], car: b[0x2d], date: v.getFloat64(0x30, true),
      });
    }
  }

  refresh() {
    const n = this.saves.length;
    this.grdSaveGames.setRowCount(n);
    this.Scrollbar.max = Math.max(0, n);
    this.btnDeletePlayer.setEnabled(n > 0);
    this.btnLoad.setEnabled(n > 0);
    this.btnChangeName.setEnabled(!!this.save);
    this.btnSave.setEnabled(!!this.save);
    this.invalidate();
  }

  carIcon(league, car) {
    const c = this.stat.leagues[league] && this.stat.leagues[league].cars[car];
    return c ? c.icon + '.bmp' : null;
  }

  drawIcon(g, name, rect, dx = 0) {
    if (!name) return;
    const img = this.rt.iconCache(name);
    if (img) g.drawImage(img, rect.x + Math.trunc((rect.w - img.naturalWidth) / 2) + dx, rect.y);
  }

  grdSaveGamesDrawCell(grid, g, rect, selected, col, row) {
    const s = this.saves[row];
    if (!s) return;
    const font = selected ? grid.fontHighlight : grid.font;
    if (col === 0) grid.text(g, font, s.name, rect, 0, 1);
    else if (col === 1) grid.text(g, font, formatMoney(this.data.locale, s.money), rect, 2, 1);
    else if (col === 2) this.drawIcon(g, this.carIcon(s.league, s.car), rect);
    else grid.text(g, font, dateToStr(s.date), rect, 2, 1);
  }

  grdCurrentDrawCell(grid, g, rect, selected, col) {
    const s = this.save;
    if (!s) return;
    if (col === 0) grid.text(g, grid.font, s.name, rect, 0, 1);
    else if (col === 1) grid.text(g, grid.font, formatMoney(this.data.locale, s.money), rect, 0, 1);
    else if (col === 2 && s.garage.cars.length) this.drawIcon(g, this.carIcon(s.garageCar.league, s.garageCar.car), rect, 24);
  }

  /** 0x45b4b4: the current player to the first free Save####.rcr. */
  saveAsNew() {
    const s = this.save;
    const car = s.garageCar;
    if (car) {
      s.b30 = car.league;
      s.b31 = car.car;
    }
    this.data.saveAs();
  }

  async btnNewPlayerClick() {
    let r = 7;
    if (this.save && this.save.modified) {
      r = await this.rt.dialog(this.data.string(14), DLG_CANCEL_YES_NO, true);
      if (r === MR_YES) this.saveAsNew();
    }
    if (r !== MR_CANCEL) {
      const pn = this.rt.playerName;
      pn.txtPlayerName.text = '';
      pn.btnCancel.visible = true;
      pn.btnOk.x = 91;
      if ((await this.rt.showModal(pn)) === MR_OK) {
        const controls = this.save ? this.save.controls : null;
        const s = SaveGame.createNew(pn.txtPlayerName.text, this.stat);
        if (controls) s.controls = controls;
        this.data.save = s;
        this.playerChanged = true;
      }
    }
    this.rescan();
    this.refresh();
  }

  async btnChangeNameClick() {
    const pn = this.rt.playerName;
    pn.txtPlayerName.text = this.save.name;
    if ((await this.rt.showModal(pn)) === MR_OK) {
      this.save.name = pn.txtPlayerName.text.slice(0, 12);
      this.save.modified = true;
      this.refresh();
    }
  }

  async btnDeletePlayerClick() {
    const s = this.saves[this.grdSaveGames.row];
    if (!s) return;
    if ((await this.rt.dialog(this.data.string(15).replace('%s', s.name), DLG_YES_NO, true)) === MR_YES) {
      this.data.vfs.remove(s.path);
      this.rescan();
      this.refresh();
    }
  }

  async btnSaveClick() {
    if (this.save) {
      if (!this.save.garage.cars.length) await this.rt.dialog(this.data.string(47), DLG_OK, true);
      else this.saveAsNew();
    }
    this.rescan();
    this.refresh();
  }

  async btnLoadClick() {
    const s = this.saves[this.grdSaveGames.row];
    if (!s) return;
    let r = 7;
    if (this.save && this.save.modified) {
      r = await this.rt.dialog(this.data.string(16), DLG_CANCEL_YES_NO, true);
      if (r === MR_YES) {
        this.data.saveAs();
        this.rescan();
        this.refresh();
      }
    }
    if (r === MR_CANCEL) return;
    if ((await this.rt.dialog(this.data.string(17).replace('%s', s.name), DLG_YES_NO, true)) === MR_YES) {
      try {
        this.data.save = SaveGame.read(this.data.vfs.read(s.path));
      } catch {
        await this.rt.dialog(this.data.string(16), DLG_OK, true);
        return;
      }
      this.playerChanged = true;
      this.refresh();
    }
  }

  btnOkClick() {
    if (this.playerChanged) this.gotoScreen(this.rt.classes.TfrmRaceMenu);
    else this.goBack();
  }

  ScrollbarChange() {
    this.grdSaveGames.setTopRow(this.Scrollbar.position);
  }

  onWheel(step) {
    this.Scrollbar.setPosition(this.Scrollbar.position + step);
  }
}

/** DateToStr with the Dutch short date format (d-m-yyyy). */
function dateToStr(days) {
  if (!days) return '';
  const d = new Date(Math.round((days - 25569) * 86400000));
  return `${d.getUTCDate()}-${d.getUTCMonth() + 1}-${d.getUTCFullYear()}`;
}

// --- options (options-components 2) ------------------------------------------------------------------

export class TfrmOptionsMenuSide extends TGameMenuScreen {
  /** Base.FormShow 0x45c720, then Side: focus Back. */
  FormShow() {
    const s = this.save;
    this.tables = controlTables(this.data.menuIni);
    this.keys = keysOf(s.controls);
    const pic = DEVICE_PICTURE[s.controls.device];
    if (pic) this.imgControl.load(pic);
    const vm = { 0: 44, 1: 45, 3: 46 }[s.settings.resolution];
    if (vm) this.lblVideoMode.setCaption(this.data.string(vm));
    this.setFocus(this.btnBack);
  }

  grdKeysDrawCell(grid, g, rect, selected, col, row) {
    const idx = col < 2 ? row : row + 4;
    if (idx >= 7 || !this.tables) return;
    const text = col % 2 === 0 ? this.tables.names[idx] : keyName(this.tables, this.keys[idx]);
    grid.text(g, col % 2 === 0 ? grid.font : grid.fontHighlight, text, rect, 0, 1);
  }

  btnControlsClick() {
    this.gotoScreen(this.rt.classes.TfrmControlsMenu);
  }

  btnSettingsClick() {
    this.gotoScreen(this.rt.classes.TfrmSettingsMenu);
  }

  btnPlayerClick() {
    this.gotoScreen(this.rt.classes.TfrmPlayerMenu);
  }

  btnBackClick() {
    this.goBack();
  }

  /** The options form's own btnHelpClick (0x45c4f8) looks up "TfrmOptionsMenuBase": topic 0. */
  get helpTopic() {
    return 'TfrmOptionsMenuBase';
  }
}

// --- settings (options-components 3) ------------------------------------------------------------------

export class TfrmSettingsMenu extends TGameMenuScreen {
  FormShow() {
    const st = this.save.settings;
    this.chkMusic.setChecked(st.musicOn);
    this.chkSfx.setChecked(st.sfxOn);
    this.chkPolice.setChecked(st.policeSound);
    this.chkStartInfo.setChecked(st.startInfo);
    // Positions fire OnChange, as set_Position does: the live handlers run here too.
    this.showing = true;
    this.trkMusicVolume.setPosition(st.musicVolume);
    this.trkSfxVolume.setPosition(st.sfxVolume);
    this.trkPoliceVolume.setPosition(st.policeVolume);
    this.showing = false;
    if (!this.data.soundOn) {
      for (const t of [this.trkMusicVolume, this.trkSfxVolume, this.trkPoliceVolume]) {
        t.position = 0;
        t.setEnabled(false);
      }
    }
    const radio = { 0: this.optVideoMode1, 1: this.optVideoMode2, 3: this.optVideoMode3 }[st.resolution];
    for (const r of [this.optVideoMode1, this.optVideoMode2, this.optVideoMode3]) r.checked = false;
    if (radio) radio.setChecked(true);
    this.lblLowRes.setCaption(this.data.string(44));
    this.lblMediumRes.setCaption(this.data.string(45));
    this.lblHighRes.setCaption(this.data.string(46));
    this.setFocus(this.btnOk);
  }

  trkMusicVolumeChange() {
    this.rt.applyMusicVolume(this.trkMusicVolume.position, this.chkMusic.checked);
  }

  /** Plays trin.wav at the slider's volume, with the stored SFX switch (0x44e454). */
  trkSfxVolumeChange() {
    if (!this.showing) this.rt.playWave('wavSlider', this.trkSfxVolume.position);
  }

  trkPoliceVolumeChange() {
    if (!this.showing) this.rt.playWave('wavSlider', this.trkPoliceVolume.position);
  }

  chkMusicClick() {
    this.rt.applyMusicVolume(this.trkMusicVolume.position, this.chkMusic.checked);
  }

  btnOkClick() {
    const st = this.save.settings;
    st.musicOn = this.chkMusic.checked;
    st.sfxOn = this.chkSfx.checked;
    st.policeSound = this.chkPolice.checked;
    st.startInfo = this.chkStartInfo.checked;
    st.musicVolume = this.trkMusicVolume.position;
    st.sfxVolume = this.trkSfxVolume.position;
    st.policeVolume = this.trkPoliceVolume.position;
    if (this.optVideoMode1.checked) st.resolution = 0;
    else if (this.optVideoMode2.checked) st.resolution = 1;
    else if (this.optVideoMode3.checked) st.resolution = 3;
    // The stored effects volume is lost when effects are off (original behaviour).
    if (!st.sfxOn) st.sfxVolume = 0;
    this.save.modified = true;
    if (this.data.soundOn) this.rt.applyMusicVolume();
    this.goBack();
  }

  /** Cancel: live music changes are not undone (none restored in the original). */
  btnCancelClick() {
    this.goBack();
  }
}

// --- controls (options-components 4) ------------------------------------------------------------------

export class TfrmControlsMenu extends TGameMenuScreen {
  async FormCreate() {
    await super.FormCreate();
    this.tables = controlTables(this.rt.data.menuIni);
    this.mode = 0;
    this.sel = 0;
  }

  FormShow() {
    const c = this.save.controls;
    const radio = { 1: this.optKeyboard, 2: this.optGamepad, 3: this.optJoystick, 4: this.optSteer }[c.device];
    if (radio) radio.setChecked(true);
    this.trkSteerSensitivity.position = c.sensitivity;
    this.btnConfigure.setEnabled(this.optKeyboard.checked);
    this.keys = keysOf(c);
    this.setMode(0);
    this.lblHint.setCaption(this.data.string(41));
    this.setFocus(this.btnOk);
  }

  /** SetMode 0x4597a4. In modes 1 and 2 the form takes every key (WM_GETDLGCODE). */
  setMode(m) {
    if (m === this.mode && m === 0) return;
    this.mode = m;
    const idle = m === 0;
    for (const c of [this.btnOk, this.btnConfigure, this.btnCancel, this.optKeyboard, this.optJoystick, this.optSteer, this.optGamepad, this.trkSteerSensitivity]) c.setEnabled(idle);
    this.focus = null;
    this.lblHint.setCaption(this.data.string({ 0: 41, 1: 42, 2: 43 }[m]));
    this.invalidate();
  }

  keysUnique() {
    for (let i = 0; i < 7; i++) for (let j = 0; j < 7; j++) if (i !== j && this.keys[i] === this.keys[j]) return false;
    return true;
  }

  /** FormKeyDown 0x4595c0 (KeyPreview). True: the key is taken. */
  FormKeyDown(vk) {
    if (this.mode === 1) {
      if (vk === 13) this.setMode(2);
      else if (vk === 27) {
        if (this.keysUnique()) {
          this.setMode(0);
          this.btnConfigure.setEnabled(true);
        } else {
          this.rt.dialog(this.data.string(61), DLG_OK, true);
        }
      } else if (vk === 37) this.sel = { 4: 0, 5: 1, 6: 2 }[this.sel] ?? this.sel;
      else if (vk === 39) this.sel = { 0: 4, 1: 5, 2: 6, 3: 6 }[this.sel] ?? this.sel;
      else if (vk === 38) { if (this.sel > 0) this.sel--; } else if (vk === 40) { if (this.sel < 6) this.sel++; }
      this.invalidate();
      return true;
    }
    if (this.mode === 2) {
      if (vk !== 27) this.keys[this.sel] = vk;
      this.setMode(1);
      return true;
    }
    return false;
  }

  /** Touch: a row tapped in navigate mode selects it; tapped again it captures. */
  grdKeysClick(grid) {
    if (this.mode !== 1) return;
    const idx = grid.lastCol >= 2 ? grid.row + 4 : grid.row;
    if (idx > 6) return;
    if (idx === this.sel) this.setMode(2);
    this.sel = idx;
    this.invalidate();
  }

  grdKeysDrawCell(grid, g, rect, selected, col, row) {
    const idx = col < 2 ? row : row + 4;
    if (idx >= 7) return;
    const text = col % 2 === 0 ? this.tables.names[idx] : keyName(this.tables, this.keys[idx]);
    let font = grid.font;
    if (idx === this.sel && this.mode === 1) font = Object.assign(grid.fontHighlight.clone(), { px: 12 });
    else if (idx === this.sel && this.mode === 2) font = Object.assign(grid.fontHeader.clone(), { px: 12 });
    grid.text(g, font, text, rect, 0, 1);
  }

  optRadioClick() {
    this.btnConfigure.setEnabled(this.optKeyboard.checked);
  }

  btnConfigureClick() {
    this.setMode(1);
    this.btnConfigure.setEnabled(false);
  }

  btnOkClick() {
    const c = this.save.controls;
    c.device = this.optKeyboard.checked ? 1 : this.optGamepad.checked ? 2 : this.optJoystick.checked ? 3 : this.optSteer.checked ? 4 : c.device;
    c.sensitivity = this.trkSteerSensitivity.position;
    [c.up, c.down, c.left, c.right, c.extra1, c.extra2, c.extra3] = this.keys;
    this.save.modified = true;
    this.goBack();
  }

  btnCancelClick() {
    this.goBack();
  }
}

/** Draws a car or cup bitmap from the menu's image cache, loading it on first use. */
export function iconDrawer(rt) {
  const cache = new Map();
  return (name) => {
    const key = name.toLowerCase();
    if (cache.has(key)) return cache.get(key);
    cache.set(key, null);
    rt.assets.image(name).then((img) => {
      cache.set(key, blackTransparent(img));
      rt.dirty = true;
    });
    return null;
  };
}

export { drawText };
