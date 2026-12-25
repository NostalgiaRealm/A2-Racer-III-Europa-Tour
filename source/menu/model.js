// menu.exe's data: TData and what it owns (docs/menu/data-model.md, addresses are Tour 1).
// MENU.INI, Static.ini, Scores.dat and the player's Current.rcr live in the tour's MenuData folder
// (menudata/ in the VFS, persisted per tour); game.ini, raser.ini and Car_cfg.ini in its Data folder.
// The original reads all of them from one folder (data-model.md section 5, path note); the browser
// keeps the disc's two folders, which changes nothing the player sees.
import { Ini, decodeText } from './davi.js';
import { encodeLatin1 } from '../host/vfs.js';

export const MENU_DIR = 'MenuData/';
const MENU_FILES = ['menu.ini', 'Static.ini', 'Scores.dat', 'MenuCaps.ini', 'MenuHelp.ini'];

// --- binary streams (Delphi TStream helpers 0x447a98..0x447ad4) --------------------------------

class Reader {
  constructor(bytes) {
    this.b = bytes;
    this.v = new DataView(bytes.buffer, bytes.byteOffset, bytes.byteLength);
    this.p = 0;
  }

  need(n) {
    if (this.p + n > this.b.length) throw new Error('Stream read error');
  }

  i32() { this.need(4); const x = this.v.getInt32(this.p, true); this.p += 4; return x; }
  u8() { this.need(1); return this.b[this.p++]; }
  f64() { this.need(8); const x = this.v.getFloat64(this.p, true); this.p += 8; return x; }
  skip(n) { this.need(n); this.p += n; }

  /** ShortString[32]: length byte and 32 characters. */
  str32() {
    this.need(33);
    const n = Math.min(32, this.b[this.p]);
    const s = decodeText(this.b.subarray(this.p + 1, this.p + 1 + n));
    this.p += 33;
    return s;
  }

  list(item) {
    const n = this.i32();
    if (n < 0 || n > 100000) throw new Error('Stream read error');
    return Array.from({ length: n }, () => item(this));
  }

  ints() { return this.list((r) => r.i32()); }
  bools() { return this.list((r) => r.u8() !== 0); }
}

class Writer {
  constructor() {
    this.b = new Uint8Array(4096);
    this.p = 0;
  }

  grow(n) {
    if (this.p + n <= this.b.length) return;
    const c = new Uint8Array(Math.max(this.b.length * 2, this.p + n));
    c.set(this.b);
    this.b = c;
  }

  i32(x) { this.grow(4); new DataView(this.b.buffer).setInt32(this.p, x | 0, true); this.p += 4; }
  u8(x) { this.grow(1); this.b[this.p++] = x & 255; }
  f64(x) { this.grow(8); new DataView(this.b.buffer).setFloat64(this.p, x, true); this.p += 8; }
  zero(n) { this.grow(n); this.p += n; }

  str32(s) {
    const e = encodeLatin1(String(s).slice(0, 32));
    this.grow(33);
    this.b[this.p] = e.length;
    this.b.set(e, this.p + 1);
    this.b.fill(0, this.p + 1 + e.length, this.p + 33);
    this.p += 33;
  }

  list(items, write) {
    this.i32(items.length);
    for (const it of items) write(this, it);
  }

  ints(a) { this.list(a, (w, x) => w.i32(x)); }
  bools(a) { this.list(a, (w, x) => w.u8(x ? 1 : 0)); }
  bytes() { return this.b.slice(0, this.p); }
}

// --- Static.ini + Car_cfg.ini (TStatic, loader 0x471028) ----------------------------------------

const csv = (s) => (s == null ? [] : String(s).split(','));
const num = (s, d = 0) => {
  const n = parseInt(s, 10);
  return Number.isNaN(n) ? d : n;
};

/**
 * Delphi 4 TList.Sort (Classes.QuickSort): unstable, so ties keep the original's order only with
 * this exact pivot and swap sequence. Sorts in place and returns the array.
 */
