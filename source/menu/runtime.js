// Runs menu.exe's forms on the #menu canvas: the 640x480 screen scaled to fit the page, one visible
// screen at a time (singletons, flow.md 3.2/3.4), modal dialogs over it, the pointer and keyboard
// routed as the VCL would, and the menu's sound (flow.md 4).
import { W, H, Ini, GraphicDef, DaviButton, Slider, Grid, Edit, Memo, DaviImage, decodeText, Font, wrapLines } from './davi.js';

/** Browser key to Windows virtual-key code, as FormKeyDown and the key tables use. */
export function vkOf(e) {
  const named = {
    Backspace: 8, Tab: 9, Enter: 13, Shift: 16, Control: 17, Alt: 18, Pause: 19, CapsLock: 20, Escape: 27, ' ': 32,
    PageUp: 33, PageDown: 34, End: 35, Home: 36, ArrowLeft: 37, ArrowUp: 38, ArrowRight: 39, ArrowDown: 40,
    Insert: 45, Delete: 46, ContextMenu: 93, NumLock: 144, ScrollLock: 145,
  };
  if (e.code && /^Numpad\d$/.test(e.code)) return 96 + Number(e.code.slice(6));
  const numpad = { NumpadMultiply: 106, NumpadAdd: 107, NumpadSubtract: 109, NumpadDecimal: 110, NumpadDivide: 111, NumpadEnter: 13 };
  if (numpad[e.code]) return numpad[e.code];
  if (named[e.key] !== undefined) return named[e.key];
  if (/^F\d{1,2}$/.test(e.key)) return 111 + Number(e.key.slice(1));
  if (e.code && /^Key[A-Z]$/.test(e.code)) return e.code.charCodeAt(3);
  if (e.code && /^Digit\d$/.test(e.code)) return 48 + Number(e.code.slice(5));
  const oem = { Semicolon: 186, Equal: 187, Comma: 188, Minus: 189, Period: 190, Slash: 191, Backquote: 192, BracketLeft: 219, Backslash: 220, BracketRight: 221, Quote: 222 };
  return oem[e.code] || 0;
}

/** Volume map 0x44e708: hundredths of a dB, -100..-4000, as a Web Audio gain. */
export function volumeGain(vol) {
  const att = Math.min(4000, Math.max(100, Math.round(100 * 40 ** ((100 - vol) / 100))));
  return 10 ** (-att / 2000);
}

const isInteractive = (c) => c instanceof DaviButton || c instanceof Slider || c instanceof Grid || c instanceof Edit || c instanceof Memo || (c instanceof DaviImage && c.onDblClick);

/** TData's voices: no data in the DFM, read from MenuData at start (0x44e93c; Tour 2 the same). */
const EXTERNAL_WAVES = {
  wavTUmotor: 'motor.wav', wavTUgears: 'gears.wav', wavTUbrakes: 'brakes.wav', wavTUturbo: 'turbo.wav', wavTUTires: 'tires.wav',
  wavMotorBeforeTurbo: 'bturbo.wav', wavWelcome1: 'welcome1.wav', wavWelcome2: 'welcome2.wav', wavWelcome3: 'welcome3.wav',
  wavFinLeague1: 'finish1.wav', wavFinLeague2: 'finish2.wav', wavFinLeague3: 'finish3.wav',
};

export class MenuRuntime {
  constructor(app, assets) {
    this.app = app;
    this.assets = assets;
    this.canvas = app.canvasMenu;
    this.g = this.canvas.getContext('2d');
    this.instances = new Map();
    this.screen = null;
    this.modals = [];
    this.defs = new Map();
    this.waves = {};
    this.playing = new Set();
    this.dirty = true;
    this.scale = 1;
    this.offX = 0;
    this.offY = 0;
    this.press = null;
    this.hover = null;
    this.edit = null;
    this.listeners = [];
    this.music = null;
    this.hint = null;
    this.contextHelp = false;
    this.overlay = null;
    this.classes = {};
  }

