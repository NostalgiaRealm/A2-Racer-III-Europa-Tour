// Runs one race on the page: loads its files, boots a fresh recompiled instance, then
// drives the fixed simulation tick and presents frames at the browser's rate.
import { Race } from './host/race.js';
import { fetchOk } from './fetch-retry.js';
import { GameExit } from './host/machine.js';
import { D3DRenderer } from './render/d3d-renderer.js';
import { GameAudio } from './audio/game-audio.js';
import { GameInput, bindKeyboard } from './input/keyboard.js';
import { TouchControls, onRelease } from './input/touch.js';
import { GamepadInput } from './input/gamepad.js';
import { Bot } from './dev/bot.js';
import { SettingsPanel } from './ui/settings-panel.js';
import { useTouch, fullscreenElement, softwareMode, modeGrid } from './settings.js';

// One pass of the original main loop per tick. docs/platform-notes.md, timing section.
export const TICK_SECONDS = 1 / 60;
// A slow device runs the game at 30 ticks a second instead. The game takes its frame time from
// the clock and clamps it at 0.1 s (FUN_00449130), as on a slower 1999 PC: docs/platform-notes.md.
const SLOW_TICK_SECONDS = 1 / 30;
const MAX_TICKS_PER_FRAME = 6;
// The original has no pointer over the race, but the gear button needs one: shown when it moves.
const POINTER_SHOWN_MS = 2000;
// A key-up the browser swallowed must not hold the page on the last frame for ever.
const RELEASE_WAIT_MS = 5000;
// A failure's message stays this long on the menu that comes back.
const NOTE_MS = 10000;

/** The top and bottom safe-area insets in CSS pixels: a notch, a camera cut-out, a home bar. */
function safeArea() {
  let probe = document.getElementById('safe-area-probe');
  if (!probe) {
    probe = document.createElement('div');
    probe.id = 'safe-area-probe';
    probe.style.cssText = 'position:fixed;left:0;top:0;width:0;height:0;padding:env(safe-area-inset-top,0px) env(safe-area-inset-right,0px) env(safe-area-inset-bottom,0px) env(safe-area-inset-left,0px);visibility:hidden;pointer-events:none';
    document.body.appendChild(probe);
  }
  const cs = getComputedStyle(probe);
  const px = (v) => parseFloat(v) || 0;
  return { top: px(cs.paddingTop), bottom: px(cs.paddingBottom), left: px(cs.paddingLeft), right: px(cs.paddingRight) };
}

/** The race map's left edge on the 640x480 overlay. */
const MAP_LEFT = 30;

export class RaceRunner {
  constructor(app) {
    this.app = app;
    this.renderer = null;
    this.race = null;
    this.input = null;
    this.running = false;
    this.lastFrame = 0;
    this.acc = 0;
    this.paused = false;
    this.bound = false;
    this.wasmModule = null;
    this.meta = null;
    this.pauseKind = 0;
    this.resultScreen = false;
  }

  /** Switching tours: the other tour's compiled module and renderer state go. */
  dropCode() {
    this.code = {};
    this.meta = null;
    this.wasmModule = null;
    if (this.renderer) this.renderer.resetForRace();
  }

  /** The selected tour's own recompiled spel.dat: game/tour<N>/. Each tour keeps its module. */
  async loadCode() {
    const tour = this.app.tour;
    this.code = this.code || {};
    if (!this.code[tour]) {
      const base = `game/tour${tour}/`;
      const meta = await (await fetchOk(base + 'spel.meta.json')).json();
      if (meta.tour !== tour) throw new Error(`game/tour${tour} holds the code of tour ${meta.tour}`);
      let module;
      const r = await fetchOk(base + 'spel.wasm');
      try {
        module = await WebAssembly.compileStreaming(r);
      } catch {
        // A server that does not send application/wasm. The body is then mostly still unread.
        const again = r.bodyUsed ? await fetchOk(base + 'spel.wasm') : r;
        module = await WebAssembly.compile(await again.arrayBuffer());
      }
      this.code[tour] = { meta, module };
    }
    this.meta = this.code[tour].meta;
    this.wasmModule = this.code[tour].module;
  }