export function delphiSort(list, compare) {
  const qs = (lo, hi) => {
    let L = lo;
    let I;
    do {
      I = L;
      let J = hi;
      const P = list[(L + hi) >> 1];
      do {
        while (compare(list[I], P) < 0) I++;
        while (compare(list[J], P) > 0) J--;
        if (I <= J) {
          const T = list[I];
          list[I] = list[J];
          list[J] = T;
          I++;
          J--;
        }
      } while (I <= J);
      if (L < J) qs(L, J);
      L = I;
    } while (I < hi);
  };
  if (list.length > 1) qs(0, list.length - 1);
  return list;
}

/**
 * 0x46c820 / 0x4634bc: one entry per row of slot k (in its time order), with the racer's points
 * over slots 0..k (0x46c690: LEAGUEPOINTS[position]; AI matched by car, the player by isPlayer),
 * sorted by points descending (0x46c810).
 */
export function pointsUpTo(ls, k, leaguePoints) {
  const slot = ls.tracks[k];
  if (!slot) return [];
  const same = (a, b) => (a.isPlayer ? b.isPlayer : !b.isPlayer && a.car === b.car);
  const list = slot.results.map((r) => {
    let points = 0;
    for (let j = 0; j <= k; j++) for (const x of ls.tracks[j].results) if (same(r, x)) points += leaguePoints[x.position] ?? 0;
    return { points, isPlayer: r.isPlayer, league: r.league, car: r.car };
  });
  return delphiSort(list, (a, b) => b.points - a.points);
}

export class Static {
  constructor(staticText, carCfgText) {
    const ini = new Ini(staticText);
    const cfg = new Ini(carCfgText);
    const count = ini.int('TRACKS', 'count');
    this.tracks = [];
    for (let i = 0; i < count; i++) {
      const [id, name, small, large, highway] = csv(ini.get('TRACKS', String(i)));
      this.tracks.push({ index: i, id: num(id), name: name || '', small: (small || '').trim(), large: (large || '').trim(), highway: (highway || '').trim() === '1' });
    }
    const lpCount = ini.int('LEAGUEPOINTS', 'count');
    this.leaguePoints = Array.from({ length: lpCount }, (_, k) => ini.int('LEAGUEPOINTS', String(k)));
    this.startPos = ini.int('INITIAL', 'STARTPOS');
    this.devaluation = ini.int('CARDEVALUATION', 'PERCENTAGE', 100);
    this.qrPrize = csv(ini.get('QUICKRACEPRIZES', 'QRPRIZE')).map((x) => num(x));
    const cups = csv(ini.get('CUPBITMAPS', 'BMPFILE')).map((s) => s.trim());
    this.cupBitmaps = { gold: cups[0], silver: cups[1], bronze: cups[2], clock: (ini.get('CUPBITMAPS', 'CLOCK') || '').trim() };
    this.leagues = [0, 1, 2].map((l) => {
      const sec = 'LEAGUE' + l;
      const n = ini.int(sec, 'COUNT');
      const rows = Array.from({ length: n }, (_, i) => csv(ini.get(sec, String(i))).map((x) => num(x)));
      const cars = Array.from({ length: 10 }, (_, c) => {
        const f = csv(ini.get(sec, 'CAR' + c));
        const driver = csv(cfg.get('league' + l, String(c)))[2] || '';
        const tune = ['MOTOR', 'TIRES', 'TURBO', 'BRAKES', 'GEARS'].map((t) => {
          const [name, price, speed, accel, brakes, handling] = csv(ini.get(sec, `CAR${c}_${t}`));
          return { name: name || '', price: num(price), speed: num(speed), accel: num(accel), brakes: num(brakes), handling: num(handling) };
        });
        return {
          index: c, name: f[0] || '', price: num(f[1]), avi: (f[2] || '').trim(), icon: (f[3] || '').trim(), image: (f[4] || '').trim(),
          repair: num(f[5]), speed: num(f[6]), accel: num(f[7]), brakes: num(f[8]), handling: num(f[9]),
          lockText: f.slice(10).join(',').trim(), driver, tuneUps: tune,
        };
      });
      return {
        index: l,
        trackIdx: rows.map((r) => r[0]), minPos: rows.map((r) => r[1]), laps: rows.map((r) => r[2]),
        prize: csv(ini.get(sec, 'PRIZE')).map((x) => num(x)),
        ttQualify: this.tracks.map((t) => num(csv(ini.get('TTQUALIFY', String(t.index)))[l])),
        cars,
        damageCost: ini.int('DAMAGECOST', String(l), 0),
        leagueQualify: ini.int('LEAGUEQUALIFY', String(l), 1),
        checkpointValue: ini.int(sec, 'CHECKPOINTVALUE'),
        radarBonus: ini.int(sec, 'RADARBONUS'),
      };
    });
  }