  async load() {
    this.caps = new Ini(decodeText(await this.assets.bytes('MenuCaps.ini')));
    for (const node of this.assets.forms.TDATA.children) {
      if (node.class === 'TDaviGraphicDef') this.defs.set('Data.' + node.name, new GraphicDef(this, node));
      if (node.class === 'TDaviWave' && node.props.WavFileData) this.waves[node.name] = node.props.WavFileData;
    }
    Object.assign(this.waves, EXTERNAL_WAVES);
    await Promise.all(Array.from(this.defs.values(), (d) => d.ready));
    this.bind();
  }

  graphicDef(name) {
    return name ? this.defs.get(name) || null : null;
  }

  // --- forms ------------------------------------------------------------------------------------

  /** The active form: the top modal, else the visible screen. */
  get top() {
    return this.modals[this.modals.length - 1] || this.screen;
  }

  /** TSingletonForm lookup (0x44f6e0): one instance per class, created on first use. */
  async singleton(Cls) {
    let f = this.instances.get(Cls);
    if (!f) {
      f = new Cls(this);
      this.instances.set(Cls, f);
      await f.create();
      f.created = true;
    }
    return f;
  }

  /** ShowScreen: this screen becomes the visible one (the last one hides) and its FormShow runs. */
  async showScreen(f) {
    if (this.screen && this.screen !== f) this.hideScreen(this.screen);
    this.screen = f;
    f.visible = true;
    this.resetPointer();
    f.focus = null;
    if (f.FormShow) await f.FormShow();
    f.defaultFocus();
    this.syncEdit(true);
    this.dirty = true;
    if (f.afterShow) await f.afterShow();
  }

  hideScreen(f) {
    f.visible = false;
    for (const c of f.components) if (c.setActive) c.setActive(false);
    if (this.screen === f) this.screen = null;
  }

  /** ShowModal: resolves with the ModalResult. Forms are made fresh unless an instance is given. */
  async showModal(formOrClass, setup) {
    const f = typeof formOrClass === 'function' ? new formOrClass(this) : formOrClass;
    if (!f.created) {
      await f.create();
      f.created = true;
    }
    if (setup) await setup(f);
    const done = new Promise((resolve) => { f.resolveModal = resolve; });
    f.modalResult = 0;
    f.visible = true;
    this.modals.push(f);
    this.resetPointer();
    f.focus = null;
    if (f.FormShow) await f.FormShow();
    f.defaultFocus();
    this.syncEdit(true);
    this.dirty = true;
    const r = await done;
    if (f.FormClose) f.FormClose();
    return r;
  }

  closeModal(f) {
    const k = this.modals.indexOf(f);
    if (k < 0) return;
    this.modals.splice(k, 1);
    f.visible = false;
    this.resetPointer();
    this.syncEdit(true);
    this.dirty = true;
    if (f.resolveModal) f.resolveModal(f.modalResult);
  }

  /** MenuDialog 0x44f148: Ok 1, Cancel 2, Yes 4, No 8. */
  dialog(text, buttons, wordWrap = true) {
    return this.showModal(this.classes.TfrmMenuDialog, (d) => d.setup(text, buttons, wordWrap));
  }

  resetPointer() {
    if (this.press && this.press.target) {
      this.press.target.pressed = false;
      this.press.target.dragging = null;
    }
    this.press = null;
    if (this.hover) this.hover.hovered = false;
    this.hover = null;
    this.stopRepeat();
  }

  // --- drawing ----------------------------------------------------------------------------------

  relayout() {
    const dpr = window.devicePixelRatio || 1;
    const cssW = window.innerWidth;
    const cssH = window.innerHeight;
    this.canvas.width = Math.round(cssW * dpr);
    this.canvas.height = Math.round(cssH * dpr);
    this.canvas.style.width = cssW + 'px';
    this.canvas.style.height = cssH + 'px';
    this.scale = Math.min(cssW / W, cssH / H);
    this.offX = (cssW - W * this.scale) / 2;
    this.offY = (cssH - H * this.scale) / 2;
    this.dpr = dpr;
    this.syncEdit(false);
    this.dirty = true;
  }