  layout() {
    if (!this.renderer) return;
    const dpr = window.devicePixelRatio || 1;
    const app = this.app;
    const page = document.documentElement;
    const cw = Math.max(1, Math.round(window.innerWidth * dpr));
    const ch = Math.max(1, Math.round(window.innerHeight * dpr));
    // The view fills the screen in every shape. Portrait only changes where the controls and the
    // HUD's bottom groups go: docs/intentional-differences.md. style.css keys on this one rule.
    const portrait = ch > cw * 1.15;
    page.classList.toggle('race-portrait', portrait);
    const area = { x: 0, y: 0, w: cw, h: ch };
    const cssW = area.w / dpr;
    const cssH = area.h / dpr;
    const grid = this.renderer.indexed ? this.renderer.modeGrid(area) : this.lowMode ? modeGrid(this.lowMode.width, this.lowMode.height, cssW / cssH) : null;
    const size = app.settings.renderSize(cssW, cssH, dpr, this.renderer.maxTextureSize, grid);
    this.renderer.setMsaa(app.settings.get('msaa'));
    const pick = () => ({ resolution: app.settings.get('resolution'), renderScale: app.settings.get('renderScale'), msaa: app.settings.get('msaa') });
    if (this.renderer.setRenderSize(cw, ch, area, size) === false) {
      // Out of GPU memory or refused: back to the last setting that worked (or the defaults), and say so.
      const bad = pick();
      const same = (a, b) => a && a.resolution === b.resolution && a.renderScale === b.renderScale && a.msaa === b.msaa;
      const defaults = { resolution: 'auto', renderScale: 100, msaa: 0 };
      const good = this.lastGood && !same(this.lastGood, bad) ? this.lastGood : !same(defaults, bad) ? defaults : null;
      this.fallbackNote = `${size.width} × ${size.height}${bad.msaa ? ` met ${bad.msaa}× MSAA` : ''} lukte niet (te weinig GPU-geheugen); de vorige instelling is terug.`;
      if (good) {
        this.restoring = true;
        for (const [k, v] of Object.entries(good)) app.settings.set(k, v);
        this.restoring = false;
        return this.layout();
      }
      // Even the defaults: draw straight to the screen, without a target.
      this.renderer.setMsaa(0);
      this.renderer.setRenderSize(cw, ch, area, null);
      Object.assign(size, { width: cw, height: ch, scale: 1 });
    } else {
      this.lastGood = pick();
    }
    size.msaaList = this.renderer.msaaSupported();
    size.fallback = this.fallbackNote || '';
    // A view taller than 4:3 (D3DRenderer.updateClipMap): the HUD's top group under the safe area,
    // its bottom group just above the wheel and the action buttons, or the safe area at the bottom.
    // --hud-y0 is the top of the 640x480 picture, --hud-top-end the end of the top group.
    const insets = safeArea();
    let bottom = cssH - insets.bottom - 4;
    // The column at the right edge, the map at the left one, clear of a notch. In landscape the wheel
    // and the action buttons stand in the bottom corners, and the two go beside them.
    const side = { width: cssW, left: insets.left, rightTop: cssW - insets.right, rightBottom: cssW - insets.right };
    if (this.touch && this.useTouch && cssW / cssH >= 4 / 3) {
      const wheel = document.getElementById('touch-wheel').getBoundingClientRect();
      const actions = document.querySelector('.touch-actions').getBoundingClientRect();
      if (wheel.width > 0) side.left = Math.max(side.left, wheel.right + 6 - MAP_LEFT * (cssH / 480));
      if (actions.width > 0) side.rightBottom = Math.min(side.rightBottom, actions.left - 6);
    }
    if (this.touch && this.useTouch) {
      for (const el of [document.getElementById('touch-wheel'), document.querySelector('.touch-actions')]) {
        const r = el && el.getBoundingClientRect();
        if (r && r.height > 0) bottom = Math.min(bottom, r.top - 8);
      }
    }
    const hud = this.renderer.setHudAnchors(cssH, insets.top + 4, bottom, side);
    page.style.setProperty('--hud-y0', `${hud.pictureTop}px`);
    page.style.setProperty('--hud-top-end', `${hud.topGroupEnd}px`);
    size.samples = this.renderer.renderTarget ? this.renderer.renderTarget.samples : 0;
    this.effectiveSize = size;
    if (this.panel && this.panel.isOpen) this.panel.refresh(size);
    // CSS pixels per unit of the 640x480 canvas: style.css places the touch controls with it.
    const unit = 0.99 * Math.min(cssW / 640, cssH / 480);
    page.style.setProperty('--hud-unit', `${unit}px`);
    if (this.touch) this.touch.relayout();
  }