  get trackCount() {
    return this.tracks.length;
  }
}

// --- Scores.dat (THighScoreFile) ----------------------------------------------------------------

export class HighScores {
  constructor(trackCount) {
    this.leagues = [0, 1, 2].map(() => Array.from({ length: trackCount }, () => ({ laps: [], totals: [] })));
  }

  static read(bytes, trackCount) {
    const hs = new HighScores(trackCount);
    const r = new Reader(bytes);
    const entry = (rr) => ({ name: rr.str32(), league: rr.i32() & 255, car: rr.i32() & 255, time: rr.i32(), isNew: false });
    hs.leagues = [0, 1, 2].map(() => r.list((rr) => ({ laps: rr.list(entry), totals: rr.list(entry) })));
    return hs;
  }

  write() {
    const w = new Writer();
    const entry = (ww, e) => { ww.str32(e.name); ww.i32(e.league); ww.i32(e.car); ww.i32(e.time); };
    for (const tracks of this.leagues) w.list(tracks, (ww, t) => { ww.list(t.laps, entry); ww.list(t.totals, entry); });
    return w.bytes();
  }

  track(league, track) {
    return this.leagues[league][track];
  }

  /** Appends, sorts by time (0x4691e8) and keeps 3 (0x4480b8). True when the new entry stayed. */
  static add(list, e) {
    const item = { ...e, isNew: true };
    list.push(item);
    list.sort((a, b) => a.time - b.time);
    list.length = Math.min(list.length, 3);
    return list.includes(item);
  }

  clearNew() {
    for (const tracks of this.leagues) for (const t of tracks) for (const e of [...t.laps, ...t.totals]) e.isNew = false;
  }
}

// --- the player: TSaveGame (Current.rcr) --------------------------------------------------------

const racerResult = (r) => ({ isPlayer: r.u8() !== 0, position: r.i32(), time: r.i32(), league: r.u8(), car: r.u8(), name: r.str32() });
const writeRacerResult = (w, x) => { w.u8(x.isPlayer ? 1 : 0); w.i32(x.position); w.i32(x.time); w.u8(x.league); w.u8(x.car); w.str32(x.name); };

export class SaveGame {
  /** TSaveGame.CreateNew 0x46cf20. */
  static createNew(name, stat) {
    if (!name) throw new Error('Player must have a name.');
    const s = new SaveGame();
    const n = stat.trackCount;
    s.name = name.slice(0, 12);
    s.money = 0;
    s.b30 = 0;
    s.b31 = 0;
    s.date = 0;
    s.garage = { selected: 0, cars: [{ damage: 0, tuneUps: [0, 0, 0, 0, 0], league: 0, car: 0 }] };
    // The original starts new players at resolution 0, 320x200 "geen 3D kaart" (0x46d0f8). The port
    // starts them at 3, "3D kaart", which renders at the screen's resolution (port setting
    // 'Automatisch'); Opties still offers the other two. docs/intentional-differences.md.
    s.settings = { resolution: 3, sfxVolume: 100, musicVolume: 60, policeVolume: 100, sfxOn: true, musicOn: true, police: true, traffic: true, startInfo: true, damage: true, policeSound: true };
    s.controls = { up: 38, down: 40, left: 37, right: 39, extra1: 17, extra2: 18, extra3: 32, device: 1, sensitivity: 50 };
    s.tournament = {
      current: 0, open: [true, false, false], checkpointMoney: 0, radarBonus: 0,
      standings: [0, 1, 2].map(() => ({ state: 0, slot: 0, flags: Array.from({ length: 10 }, (_, k) => (k < 6 ? 1 : 0)), tracks: [], points: [] })),
    };
    s.qr = { car: 0, league: 0, track: 0, laps: 3 };
    s.tt = { car: 0, league: 0, track: 0, laps: 0 };
    s.results = {
      carOpen: [0, 1, 2].map(() => Array.from({ length: 10 }, (_, c) => c < 2)),
      trackOpen: Array.from({ length: n }, (_, k) => k < n - 2),
      bestPos: Array(n).fill(7),
      ttQualified: Array(n).fill(false),
      table: [],
      laps: [],
    };
    s.setMoney(0, stat);
    s.modified = true;
    return s;
  }