  /** Where a form sits on the 640x480 screen: dialogs centred (poScreenCenter) unless dragged. */
  origin(f) {
    if (f.dragX !== undefined) return { x: f.dragX, y: f.dragY };
    return { x: Math.round((W - f.w) / 2), y: Math.round((H - f.h) / 2) };
  }

  frame(now = performance.now()) {
    if (this.screen) this.screen.tick(now);
    for (const m of this.modals) m.tick(now);
    if (this.overlay && this.overlay.tick) this.overlay.tick(now);
    if (!this.dirty) return;
    this.dirty = false;
    const g = this.g;
    g.setTransform(1, 0, 0, 1, 0, 0);
    g.fillStyle = '#000';
    g.fillRect(0, 0, this.canvas.width, this.canvas.height);
    const s = this.scale * this.dpr;
    g.imageSmoothingEnabled = true;
    g.imageSmoothingQuality = 'high';
    for (const f of [this.screen, ...this.modals]) {
      if (!f) continue;
      const o = this.origin(f);
      g.setTransform(s, 0, 0, s, (this.offX + o.x * this.scale) * this.dpr, (this.offY + o.y * this.scale) * this.dpr);
      g.save();
      g.beginPath();
      g.rect(0, 0, f.w, f.h);
      g.clip();
      f.draw(g);
      g.restore();
    }
    g.setTransform(s, 0, 0, s, this.offX * this.dpr, this.offY * this.dpr);
    if (this.overlay && this.overlay.draw) this.overlay.draw(g);
    if (this.hint) this.drawHint(g);
  }

  /** THintWindow: pale yellow, black border, MS Sans Serif 8, word-wrapped (options-components 8.9). */
  drawHint(g) {
    const h = this.hint;
    g.fillStyle = '#ffffe1';
    g.fillRect(h.x, h.y, h.w, h.h);
    g.strokeStyle = '#000';
    g.lineWidth = 1;
    g.strokeRect(h.x + 0.5, h.y + 0.5, h.w - 1, h.h - 1);
    g.font = new Font({ px: 11 }).css();
    g.fillStyle = '#000';
    g.textBaseline = 'top';
    let y = h.y + 4;
    for (const line of wrapLines(g, h.text, h.w - 8)) {
      g.fillText(line, h.x + 4, y);
      y += 13;
    }
  }

  // --- input ------------------------------------------------------------------------------------

  /** Page pixels to a form's own coordinates. */
  toForm(e, f = this.top) {
    const r = this.canvas.getBoundingClientRect();
    const sx = (e.clientX - r.left - this.offX) / this.scale;
    const sy = (e.clientY - r.top - this.offY) / this.scale;
    const o = f ? this.origin(f) : { x: 0, y: 0 };
    return { f, x: sx - o.x, y: sy - o.y, sx, sy };
  }

  /** The control under a point, topmost first. any: hidden and inert controls count too (context help). */
  hit(f, x, y, any = false) {
    const order = [...f.components.filter((c) => !c.windowed), ...f.components.filter((c) => c.windowed)];
    for (let k = order.length - 1; k >= 0; k--) {
      const c = order[k];
      if (!any) {
        if (!c.visible || !c.enabled || !isInteractive(c)) continue;
        if (c.parent && f.byName[c.parent] && f.byName[c.parent].visible === false) continue;
      }
      if (c.contains(x, y)) return c;
    }
    return null;
  }

  bind() {
    const on = (t, ev, fn, opt) => {
      t.addEventListener(ev, fn, opt);
      this.listeners.push(() => t.removeEventListener(ev, fn, opt));
    };
    const c = this.canvas;
    on(c, 'pointerdown', (e) => this.pointerDown(e));
    on(c, 'pointermove', (e) => this.pointerMove(e));
    on(c, 'pointerup', (e) => this.pointerUp(e, false));
    on(c, 'pointercancel', (e) => this.pointerUp(e, true));
    on(c, 'dblclick', (e) => this.doubleClick(e));
    on(c, 'wheel', (e) => this.wheel(e), { passive: true });
    on(c, 'pointerleave', () => {
      if (this.hover) {
        this.hover.hovered = false;
        this.hover = null;
        this.dirty = true;
      }
    });
    on(window, 'keydown', (e) => this.keyDown(e));
    on(window, 'keyup', (e) => this.keyUp(e));
  }