  /** Resolves when the race has ended and spel.dat would have exited. */
  async run() {
    const app = this.app;
    app.say('');
    this.endWaitStart = 0;
    let race;
    try {
      race = await this.load();
    } catch (e) {
      // S:0x4d95e0 ends in ExitProcess(1) and the launcher runs menu.exe /Default whatever the
      // result, so a failure comes back to the menu: original-game-decompiled/docs/launch-sequence.md. A GameExit has
      // already put its message up.
      console.error('Race not started:', e);
      if (!(e instanceof GameExit)) app.say('De race kon niet starten: ' + e.message, NOTE_MS);
      // A fetch fails before S:0x4496d0 clears this, and the last race's value would read as a result.
      app.vfs.iniSet('game.ini', 'PLAYER', 'finished', '0');
      this.cleanup();
      return;
    }
    this.bot = null;
    if (app.params.has('bot')) {
      // ?bot=keys: the bot only decides; its keys go to window.__botWant, and a check presses
      // them as real key events (tools/check-route.mjs). Otherwise it presses them itself.
      const advise = app.params.get('bot') === 'keys';
      const want = { vk: new Uint8Array(256), keys: this.input.keys, pulses: [] };
      want.pulseVk = (k) => want.pulses.push(k);
      this.bot = new Bot(race, advise ? want : this.input);
      if (advise) window.__botWant = want;
      window.__bot = this.bot;
    }
    this.speed = Number(app.params.get('speed')) || 1;
    window.__race = race;
    window.__renderer = this.renderer;
    this.acc = 0;
    this.lastFrame = performance.now();
    await new Promise((resolve) => {
      this.finish = resolve;
      requestAnimationFrame((t) => this.frame(t));
    });
    this.cleanup();
  }