  /** SetMoney 0x46d520: also opens the Quick Race cars 0..5 of each league priced at most the money. */
  setMoney(money, stat) {
    this.money = money;
    for (const lg of stat.leagues) for (let c = 0; c <= 5; c++) if (lg.cars[c].price <= money) this.results.carOpen[lg.index][c] = true;
    this.modified = true;
  }

  get garageCar() {
    return this.garage.cars[this.garage.selected] || null;
  }

  static read(bytes) {
    const r = new Reader(bytes);
    const s = new SaveGame();
    r.i32();   // magic 0x52435203, written but never checked
    s.name = r.str32();
    r.skip(3);
    s.money = r.i32();
    s.b30 = r.u8();
    s.b31 = r.u8();
    r.skip(2);
    s.date = r.f64();
    s.garage = {
      selected: r.i32(),
      cars: r.list((rr) => ({ damage: rr.i32(), tuneUps: [rr.u8(), rr.u8(), rr.u8(), rr.u8(), rr.u8()], league: rr.u8(), car: rr.u8() })),
    };
    const st = {};
    st.resolution = r.i32();
    st.sfxVolume = r.i32();
    st.musicVolume = r.i32();
    st.policeVolume = r.i32();
    for (const k of ['sfxOn', 'musicOn', 'police', 'traffic', 'startInfo', 'damage', 'policeSound']) st[k] = r.u8() !== 0;
    s.settings = st;
    s.controls = {};
    for (const k of ['up', 'down', 'left', 'right', 'extra1', 'extra2', 'extra3', 'device', 'sensitivity']) s.controls[k] = r.i32();
    const t = { current: r.i32() & 255, open: [r.u8() !== 0, r.u8() !== 0, r.u8() !== 0], radarBonus: 0 };
    t.standings = [0, 1, 2].map(() => ({
      state: r.i32() & 255,
      slot: r.i32(),
      // Showroom cars: 0..5 are open in every group from the start (0x46cfca), 6 and 7 are won. Port
      // versions up to 1.1.8 saved new players with only Groep A's first car open.
      flags: Array.from({ length: 10 }, (_, k) => (k < 6 ? r.u8() | 1 : r.u8())),
      tracks: r.list((rr) => ({ results: rr.list(racerResult), laps: rr.ints() })),
      points: r.list((rr) => ({ points: rr.i32(), isPlayer: rr.u8() !== 0, league: rr.i32() & 255, car: rr.i32() & 255 })),
    }));
    t.checkpointMoney = r.i32();
    s.tournament = t;
    const qrtt = () => ({ car: r.i32() & 255, league: r.i32() & 255, track: r.i32(), laps: r.i32() });
    s.qr = qrtt();
    s.tt = qrtt();
    s.results = {
      carOpen: [0, 1, 2].map(() => Array.from({ length: 10 }, () => r.u8() !== 0)),
      trackOpen: r.bools(),
      bestPos: r.ints(),
      ttQualified: r.bools(),
      table: r.list(racerResult),
      laps: r.ints(),
    };
    s.modified = false;
    return s;
  }