  active() {
    return this.app.mode === 'menu' && (!!this.top || !!this.overlay);
  }

  capture(e) {
    try {
      this.canvas.setPointerCapture(e.pointerId);
    } catch {
      // The pointer is already gone.
    }
  }

  pointerDown(e) {
    if (!this.active()) return;
    e.preventDefault();
    if (this.overlay) {
      if (this.overlay.pointerDown) this.overlay.pointerDown(e);
      return;
    }
    if (this.hint) {
      // A click while a hint shows only hides it (0x44fb04).
      this.hint = null;
      this.dirty = true;
      return;
    }
    const { f, x, y } = this.toForm(e);
    if (this.contextHelp) {
      this.contextHelp = false;
      this.canvas.style.cursor = '';
      this.showContextHint(f, x, y);
      return;
    }
    const t = this.hit(f, x, y);
    if (!t) {
      // TfrmMenuDialog answers WM_NCHITTEST with HTCAPTION: it can be dragged.
      if (f.draggable && x >= 0 && y >= 0 && x < f.w && y < f.h) {
        const o = this.origin(f);
        this.press = { form: f, drag: { dx: x, dy: y, ox: o.x, oy: o.y }, id: e.pointerId };
        this.capture(e);
      }
      return;
    }
    this.capture(e);
    this.press = { form: f, target: t, id: e.pointerId };
    if (t instanceof DaviButton) {
      t.pressed = true;
      f.setFocus(t);
    } else if (t instanceof Slider) {
      f.setFocus(t);
      if (t.inNeedle(x, y)) {
        const n = t.needle();
        t.dragging = { x, y, off: t.vertical ? n.y - t.y - t.marginV : n.x - t.x - t.marginH };
      } else {
        t.stepTowards(x, y);
        this.startRepeat(t, x, y);
      }
    } else if (t instanceof Grid) {
      t.setRow(t.topRow + Math.floor((y - t.y) / t.rowHeight));
    } else if (t instanceof Edit && this.edit) {
      this.edit.el.focus();
    }
    f.invalidate();
  }

  /** Track click repeat: DelayTime, then a step every RepeatTime toward the pointer until the needle is under it. */
  startRepeat(t, x, y) {
    this.stopRepeat();
    this.repeat = { t, x, y };
    this.repeatTimer = setTimeout(() => {
      this.repeatTimer = setInterval(() => {
        const r = this.repeat;
        if (!r || r.t.inNeedle(r.x, r.y)) {
          this.stopRepeat();
          return;
        }
        r.t.stepTowards(r.x, r.y);
      }, t.repeatTime);
    }, t.delayTime);
  }

  stopRepeat() {
    clearTimeout(this.repeatTimer);
    clearInterval(this.repeatTimer);
    this.repeatTimer = 0;
    this.repeat = null;
  }

  pointerMove(e) {
    if (!this.active() || this.overlay) return;
    const p = this.press;
    if (p && p.id === e.pointerId) {
      const { x, y } = this.toForm(e, p.form);
      if (p.drag) {
        p.form.dragX = Math.round(p.drag.ox + x - p.drag.dx);
        p.form.dragY = Math.round(p.drag.oy + y - p.drag.dy);
        p.drag.ox = p.form.dragX;
        p.drag.oy = p.form.dragY;
        this.syncEdit(false);
        this.dirty = true;
        return;
      }
      const t = p.target;
      if (t instanceof Slider) {
        if (t.dragging) t.dragTo(x, y);
        else if (this.repeat) {
          this.repeat.x = x;
          this.repeat.y = y;
        }
      } else if (t instanceof DaviButton) {
        const inside = t.contains(x, y);
        if (inside !== t.pressed) {
          t.pressed = inside;
          p.form.invalidate();
        }
      } else if (t instanceof Grid && (t.mouseTracking || t.contains(x, y))) {
        t.setRow(t.topRow + Math.floor((y - t.y) / t.rowHeight));
      }
      return;
    }
    if (e.pointerType !== 'mouse') return;
    const { f, x, y } = this.toForm(e);
    const t = this.hit(f, x, y);
    const h = t instanceof DaviButton || t instanceof Slider ? t : null;
    if (h !== this.hover) {
      if (this.hover) this.hover.hovered = false;
      this.hover = h;
      if (h) h.hovered = true;
      f.invalidate();
    }
  }