  /** Everything before the first tick. Returns the booted race, or throws. */
  async load() {
    const app = this.app;
    const ini = app.vfs.parsedIni('game.ini');
    const etappe = Number(ini.get('ETAPPE', 'etappe') || 0);
    const car = Number(ini.get('PLAYER', 'car') || 0);
    const league = Number(ini.get('LEAGUE', 'league') || 0);
    document.getElementById('loading').hidden = false;
    this.showBar(0);
    await this.loadCode();
    await app.files.prepareRace(etappe, car, league, (a, b) => this.showBar((a / b) * 90));
    if (!this.renderer) this.renderer = new D3DRenderer(app.canvasRace, { staticTrack: !app.params.has('nostatic') });
    this.renderer.resetForRace();
    // RESOLUTION 0 and 1, the 8-bit modes, run the 16-bit path (RESOLUTION 3) with the 3D view on
    // the mode's pixel grid: the port's 8-bit renderer leaves out this game's HUD and draws its
    // untextured triangles in the wrong palette entries. docs/intentional-differences.md. The
    // player's value goes back into raser.ini after the race.
    const saved = Number(app.vfs.parsedIni('raser.ini').get('PROGRAM', 'RESOLUTION'));
    this.lowMode = softwareMode(saved);
    this.savedResolution = this.lowMode ? saved : null;
    if (this.lowMode) app.vfs.iniSet('raser.ini', 'PROGRAM', 'RESOLUTION', '3');
    const audio = new GameAudio(app.getAudioContext(), app.getMasterOutput());
    this.audio = audio;
    const host = {
      vfs: app.vfs,
      render: this.renderer,
      audio,
      input: null,
      screen: { width: 640, height: 480 },
      joystickPresent: false,
      onFlip: () => this.renderer.endFrame(),
      onMessageBox: (c, t) => {
        console.error('Game message', c, t);
        app.say(`${c}: ${t}`);
      },
      onStdout: () => {},
      onPauseChange: (kind) => {
        this.pauseKind = kind;
        if (!kind) this.dialogByPointer = false;
        this.updateDialogKeys();
        if (kind) audio.pauseAll();
        else audio.resumeAll();
      },
    };
    // ?bench=1: fixed seeds, so the same input gives the same race. docs/validation.md.
    this.repeatable = app.params.has('bench');
    if (this.repeatable) {
      host.fixedDate = 971434016000;
      host.clockStart = 1;
    }
    this.host = host;
    const race = new Race(this.meta, host);
    await race.instantiate(this.wasmModule);
    this.race = race;
    this.renderer.attach(race.m, host);
    audio.attach(race.m, race.clock);
    this.input = new GameInput(race.m);
    host.input = this.input;
    this.bind();
    this.input.onClear = () => this.touch.releaseAll();
    this.gamepad.resync();
    this.chooseDevice();
    this.showGear();
    document.getElementById('fps').hidden = !app.settings.get('showFps');
    this.updateStop();
    app.canvasRace.classList.add('no-pointer');
    this.layout();
    this.showBar(95);
    // The game loads in one go here: let the browser paint the splash screen first.
    await new Promise((r) => requestAnimationFrame(() => setTimeout(r, 0)));
    race.boot();
    // Whatever does not arrive is read when it plays, as before.
    app.files.prepareSpeech(etappe, car, league).catch((e) => console.warn('Police speech not loaded ahead:', e));
    // The mode is known now, and the 8-bit modes size their view by it.
    if (this.renderer.indexed) this.layout();
    document.getElementById('loading').hidden = true;
    return race;
  }

  /** The port's own loading bar while files arrive: spel.dat draws its loading screen only in boot(). */
  showBar(percent) {
    this.barPercent = percent;
    const bar = document.getElementById('loading-bar');
    if (bar) bar.style.setProperty('--progress', `${Math.max(0, Math.min(100, percent))}%`);
  }