  /** keepDate: keep the saved date (the port's 3D switch); the menu's own saves stamp the time. */
  write({ keepDate = false } = {}) {
    const w = new Writer();
    w.i32(0x52435203);
    w.str32(this.name);
    w.zero(3);
    w.i32(this.money);
    w.u8(this.b30);
    w.u8(this.b31);
    w.zero(2);
    w.f64(keepDate ? this.date : Date.now() / 86400000 + 25569);
    w.i32(this.garage.selected);
    w.list(this.garage.cars, (ww, c) => { ww.i32(c.damage); for (const u of c.tuneUps) ww.u8(u); ww.u8(c.league); ww.u8(c.car); });
    const st = this.settings;
    for (const k of ['resolution', 'sfxVolume', 'musicVolume', 'policeVolume']) w.i32(st[k]);
    for (const k of ['sfxOn', 'musicOn', 'police', 'traffic', 'startInfo', 'damage', 'policeSound']) w.u8(st[k] ? 1 : 0);
    for (const k of ['up', 'down', 'left', 'right', 'extra1', 'extra2', 'extra3', 'device', 'sensitivity']) w.i32(this.controls[k]);
    const t = this.tournament;
    w.i32(t.current);
    for (const o of t.open) w.u8(o ? 1 : 0);
    for (const ls of t.standings) {
      w.i32(ls.state);
      w.i32(ls.slot);
      for (const f of ls.flags) w.u8(f);
      w.list(ls.tracks, (ww, ts) => { ww.list(ts.results, writeRacerResult); ww.ints(ts.laps); });
      w.list(ls.points, (ww, p) => { ww.i32(p.points); ww.u8(p.isPlayer ? 1 : 0); ww.i32(p.league); ww.i32(p.car); });
    }
    w.i32(t.checkpointMoney);
    for (const q of [this.qr, this.tt]) { w.i32(q.car); w.i32(q.league); w.i32(q.track); w.i32(q.laps); }
    const res = this.results;
    for (const row of res.carOpen) for (const o of row) w.u8(o ? 1 : 0);
    w.bools(res.trackOpen);
    w.ints(res.bestPos);
    w.bools(res.ttQualified);
    w.list(res.table, writeRacerResult);
    w.ints(res.laps);
    return w.bytes();
  }
}

// --- TData --------------------------------------------------------------------------------------

/** game.ini as TGameIni reads it at menu start (0x44bc40): the last race's results. */
/**
 * Once per tour and browser (1.1.5): players saved before 1.1.4, when new players still started at
 * the original's 320x200 "geen 3D kaart", go to 3D like new players. Current.rcr, every
 * Save####.rcr and raser.ini's RESOLUTION. A later choice in Spelinstellingen is kept, as the switch
 * runs only once. Returns how many saves changed. docs/intentional-differences.md.
 */
export function switchPlayersTo3D(vfs, tour) {
  const key = `a2racer3.tour${tour}.players3d`;
  try {
    if (localStorage.getItem(key)) return 0;
  } catch {
    return 0;
  }
  let changed = 0;
  const saves = vfs.list().filter((p) => /^menudata\/(current|save\d{4})\.rcr$/.test(p));
  for (const p of saves) {
    try {
      const s = SaveGame.read(vfs.read(p));
      if (s.settings.resolution === 3) continue;
      s.settings.resolution = 3;
      vfs.write(p, s.write({ keepDate: true }));
      changed++;
    } catch {
      // A save the menu cannot read either: left for the menu to handle.
    }
  }
  if (vfs.exists('raser.ini') && vfs.parsedIni('raser.ini').get('PROGRAM', 'RESOLUTION') !== '3') vfs.iniSet('raser.ini', 'PROGRAM', 'RESOLUTION', '3');
  try {
    localStorage.setItem(key, '1');
  } catch {
    // As above.
  }
  return changed;
}

export function readGameIni(ini) {
  const i = (s, k, d = 0) => num(ini.get(s, k), d);
  const lapCount = i('PLAYER', 'LAPCOUNT');
  const laps = [];
  for (let k = 1; k <= lapCount; k++) {
    const v = ini.get('PLAYER', `LAP_${k}_TIME`);
    if (v !== undefined && v !== null) laps.push(num(v));
  }
  const count = i('RACERS', 'COUNT');
  const racers = [];
  for (let k = 0; k < count; k++) {
    const [a, b, c] = csv(ini.get('RACERS', String(k))).map((x) => num(x));
    const idx = 5 - a;
    if (idx < 0 || idx > 5) throw new Error(`racer index out of bounds: ${idx}`);
    racers.push({ car: idx, position: b, time: c });
  }
  return {
    etappe: i('ETAPPE', 'ETAPPE'), damage: i('PLAYER', 'DAMAGE'), money: i('PLAYER', 'MONEY'),
    finished: i('PLAYER', 'FINISHED') !== 0, trackTime: i('PLAYER', 'TRACKTIME'), position: i('PLAYER', 'POSITION'),
    lapCount, laps, checkpointMoney: i('PLAYER', 'CHECKPOINT_MONEY'), radarBonus: i('PLAYER', 'RADARBONUS'), racers,
  };
}

/** Raser.ini volume from a menu volume 0..100 (0x46b83c). */
export function raserVolume(v) {
  return Math.max(1, Math.min(100, 100 - Math.trunc(10 ** (2 * (100 - v) / 100))));
}