  pointerUp(e, cancel) {
    if (this.overlay) {
      if (this.overlay.pointerUp) this.overlay.pointerUp(e);
      return;
    }
    const p = this.press;
    if (!p || p.id !== e.pointerId) return;
    this.press = null;
    this.stopRepeat();
    const t = p.target;
    if (!t) return;
    if (t instanceof Slider) {
      t.dragging = null;
      p.form.invalidate();
      return;
    }
    const { x, y } = this.toForm(e, p.form);
    if (t instanceof DaviButton) {
      const act = t.pressed && !cancel;
      t.pressed = false;
      if (e.pointerType !== 'mouse') t.hovered = false;
      p.form.invalidate();
      if (act) t.click();
    } else if (t instanceof Grid && !cancel && t.contains(x, y)) {
      const fn = t.onClick && p.form[t.onClick];
      if (fn) fn.call(p.form, t);
    }
  }

  /** A double-click on a TDaviGraphicButton is a second click (0x44ac78); grids and images have OnDblClick. */
  doubleClick(e) {
    if (!this.active() || this.overlay) return;
    const { f, x, y } = this.toForm(e);
    const t = this.hit(f, x, y);
    if (!t) return;
    if (t instanceof DaviButton) t.click();
    else if ((t instanceof Grid || t instanceof DaviImage) && t.onDblClick && f[t.onDblClick]) f[t.onDblClick](t);
  }

  wheel(e) {
    if (!this.active() || this.overlay) return;
    const { f, x, y } = this.toForm(e);
    const t = this.hit(f, x, y);
    const step = e.deltaY > 0 ? 1 : -1;
    if (t instanceof Memo) t.scroll(step * 3);
    else if (f.onWheel) f.onWheel(step, t);
  }

  /**
   * VCL dialog keys (flow.md 16): a KeyPreview form's FormKeyDown first, then the focused slider,
   * Tab and the arrows move the focus, Enter clicks the focused or Default button, Space the
   * focused one (Down while held), Escape the Cancel button.
   */
  keyDown(e) {
    if (!this.active()) return;
    if (this.overlay) {
      if (this.overlay.keyDown) this.overlay.keyDown(e);
      e.preventDefault();
      return;
    }
    const f = this.top;
    const vk = vkOf(e);
    if (this.hint) {
      this.hint = null;
      this.dirty = true;
    }
    let inEdit = e.target && e.target.tagName === 'INPUT';
    // Windows queues keys typed while a form opens and hands them to its focused edit box, so a name
    // typed straight after the intro arrives whole. Here the box takes the browser's focus a moment
    // later (and a fullscreen change can delay it): a typing key that comes first moves the focus
    // now, and the browser then delivers the character to the box (docs/functional-parity.md, P-16).
    if (!inEdit && this.edit && f.focus === this.edit.comp && !e.ctrlKey && !e.metaKey && !e.altKey
      && (e.key.length === 1 || e.key === 'Backspace' || e.key === 'Delete')) {
      this.edit.pending = true;
      this.focusEdit(this.edit.el);
      inEdit = true;
    }
    if (f.keyPreview && f.FormKeyDown && f.FormKeyDown(vk, e) === true) {
      e.preventDefault();
      return;
    }
    const focus = f.focus;
    if (vk === 9) {
      e.preventDefault();
      f.moveFocus(e.shiftKey ? -1 : 1);
    } else if (vk === 13) {
      e.preventDefault();
      const b = focus instanceof DaviButton ? focus : f.components.find((c) => c instanceof DaviButton && c.isDefault && c.canFocus);
      if (b) b.click();
    } else if (vk === 32 && !inEdit) {
      e.preventDefault();
      if (focus instanceof DaviButton && !e.repeat) {
        focus.pressed = true;
        this.spaceDown = focus;
        f.invalidate();
      }
    } else if (vk === 27) {
      e.preventDefault();
      const b = f.components.find((c) => c instanceof DaviButton && c.isCancel && c.visible && c.enabled);
      if (b) b.click();
    } else if (focus instanceof Slider && focus.key(vk)) {
      e.preventDefault();
    } else if (vk >= 37 && vk <= 40 && !inEdit) {
      e.preventDefault();
      f.moveFocus(vk === 37 || vk === 38 ? -1 : 1, false);
    }
  }