  /** The page's listeners, once: they outlive a race and look up the current one. */
  bind() {
    if (this.bound) return;
    this.bound = true;
    const app = this.app;
    bindKeyboard(window, () => (this.panelOpen ? null : this.input));
    this.touch = new TouchControls(document.getElementById('touch-controls'), () => this.input);
    this.gamepad = new GamepadInput(() => app.settings.get('deadzone'));
    this.gamepad.onFound = () => {
      // DEVICE is read once at load, 0x0046f4a0: a pad cannot take over a keyboard race.
      if (this.input && this.input.device === 1 && !app.params.has('bot')) app.say('De gamepad werkt vanaf de volgende race', 4000);
    };
    this.panel = new SettingsPanel(document.getElementById('settings-panel'), app.settings, {
      onOpenChange: (open, closedBy) => {
        this.panelOpen = open;
        if (this.input) this.input.clear();
        else if (this.touch) this.touch.releaseAll();
        if (open) {
          if (this.audio) this.audio.suspend();
          if (this.gamepad) this.panel.padResync(this.gamepad.pad());
        } else {
          if (this.gamepad) this.gamepad.resync();
          if (this.input && closedBy) this.input.ignoreCode = closedBy;
          this.lastFrame = performance.now();
          this.acc = 0;
          if (this.audio && !this.holdsSound()) this.audio.resume();
        }
      },
      // Enter puts the car back on the road, Esc opens the game's own quit prompt.
      onStop: () => {
        if (!this.input) return;
        this.dialogByPointer = true;
        this.input.pulseVk(27);
      },
    });
    const togglePanel = () => {
      if (this.panel.isOpen) this.panel.close();
      else this.panel.open(this.effectiveSize);
    };
    onRelease(document.getElementById('race-settings'), togglePanel);
    // F9 hides or shows the cogwheel, once per press. The key is the port's: it never reaches the
    // game (spel.dat binds no F9; consumed anyway, before bindKeyboard sees it).
    for (const type of ['keydown', 'keyup']) {
      window.addEventListener(type, (e) => {
        if (!this.race || e.code !== 'F9') return;
        e.preventDefault();
        e.stopImmediatePropagation();
        if (type === 'keydown' && !e.repeat) this.toggleGear();
      }, true);
    }
    window.addEventListener('keydown', (e) => {
      if (!this.race) return;
      if (e.code === 'Escape' && this.panelOpen) {
        e.preventDefault();
        if (!e.repeat) this.panel.close(e.code);
      }
    });
    // Without a keyboard: three fingers at once away from the touch controls bring the cogwheel
    // back and open the settings; on a pad, Y during the game's pause (Start) does the same.
    window.addEventListener('touchstart', (e) => {
      if (!this.race || this.panelOpen) return;
      const free = [...e.touches].filter((t) => !(t.target && t.target.closest && t.target.closest('#touch-controls, #dialog-keys, #race-stop, #settings-panel')));
      if (free.length >= 3) {
        e.preventDefault();
        this.restoreGear();
      }
    }, { capture: true, passive: false });
    this.gamepad.onSettings = () => this.restoreGear();
    this.panel.onGearKey = () => this.toggleGear();
    for (const b of document.querySelectorAll('#dialog-keys button, #race-stop')) {
      this.touch.bindKey(b, Number(b.dataset.vk), Number(b.dataset.dik) || 0);
    }
    // A mouse user who asked for the quit prompt on screen can answer it on screen.
    document.getElementById('race-stop').addEventListener('pointerdown', () => {
      this.dialogByPointer = true;
    });
    const canvas = app.canvasRace;
    canvas.addEventListener('pointerdown', (e) => this.canvasPress(e));
    canvas.addEventListener('contextmenu', (e) => e.preventDefault());
    for (const type of ['pointerup', 'pointercancel']) window.addEventListener(type, () => this.canvasRelease());
    window.addEventListener('pointermove', (e) => {
      if (e.pointerType === 'mouse' && this.race) this.showPointer();
    });
    app.settings.listeners.add((key) => this.settingChanged(key));
    document.addEventListener('visibilitychange', () => this.visibility());
    window.addEventListener('blur', () => this.setFocus(false));
    window.addEventListener('focus', () => this.setFocus(true));
  }

  /** What is left after a race or a failed start. */
  cleanup() {
    const page = document.documentElement;
    if (this.savedResolution !== null && this.savedResolution !== undefined) {
      this.app.vfs.iniSet('raser.ini', 'PROGRAM', 'RESOLUTION', String(this.savedResolution));
      this.savedResolution = null;
    }
    this.lowMode = null;
    if (this.audio) this.audio.detach();
    if (this.touch) this.touch.setVisible(false);
    if (this.panel) this.panel.close();
    for (const id of ['loading', 'dialog-keys', 'race-settings', 'race-stop', 'fps']) document.getElementById(id).hidden = true;
    page.classList.remove('race-portrait', 'race-touch', 'race-results', 'actions-lifted');
    this.app.canvasRace.classList.remove('no-pointer');
    clearTimeout(this.pointerTimer);
    // Drop every reference to the finished instance, so its 256 MB memory can go before the
    // next race allocates its own. The allocator's numbers stay for the heap checks.
    if (this.host && this.host.heap) this.lastHeapStats = this.host.heap.stats();
    this.host = null;
    this.bot = null;
    if (this.renderer) this.renderer.detach();
    if (window.__race) window.__race = null;
    if (window.__bot) window.__bot = null;
    this.race = null;
    this.input = null;
    this.pauseKind = 0;
    this.resultScreen = false;
    this.dialogByPointer = false;
    this.suspended = false;
    // A race can end while it holds the context the menu's sound shares.
    const c = this.app.audioContext;
    if (c && c.state === 'suspended' && !document.hidden) c.resume();
  }