export class MenuData {
  constructor(app, tour, assets) {
    this.app = app;
    this.tour = tour;
    this.assets = assets;
    this.vfs = app.vfs;
  }

  /** DataCreate 0x44dd60. The tour's MenuData files go into the VFS once; saved ones were restored over them. */
  async load() {
    for (const name of MENU_FILES) {
      if (this.vfs.exists(MENU_DIR + name)) continue;
      const b = await this.assets.bytes(name);
      if (b) this.vfs.add(MENU_DIR + name, b);
    }
    const text = (p) => {
      const b = this.vfs.read(p);
      return b ? decodeText(b) : '';
    };
    this.menuIni = new Ini(text(MENU_DIR + 'menu.ini'));
    this.firstTime = !!this.app.firstTimeRun;
    this.exitCode = this.menuIni.int('GENERAL', 'EXITCODE', 0);
    this.previous = this.menuIni.int('GENERAL', 'PREVIOUS', 0);
    this.timeFormat = this.menuIni.get('FORMAT', 'TIME', '%d:%.2d:%.2d');
    this.introAvi = this.menuIni.get('GENERAL', 'INTROAVI', '');
    const musicCount = this.menuIni.int('MUSIC', 'COUNT');
    this.music = Array.from({ length: musicCount }, (_, k) => this.menuIni.get('MUSIC', String(k)));
    this.musicLast = this.menuIni.int('MUSIC', 'LAST');
    this.strings = this.menuIni.section('MENUSTRINGS');
    this.ordinalWords = this.menuIni.section('ORDINALWORDS');
    this.ordinalNumbers = this.menuIni.section('ORDINALNUMBERS');
    this.raser = this.vfs.parsedIni('raser.ini');
    this.soundOn = num(this.raser.get('SOUND', 'ON'), 1) !== 0;
    this.game = readGameIni(this.vfs.parsedIni('game.ini'));
    this.stat = new Static(text(MENU_DIR + 'Static.ini'), text('Car_cfg.ini'));
    try {
      const sd = this.vfs.read(MENU_DIR + 'Scores.dat');
      this.scores = sd ? HighScores.read(sd, this.stat.trackCount) : new HighScores(this.stat.trackCount);
    } catch {
      this.scores = new HighScores(this.stat.trackCount);
    }
    this.save = null;
    // A race that ran but whose result no menu has taken over yet: true until settled().
    this.unsettled = this.exitCode === 40;
    this.stored = { save: null, scores: null };
  }

  /**
   * The port's own saves while the menu runs (P-24). menu.exe writes the player only when it ends
   * (shutdown), so closing or reloading the page lost everything since the last race start. Writes
   * what changed, with the original's file formats.
   */
  autosave() {
    if (!this.save || this.unsettled) return;
    const put = (key, name, bytes, write) => {
      const old = this.stored[key];
      if (old && old.length === bytes.length && old.every((b, k) => b === bytes[k])) return;
      this.vfs.write(MENU_DIR + name, write());
      this.stored[key] = bytes;
    };
    put('save', 'Current.rcr', this.save.write({ keepDate: true }), () => this.save.write());
    put('scores', 'Scores.dat', this.scores.write(), () => this.scores.write());
  }

  /** The last race's result is in the player now: stored, and never taken over twice. */
  settled() {
    if (!this.unsettled) return;
    this.unsettled = false;
    this.autosave();
    this.vfs.iniSet(MENU_DIR + 'menu.ini', 'GENERAL', 'EXITCODE', '0');
  }

  /**
   * True when the page was closed after a race and before its result was stored: menu.ini still says
   * a race runs (40) and game.ini holds a result the player does not have. Versions up to 1.1.10
   * left game.ini's old result in place while the next race loaded, so its laps are compared.
   */
  hasLostResult() {
    if (!this.unsettled || !this.save) return false;
    const g = this.game;
    const s = this.save;
    const same = (laps) => laps.length === g.laps.length && laps.every((t, k) => t === g.laps[k]);
    // Time Trial ends by leaving, without 'finished'; only a race this version started is sure.
    if (this.previous === 1) return this.menuIni.int('GENERAL', 'RESULTCLEARED', 0) === 1 && g.lapCount > 0;
    if (!g.finished || !g.lapCount) return false;
    if (this.previous === 0) return !same(s.results.laps) || !s.results.table.some((r) => r.isPlayer && r.time === g.trackTime);
    if (this.previous !== 2) return false;
    const ls = s.tournament.standings[s.tournament.current];
    const last = ls.tracks[ls.tracks.length - 1];
    return ls.state === 1 && !(last && same(last.laps) && last.results.some((r) => r.isPlayer && r.time === g.trackTime));
  }