  keyUp(e) {
    if (vkOf(e) === 32 && this.spaceDown) {
      const b = this.spaceDown;
      this.spaceDown = null;
      const act = b.pressed;
      b.pressed = false;
      b.form.invalidate();
      if (act && this.active()) b.click();
    }
  }

  // --- context help -----------------------------------------------------------------------------

  /** btnContextHelpClick (0x44fdd8): the next click asks for the control's hint. */
  startContextHelp() {
    this.contextHelp = true;
    this.canvas.style.cursor = 'help';
  }

  /** 0x44fc60 + ContextHelpGetHelp 0x452ba8: the control under the point, hidden ones too. */
  showContextHint(f, x, y) {
    const t = this.hit(f, x, y, true);
    if (!t || !t.hint) return;
    const o = this.origin(f);
    const g = this.g;
    g.font = new Font({ px: 11 }).css();
    const lines = wrapLines(g, t.hint, 192);
    this.hint = { x: o.x + x, y: o.y + y, w: 200, h: lines.length * 13 + 12, text: t.hint };
    this.dirty = true;
  }

  // --- text entry -------------------------------------------------------------------------------

  /** The TEdit of the active form, as an <input> over its place on the canvas. */
  syncEdit(refocus) {
    const f = this.top;
    const edit = f && f.components.find((c) => c instanceof Edit && c.visible);
    if (!edit || this.app.mode !== 'menu') {
      if (this.edit) this.edit.el.remove();
      this.edit = null;
      return;
    }
    if (!this.edit || this.edit.comp !== edit) {
      if (this.edit) this.edit.el.remove();
      const el = document.createElement('input');
      el.type = 'text';
      el.className = 'menu-edit';
      el.autocomplete = 'off';
      el.spellcheck = false;
      el.enterKeyHint = 'done';
      if (edit.maxLength) el.maxLength = edit.maxLength;
      el.addEventListener('input', () => {
        edit.text = el.value;
        const fn = edit.onChange && edit.form[edit.onChange];
        if (fn) fn.call(edit.form, edit);
      });
      document.body.appendChild(el);
      this.edit = { el, comp: edit };
    }
    const { el } = this.edit;
    if (el.value !== edit.text) el.value = edit.text;
    const o = this.origin(f);
    Object.assign(el.style, {
      left: `${this.offX + (o.x + edit.x) * this.scale}px`, top: `${this.offY + (o.y + edit.y) * this.scale}px`,
      width: `${edit.w * this.scale}px`, height: `${edit.h * this.scale}px`, fontSize: `${Math.max(12, edit.font.px * this.scale)}px`,
    });
    if (refocus) {
      this.edit.pending = true;
      setTimeout(() => this.focusEdit(el), 0);
    }
  }

  /** Gives the edit box the browser's focus (selecting its text where the control does), once per show. */
  focusEdit(el) {
    if (!this.edit || this.edit.el !== el || !this.edit.pending) return;
    this.edit.pending = false;
    el.focus({ preventScroll: true });
    if (this.edit.comp.selectAll) el.select();
  }

  // --- sound (flow.md 4) ------------------------------------------------------------------------

  get settings() {
    return this.data && this.data.save ? this.data.save.settings : null;
  }

  /** PlaySfx 0x44e454: only with sound, and with SFX on when there is a player; at the SFX volume. */
  async playSfx(ref, vol) {
    if (!this.data || !this.data.soundOn) return null;
    const st = this.settings;
    if (st && !st.sfxOn) return null;
    return this.playBuffer(ref, st ? volumeGain(vol ?? st.sfxVolume) : 1, false);
  }