  /**
   * Which input device the race binds at start (game.ini [INPUT] DEVICE, read once by FUN_004311D0;
   * 1 keyboard, 2 joypad, 3 wheel/joystick, 4 Sidewinder, which drives nothing: FUN_00433B80 case 4).
   * Touch or a connected pad use DEVICE 3, the analog wheel, through the emulated joystick 0.
   * Keyboard-only sessions keep the player's choice. docs/platform-notes.md.
   */
  chooseDevice() {
    const app = this.app;
    const ini = app.vfs.parsedIni('game.ini');
    let device = Number(ini.get('INPUT', 'DEVICE') || 1);
    this.useTouch = useTouch(app.settings);
    const pad = this.gamepad && this.gamepad.connected();
    if ((this.useTouch || pad) && device === 1 && !app.params.has('bot')) device = 3;
    if (device === 4) device = 3;
    this.host.joystickPresent = device !== 1;
    this.input.device = device;
    const { keys } = this.input;
    for (const [field, name] of [['left', 'LEFT'], ['right', 'RIGHT'], ['up', 'UP'], ['down', 'DOWN'], ['extra1', 'EXTRA1'], ['extra2', 'EXTRA2'], ['extra3', 'EXTRA3']]) {
      keys[field] = Number(ini.get('INPUT', name)) || keys[field];
    }
    const vfs = app.vfs;
    const write = vfs.onWrite;
    vfs.onWrite = null;
    vfs.iniSet('game.ini', 'INPUT', 'DEVICE', String(device));
    vfs.onWrite = write;
    document.documentElement.classList.toggle('race-touch', this.useTouch);
    if (this.touch) this.touch.setVisible(this.useTouch);
  }

  frame(now) {
    const race = this.race;
    if (!race) return;
    if (race.ended) {
      this.endWait(now);
      return;
    }
    requestAnimationFrame((t) => this.frame(t));
    const bench = window.__bench && window.__bench.recording ? window.__bench : null;
    // ?speed=N runs N ticks of game time per tick of real time, for flow checks with the bot.
    const speed = this.speed || 1;
    const elapsed = Math.min(0.25, Math.max(0, (now - this.lastFrame) / 1000)) * speed;
    this.lastFrame = now;
    this.countFps(now);
    this.updateResults();
    if (this.panelOpen && this.gamepad) {
      this.panel.pollPad(this.gamepad.pad());
    }
    if (!this.suspended && !this.panelOpen) {
      this.acc += elapsed;
      // Falling behind: the original slows game time at a dt of 0.1 s, and so does this.
      const tick = this.tickSeconds || TICK_SECONDS;
      const steps = Math.min(MAX_TICKS_PER_FRAME * speed, Math.floor(this.acc / tick));
      if (this.gamepad) this.gamepad.pollRace(this.input, race.pause ? race.pause.kind : 0, this.resultScreen);
      // A pause or quit dialog stays on the frame of its key's tick, so that one must be kept.
      const dialogKey = this.input.vk[0x50] || this.input.vk[0x1B];
      for (let k = 0; k < steps; k++) {
        // Only the last tick's frame is drawn and the one before blends into it. Earlier
        // ticks still run the render path, because effects update there, but copy nothing.
        this.renderer.captureLevel = dialogKey || k === steps - 1 ? 2 : k === steps - 2 ? 1 : 0;
        this.acc -= tick;
        if (this.bot) this.bot.tick();
        if (this.input.device !== 1 && !race.pause) this.input.updateJoystick();
        const t0 = bench ? performance.now() : 0;
        let alive;
        try {
          const t2 = performance.now();
          alive = race.tick(tick);
          this.adaptTick(performance.now() - t2, tick);
          if (alive) race.storeResult();
        } catch (e) {
          // A fault in the recompiled code or the host: end the race, keep the page alive.
          console.error('Race stopped:', e);
          this.app.say('Race gestopt door een fout: ' + e.message, NOTE_MS);
          race.ended = true;
          alive = false;
        }
        if (!alive) {
          this.acc = 0;
          break;
        }
        if (this.repeatable) this.traceTick(race);
        if (bench) bench.tick.push(performance.now() - t0);
        this.input.endTick();
      }
      if (this.acc > tick) this.acc = this.acc % tick;
    }
    const t1 = bench ? performance.now() : 0;
    // Under a dialog the picture stays on its key's tick: 0x0044cf60 waits and draws nothing.
    this.renderer.present(race.pause || race.ended ? 1 : Math.min(1, this.acc / (this.tickSeconds || TICK_SECONDS)));
    if (bench) bench.present.push(performance.now() - t1);
  }