  string(k) {
    return this.strings.get(String(k)) ?? '';
  }

  ordinal(n) {
    return this.ordinalNumbers.get(String(n)) ?? String(n);
  }

  ordinalWord(n) {
    return this.ordinalWords.get(String(n)) ?? String(n);
  }

  /** [FORMAT] TIME, a Delphi Format with minutes, seconds and hundredths. */
  formatTime(ms) {
    const t = Math.max(0, Math.floor(ms / 10));
    const vals = [Math.floor(t / 6000), Math.floor(t / 100) % 60, t % 100];
    let k = 0;
    return this.timeFormat.replace(/%(\.\d+)?d/g, (_, p) => {
      const v = vals[k++] ?? 0;
      return p ? String(v).padStart(Number(p.slice(1)), '0') : String(v);
    });
  }

  hasCurrent() {
    return this.vfs.exists(MENU_DIR + 'Current.rcr');
  }

  /** 0x46ac8c: Current.rcr, or null after deleting a corrupt one. */
  loadCurrent() {
    try {
      this.save = SaveGame.read(this.vfs.read(MENU_DIR + 'Current.rcr'));
      if (!this.soundOn) Object.assign(this.save.settings, { musicOn: false, sfxOn: false, musicVolume: 0, sfxVolume: 0, policeVolume: 0 });
      return this.save;
    } catch {
      this.vfs.remove(MENU_DIR + 'Current.rcr');
      this.save = null;
      return null;
    }
  }

  newGame(name) {
    this.save = SaveGame.createNew(name, this.stat);
    return this.save;
  }

  /** SaveAs 0x44e388: the first free Save####.rcr. */
  saveAs() {
    let n = 0;
    while (n < 10000 && this.vfs.exists(MENU_DIR + `Save${String(n).padStart(4, '0')}.rcr`)) n++;
    this.vfs.write(MENU_DIR + `Save${String(n).padStart(4, '0')}.rcr`, this.save.write());
  }

  savedGames() {
    return this.vfs.list().filter((p) => /^menudata\/save\d{4}\.rcr$/.test(p)).sort();
  }

  /**
   * DataDestroy 0x44dff8, run when the menu ends: MENU.INI, then (with a player) the race handoff
   * when EXITCODE is 40 and Current.rcr, then Scores.dat.
   */
  shutdown() {
    const v = this.vfs;
    const m = MENU_DIR + 'menu.ini';
    v.iniSet(m, 'GENERAL', 'PREVIOUS', String(this.previous));
    v.iniSet(m, 'GENERAL', 'EXITCODE', String(this.exitCode));
    v.iniSet(m, 'MUSIC', 'LAST', String(this.music.length ? (this.musicLast + 1) % this.music.length : 0));
    if (this.save) {
      if (this.exitCode === 40) {
        this.handoff();
        v.iniSet(m, 'GENERAL', 'RESULTCLEARED', '1');
      }
      v.write(MENU_DIR + 'Current.rcr', this.save.write());
    }
    v.write(MENU_DIR + 'Scores.dat', this.scores.write());
  }