  /** Plays a TData wave. It stays in this.playing, also while it still loads, until it ends or stops. */
  async playWave(name, vol) {
    if (!this.waves[name]) return;
    const p = { name, stopped: false, sound: null };
    this.playing.add(p);
    p.sound = await this.playSfx(this.waves[name], vol);
    if (!p.sound) this.playing.delete(p);
    else if (p.stopped) p.sound.stop();
    else p.sound.src.onended = () => this.playing.delete(p);
  }

  /** 0x44e60c: stops every playing copy of one wave; without a name all of them (0x44e5b8). */
  stopWave(name) {
    for (const p of this.playing) {
      if (name && p.name !== name) continue;
      p.stopped = true;
      if (p.sound) p.sound.stop();
      this.playing.delete(p);
    }
  }

  /** Fetches waves ahead, so a voice starts with its screen (the original reads all at start). */
  preloadWaves(...names) {
    const ctx = this.app.getAudioContext();
    if (!ctx || !this.data || !this.data.soundOn) return;
    for (const n of names) if (this.waves[n]) this.assets.sound(ctx, this.waves[n]);
  }

  async playBuffer(ref, gainValue, loop) {
    const ctx = this.app.getAudioContext();
    const out = this.app.getMasterOutput();
    if (!ctx || !out) return null;
    const buf = await this.assets.sound(ctx, ref);
    if (!buf) return null;
    const src = ctx.createBufferSource();
    src.buffer = buf;
    src.loop = loop;
    const gain = ctx.createGain();
    gain.gain.value = gainValue;
    src.connect(gain).connect(out);
    src.start();
    return { src, gain, stop: () => { try { src.stop(); } catch { /* ended */ } } };
  }

  /** StartMusic 0x44e1cc: [MUSIC] LAST, looped, once per menu run. */
  async startMusic() {
    if (this.music || !this.data.soundOn) return;
    const d = this.data;
    const name = d.music[d.musicLast];
    if (!name) return;
    this.music = { pending: true };
    const m = await this.playBuffer(name + '.wav', 0, true);
    if (!m) {
      this.music = null;
      return;
    }
    if (!this.music) {
      m.stop();
      return;
    }
    this.music = m;
    this.applyMusicVolume();
  }

  /** 0x44e6b8: the music at its volume; silent when off or at 0. */
  applyMusicVolume(vol, on) {
    if (!this.music || !this.music.gain) return;
    const st = this.settings;
    const v = vol ?? (st ? st.musicVolume : 100);
    const enabled = on ?? (st ? st.musicOn : true);
    this.music.gain.gain.value = enabled && v > 0 ? volumeGain(v) : 0;
  }

  /** TData's OnButtonStateChange handlers (flow.md 4.5): a sound when a button goes Down. */
  buttonStateChange(def) {
    const map = {
      btnDefButtonStateChange: 'wavReNo', btnHelpLeftButtonStateChange: 'wavHuUi', btnValRightButtonStateChange: 'wavReYe',
      btnRadioDefButtonStateChange: 'wavReYe', btnBrakesButtonStateChange: 'wavBrakes', btnTurboButtonStateChange: 'wavTurbo',
      btnGearButtonStateChange: 'wavGear', btnMotorButtonStateChange: 'wavMotor', btnTyreButtonStateChange: 'wavTyre',
    };
    const wave = map[def.stateChange];
    if (wave) this.playWave(wave);
  }

  // --- page -------------------------------------------------------------------------------------

  close() {
    for (const f of this.instances.values()) f.clearTimers();
    for (const m of this.modals) if (m.resolveModal) m.resolveModal(2);
    this.modals.length = 0;
    this.screen = null;
    this.overlay = null;
    for (const off of this.listeners) off();
    this.listeners.length = 0;
    if (this.edit) this.edit.el.remove();
    this.edit = null;
    this.stopWave();
    if (this.music && this.music.stop) this.music.stop();
    this.music = null;
    this.stopRepeat();
  }
}