  /**
   * Ticks taking more than 40% of real time at 60 a second (averaged over about 2 s) switch to 30
   * a second for the rest of the session: switching back and forth stalls. ?tick=60|30 fixes it.
   */
  adaptTick(ms, tick) {
    const fixed = Number(this.app.params.get('tick'));
    if (fixed === 30 || fixed === 60) {
      this.tickSeconds = 1 / fixed;
      return;
    }
    this.tickCost = this.tickCost === undefined ? ms : this.tickCost * 0.98 + ms * 0.02;
    const load = this.tickCost / (tick * 1000);
    if (tick === TICK_SECONDS && load > 0.4) this.tickSeconds = SLOW_TICK_SECONDS;
  }

  /**
   * 0x0043b070 leaves only when Esc, Enter and Space are all up, so none of them reaches the menu
   * held. A spin here would hang the page: GameInput.keyDown lets it through, and this waits.
   */
  endWait(now) {
    const { input } = this;
    input.endTick();
    this.endWaitStart = this.endWaitStart || now;
    if ((input.vk[0x1B] || input.vk[0x0D] || input.vk[0x20]) && now - this.endWaitStart < RELEASE_WAIT_MS) {
      requestAnimationFrame((t) => this.frame(t));
      this.renderer.present(1);
      return;
    }
    this.finish();
  }

  /** Result screens: none are detected yet for the Europa Tour, so the controls stay as they are. */
  updateResults() {
    this.resultScreen = false;
  }

  /** On-screen answers, where a dialog or result screen waits for keys the device does not have. */
  updateDialogKeys() {
    const kind = this.pauseKind;
    const results = this.resultScreen && !kind;
    const box = document.getElementById('dialog-keys');
    box.hidden = !(kind || results) || !(this.useTouch || this.dialogByPointer);
    // A finger on Nee when the dialog ends must not leave N down.
    if (box.hidden) for (const b of box.querySelectorAll('button')) this.touch.releaseControl(b);
    document.getElementById('dlg-yes').hidden = kind !== 2;
    document.getElementById('dlg-no').hidden = kind !== 2;
    document.getElementById('dlg-go').hidden = kind !== 1;
    document.getElementById('dlg-results').hidden = !results;
  }

  /** 0x0044ce70 scans VK 0 to 255, so a mouse button ends a pause; a tap as well. */
  canvasPress(e) {
    const { race } = this;
    if (!race || !race.pause || race.pause.kind !== 1 || this.panelOpen) return;
    this.canvasVk = [1, 4, 2, 5, 6][e.button] || 1;
    this.input.pressHost(this.canvasVk);
  }

  canvasRelease() {
    if (this.canvasVk && this.input) this.input.releaseHost(this.canvasVk);
    this.canvasVk = 0;
  }

  /** WM_SETCURSOR answers SetCursor(NULL) in spel.dat, FUN_004e9500. The gear needs a pointer, so it comes back when moved. */
  showPointer() {
    const canvas = this.app.canvasRace;
    canvas.classList.remove('no-pointer');
    clearTimeout(this.pointerTimer);
    this.pointerTimer = setTimeout(() => canvas.classList.add('no-pointer'), POINTER_SHOWN_MS);
  }

