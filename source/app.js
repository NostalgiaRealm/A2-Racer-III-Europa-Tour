// The page: the disc's tour chooser, then the chosen tour. A tour is what its launcher
// "A2 Racer III Tour N.exe" did (launch-sequence.md section 3): menu.exe, then spel.dat when the
// menu exits with code 40, then menu.exe again. Here the menu and the race share one page, and
// every race gets a fresh instance of that tour's own recompiled spel.dat.
//
// Routes: ?tour=1|2 skips the chooser; ?tour=N&race=1[&track=m25-south|&etappe=E][&car=C]
// starts a race without the menu (checks and benchmarks); ?form=Name shows one menu form.
import { Vfs } from './host/vfs.js';
import { Persist } from './host/persist.js';
import { RaceRunner } from './race-runner.js';
import { GameFiles } from './host/game-files.js';
import { pinRace, TRACKS } from './host/race-setup.js';
import { Settings, fullscreenElement } from './settings.js';
import { Chooser } from './chooser.js';
import { onServerBusy } from './fetch-retry.js';

const LOCKED_KEYS = ['Escape'];

export class App {
  constructor() {
    this.canvasRace = document.getElementById('game');
    this.canvasMenu = document.getElementById('menu');
    this.overlay = document.getElementById('overlay');
    this.status = document.getElementById('status');
    this.params = new URLSearchParams(location.search);
    this.audioContext = null;
    this.tour = 0;
  }

  getAudioContext = () => {
    if (!this.audioContext) {
      const AC = globalThis.AudioContext || globalThis.webkitAudioContext;
      if (AC) this.audioContext = new AC();
    }
    return this.audioContext;
  };

  /** Everything audible except the intro video goes through this: the port's master volume. */
  getMasterOutput = () => {
    const c = this.getAudioContext();
    if (!c) return null;
    if (!this.masterGain) {
      this.masterGain = c.createGain();
      this.masterGain.gain.value = this.settings.get('volume') / 100;
      this.masterGain.connect(c.destination);
    }
    return this.masterGain;
  };

  say(text, ms = 0) {
    this.status.textContent = text;
    clearTimeout(this.sayTimer);
    if (ms) this.sayTimer = setTimeout(() => { this.status.textContent = ''; }, ms);
  }

  async start() {
    this.settings = new Settings();
    onServerBusy((ms) => this.say('De server heeft het druk. Het laden gaat zo verder.', ms + 2000));
    this.runner = new RaceRunner(this);
    this.chooser = new Chooser(document.getElementById('chooser'), (tour) => this.openTour(tour),
      { context: this.getAudioContext, output: this.getMasterOutput });
    window.addEventListener('resize', () => this.layout());
    window.addEventListener('orientationchange', () => {
      this.layout();
      if (this.runner.touch) this.runner.touch.releaseAll();
    });
    const unlock = () => {
      const c = this.getAudioContext();
      if (c && c.state === 'suspended' && !this.runner.holdsSound()) c.resume();
      this.applyFullscreen();
    };
    this.settings.listeners.add((key, value) => {
      if (key === 'fullscreen') this.applyFullscreen();
      else if (key === 'volume' && this.masterGain) this.masterGain.gain.value = value / 100;
    });
    for (const ev of ['pointerdown', 'pointerup', 'touchend', 'click', 'keydown']) window.addEventListener(ev, unlock);
    for (const ev of ['fullscreenchange', 'webkitfullscreenchange']) document.addEventListener(ev, () => this.fullscreenChanged());
    // What is not stored yet, before the page goes (P-24).
    const store = () => {
      try {
        if (this.mode === 'menu' && this.menu) this.menu.autosave();
      } catch (e) {
        console.warn('Not stored:', e);
      }
    };
    window.addEventListener('pagehide', store);
    document.addEventListener('visibilitychange', () => {
      if (document.hidden) store();
      if (this.mode !== 'menu' || !this.audioContext) return;
      if (document.hidden) this.audioContext.suspend();
      else this.audioContext.resume();
      if (this.menu) this.menu.visibility(!document.hidden);
    });
    const loop = () => {
      requestAnimationFrame(loop);
      if (this.mode === 'menu' && this.menu) this.menu.frame();
    };
    requestAnimationFrame(loop);
    const tour = Number(this.params.get('tour'));
    if (tour === 1 || tour === 2) await this.openTour(tour);
    else this.showChooser();
  }