  /** The race handoff 0x46d5f0: game.ini and raser.ini for the next race. */
  handoff() {
    const s = this.save;
    const st = s.settings;
    const c = s.controls;
    const set = (sec, key, val) => this.vfs.iniSet('game.ini', sec, key, String(typeof val === 'boolean' ? (val ? 1 : 0) : val));
    set('PLAYER', 'MONEY', s.money);
    set('OPTIONS', 'POLICE', st.police);
    set('INPUT', 'DEVICE', c.device === 4 ? 3 : c.device);
    for (const [k, f] of [['LEFT', 'left'], ['RIGHT', 'right'], ['UP', 'up'], ['DOWN', 'down'], ['EXTRA1', 'extra1'], ['EXTRA2', 'extra2'], ['EXTRA3', 'extra3']]) set('INPUT', k, c[f]);
    set('INPUT', 'SENSITIVITY', c.sensitivity);
    const upgrades = (u) => {
      set('PLAYER', 'MOTOR', u[0]);
      set('PLAYER', 'BANDEN', u[1]);
      set('PLAYER', 'TURBO', u[2]);
      set('PLAYER', 'ABS', u[3]);
      set('PLAYER', 'VERSNELLINGSBAK', u[4]);
    };
    const stat = this.stat;
    if (this.previous === 0) {
      const q = s.qr;
      set('OPTIONS', 'INVULNERABLE', !st.damage);
      set('PLAYER', 'CAR', q.car);
      set('PLAYER', 'DAMAGE', 0);
      set('OPTIONS', 'TRAFFIC', st.traffic);
      upgrades([1, 1, 1, 1, 1]);
      set('OPTIONS', 'NRLAPS', q.laps);
      set('ETAPPE', 'ETAPPE', stat.tracks[q.track].id);
      set('LEAGUE', 'LEAGUE', q.league);
      set('OPTIONS', 'OPPONENTS', 1);
      set('PLAYER', 'POSITION', 4);
    } else if (this.previous === 1) {
      const t = s.tt;
      set('OPTIONS', 'INVULNERABLE', !st.damage);
      set('PLAYER', 'CAR', t.car);
      set('PLAYER', 'DAMAGE', 0);
      set('OPTIONS', 'TRAFFIC', 0);
      set('OPTIONS', 'OPPONENTS', 0);
      upgrades([1, 1, 1, 1, 1]);
      set('OPTIONS', 'NRLAPS', 999);
      set('ETAPPE', 'ETAPPE', stat.tracks[t.track].id);
      set('LEAGUE', 'LEAGUE', t.league);
      set('OPTIONS', 'POLICE', 0);
    } else {
      const l = s.tournament.current;
      const ls = s.tournament.standings[l];
      const lg = stat.leagues[l];
      const car = s.garageCar;
      set('PLAYER', 'POSITION', ls.points.length ? this.playerLeagueRank(l) : 6);
      set('OPTIONS', 'INVULNERABLE', 0);
      set('PLAYER', 'CAR', car.car);
      set('PLAYER', 'DAMAGE', car.damage);
      set('OPTIONS', 'TRAFFIC', 1);
      upgrades(car.tuneUps);
      set('OPTIONS', 'NRLAPS', lg.laps[ls.slot]);
      set('ETAPPE', 'ETAPPE', stat.tracks[lg.trackIdx[ls.slot]].id);
      set('LEAGUE', 'LEAGUE', l);
      set('PLAYER', 'CHECKPOINT_VALUE', lg.checkpointValue);
      set('OPTIONS', 'OPPONENTS', 1);
      set('OPTIONS', 'POLICE', 1);
    }
    // No result until the race writes one. The race clears FINISHED itself, FUN_0042f050, but only
    // once it has loaded, and LAPCOUNT never.
    set('PLAYER', 'FINISHED', 0);
    set('PLAYER', 'LAPCOUNT', 0);
    const raser = (k, val) => this.vfs.iniSet('raser.ini', k[0], k[1], String(val));
    raser(['PROGRAM', 'RESOLUTION'], st.resolution);
    raser(['SOUND', 'MUSICVOLUME'], st.musicOn ? raserVolume(st.musicVolume) : 0);
    raser(['SOUND', 'SFXVOLUME'], st.sfxOn ? raserVolume(st.sfxVolume) : 0);
    raser(['SOUND', 'POLICEVOLUME'], st.policeSound ? raserVolume(st.policeVolume) : 0);
  }

  /** 0x46c8d8: the player's rank in league l's points table (0-based). */
  playerLeagueRank(l) {
    const pts = this.save.tournament.standings[l].points;
    const k = pts.findIndex((p) => p.isPlayer);
    return k < 0 ? pts.length : k;
  }

  /** 0x46c820: league l's points list rebuilt from slot k (the last raced one by default). */
  rebuildPoints(l, k = this.save.tournament.standings[l].tracks.length - 1) {
    const ls = this.save.tournament.standings[l];
    ls.points = pointsUpTo(ls, k, this.stat.leaguePoints);
  }
}