  /** The cogwheel: shown during a race unless F9 hid it. Hidden, it takes no input. */
  showGear() {
    const gear = document.getElementById('race-settings');
    gear.hidden = !this.race || !this.app.settings.get('gear');
  }

  toggleGear() {
    this.app.settings.set('gear', !this.app.settings.get('gear'));
    this.app.say(this.app.settings.get('gear') ? 'Tandwiel zichtbaar (F9 verbergt het)' : 'Tandwiel verborgen (F9, drie vingers of Y in de pauze brengt het terug)', 2500);
  }

  restoreGear() {
    if (!this.app.settings.get('gear')) this.app.settings.set('gear', true);
    if (!this.panelOpen) this.panel.open(this.effectiveSize);
  }

  settingChanged(key) {
    if (key === 'gear') this.showGear();
    if (!this.race) return;
    if (key === 'resolution' || key === 'renderScale' || key === 'msaa') {
      if (this.restoring) return;
      this.fallbackNote = '';
      this.layout();
    } else if (key === 'touch') {
      this.touchSettingChanged();
    } else if (key === 'showFps') {
      document.getElementById('fps').hidden = !this.app.settings.get('showFps');
    }
    if (this.panel.isOpen) this.panel.refresh(this.effectiveSize);
  }

  touchSettingChanged() {
    const on = useTouch(this.app.settings);
    // The wheel feeds joystick 0, which a DEVICE 1 race never reads: FUN_004311D0 binds it at start.
    if (on && this.input.device === 1) {
      this.app.say('De aanraakbesturing werkt vanaf de volgende race', 4000);
      return;
    }
    this.useTouch = on;
    document.documentElement.classList.toggle('race-touch', on);
    this.touch.setVisible(on);
    this.updateDialogKeys();
    this.updateStop();
    this.layout();
  }

  /** The on-screen Stop for mouse users: Esc in full screen need not reach the page; docs/intentional-differences.md. */
  updateStop() {
    document.getElementById('race-stop').hidden = !(this.race && !this.useTouch && fullscreenElement());
  }

  /** The player left full screen, and that Esc may never have reached the page: the prompt opens anyway. */
  leftFullscreen() {
    const { race } = this;
    if (!race || race.ended || race.pause || this.resultScreen || this.panelOpen || this.suspended || document.hidden) return;
    this.input.pulseVk(0x1B);
  }

  /** Repeatable runs record the tick count only; see docs/validation.md. */
  traceTick() {
    this.tickCount = (this.tickCount || 0) + 1;
  }

  countFps(now) {
    this.fpsFrames = (this.fpsFrames || 0) + 1;
    if (now - (this.fpsStart || 0) >= 500) {
      const fps = (this.fpsFrames * 1000) / (now - (this.fpsStart || now - 500));
      this.fpsFrames = 0;
      this.fpsStart = now;
      if (this.app.settings.get('showFps')) {
        const r = this.renderer.stats;
        const e = this.effectiveSize;
        document.getElementById('fps').textContent = `${fps.toFixed(0)} FPS  ${e.width}×${e.height}  ${r.batches} batches`;
      }
    }
  }

  visibility() {
    this.setFocus(!document.hidden);
  }

  /** The race keeps the sound stopped: while the panel is open, or without focus. The one test for all who could resume it. */
  holdsSound() {
    return Boolean(this.race && (this.panelOpen || this.suspended));
  }

  /** Lost focus: stop the clock and the sound, release all keys. See docs/platform-notes.md. */
  setFocus(active) {
    if (!this.race) return;
    if (!active) {
      this.suspended = true;
      if (this.touch) this.touch.releaseAll();
      if (this.input) this.input.clear();
      if (this.audio) this.audio.suspend();
    } else {
      this.suspended = false;
      this.lastFrame = performance.now();
      this.acc = 0;
      if (this.audio && !this.holdsSound()) this.audio.resume();
    }
  }
}