  showChooser() {
    this.mode = 'chooser';
    this.canvasRace.style.display = 'none';
    this.canvasMenu.style.display = 'none';
    this.chooser.show('welcome');
  }

  /**
   * Loads one tour: its own Data folder (assets/tour<N>/game), its own saves (IndexedDB
   * a2racer3-tour<N>: the two tours install to separate folders), its menu. Whatever the other
   * tour had loaded is dropped first.
   */
  async openTour(tour) {
    this.closeTour();
    this.tour = tour;
    document.documentElement.dataset.tour = String(tour);
    this.say('Laden...');
    this.vfs = new Vfs();
    this.persist = new Persist(`a2racer3-tour${tour}`);
    await this.persist.open();
    this.files = new GameFiles(this.vfs, tour);
    await this.files.loadBase((a, b) => this.say(`Laden ${a}/${b}`));
    await this.persist.restoreInto(this.vfs);
    this.vfs.onWrite = (path, data) => this.persist.save(path, data);
    this.vfs.onRemove = (path) => this.persist.remove(path);
    const { switchPlayersTo3D } = await import('./menu/model.js');
    switchPlayersTo3D(this.vfs, tour);
    this.say('');
    if (this.params.has('race')) {
      const named = TRACKS[tour][this.params.get('track')];
      pinRace(this.vfs, {
        etappe: named ?? (this.params.has('etappe') ? Number(this.params.get('etappe')) : tour === 1 ? TRACKS[1]['m25-south'] : TRACKS[2].dortmund),
        car: Number(this.params.get('car')) || 0,
        league: Number(this.params.get('league')) || 0,
      });
      await this.startRace();
      if (this.params.get('race') === 'once') return;
    }
    const { TourMenu } = await import('./menu/tour-menu.js');
    this.menu = new TourMenu(this, tour);
    await this.menu.load();
    this.showMenu();
    await this.menu.run(this.params.get('form'));
  }

  /** Called by the menu when it exits with code 40: game.ini and raser.ini hold the race. */
  async startRace() {
    this.showRace();
    await this.runner.run();
    if (this.menu) this.showMenu();
  }

  /** The tour's Einde: its launcher closes, and the disc's chooser comes back. */
  backToChooser() {
    this.closeTour();
    this.showChooser();
  }

  closeTour() {
    if (this.menu) this.menu.close();
    this.menu = null;
    if (this.persist) this.persist.close();
    this.persist = null;
    this.files = null;
    this.vfs = null;
    this.runner.dropCode();
    this.tour = 0;
  }

  applyFullscreen() {
    const root = document.documentElement;
    const on = this.settings.get('fullscreen') && this.mode !== 'chooser';
    const inside = fullscreenElement();
    if (on && !inside && !this.fullscreenPending && document.fullscreenEnabled !== false) {
      const request = root.requestFullscreen || root.webkitRequestFullscreen;
      if (!request) return;
      this.fullscreenPending = true;
      Promise.resolve(request.call(root)).catch(() => {}).finally(() => {
        this.fullscreenPending = false;
      });
    }
  }

  fullscreenChanged() {
    const keyboard = navigator.keyboard;
    if (fullscreenElement()) {
      if (keyboard && keyboard.lock) keyboard.lock(LOCKED_KEYS).catch(() => {});
    } else if (this.settings.get('fullscreen') && this.mode !== 'chooser') {
      this.settings.set('fullscreen', false);
      if (this.mode === 'race') this.runner.leftFullscreen();
    }
    this.runner.updateStop();
  }

  showMenu() {
    this.mode = 'menu';
    this.chooser.hide();
    this.canvasRace.style.display = 'none';
    this.canvasMenu.style.display = 'block';
    this.layout();
  }

  showRace() {
    this.mode = 'race';
    this.chooser.hide();
    if (this.menu) this.menu.hideAll();
    this.canvasMenu.style.display = 'none';
    this.canvasRace.style.display = 'block';
    this.layout();
  }

  layout() {
    if (this.mode === 'menu' && this.menu) this.menu.relayout();
    else if (this.mode === 'race') this.runner.layout();
    else if (this.mode === 'chooser') this.chooser.fit();
  }
}
