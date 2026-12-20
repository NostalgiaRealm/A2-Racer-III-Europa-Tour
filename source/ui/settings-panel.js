// The port's own settings during a race: 3D resolution, render scale, volume, frame counter, full
// screen and controls. The race keeps running behind it only as a still image: opening it stops the
// clock. See docs/intentional-differences.md.
// Opened with the cogwheel (click, tap), or on a pad with Y while the race is paused. F9 only hides
// or shows the cogwheel. A pad moves through the panel: up/down between rows, left/right changes
// the value, A switches or presses, B or Back closes.
import { onRelease } from '../input/touch.js';
import { SCALE_STOPS, scaleLabel } from '../settings.js';

export const RESOLUTIONS = [
  ['auto', 'Automatisch (scherm)'], ['360', '360p'], ['480', '480p'], ['600', '600p'], ['720', '720p'],
  ['900', '900p'], ['1080', '1080p'], ['1440', '1440p'],
];
const TOUCH_MODES = [['auto', 'Automatisch'], ['on', 'Aan'], ['off', 'Uit']];
export const MSAA = [['0', 'Uit'], ['2', '2×'], ['4', '4×'], ['8', '8×']];

export class SettingsPanel {
  constructor(root, settings, { onOpenChange, onStop, onGearKey }) {
    this.root = root;
    this.settings = settings;
    this.onOpenChange = onOpenChange;
    this.onGearKey = onGearKey;
    this.padLast = new Map();
    const options = (list) => list.map(([v, t]) => `<option value="${v}">${t}</option>`).join('');
    root.innerHTML = `
      <h2>Instellingen</h2>
      <label>3D-resolutie <select id="set-res">${options(RESOLUTIONS)}</select></label>
      <label>Renderschaal <input id="set-scale" type="range" min="25" max="500" step="25" list="set-scale-stops"><datalist id="set-scale-stops">${SCALE_STOPS.map((v) => `<option value="${v}"></option>`).join('')}</datalist><output id="set-scale-out"></output></label>
      <label>Anti-aliasing (MSAA) <select id="set-msaa">${options(MSAA)}</select></label>
      <p id="set-effective"></p>
      <label>Volume <input id="set-volume" type="range" min="0" max="100" step="1"><output id="set-volume-out"></output></label>
      <label>Aanraakbesturing <select id="set-touch">${options(TOUCH_MODES)}</select></label>
      <label>Dode zone gamepad <input id="set-dead" type="range" min="0" max="50" step="1"><output id="set-dead-out"></output></label>
      <label class="check"><input id="set-fps" type="checkbox"> Beelden per seconde tonen</label>
      <label class="check"><input id="set-full" type="checkbox"> Volledig scherm</label>
      <p id="set-gear-hint">F9 verbergt het tandwiel of laat het weer zien. Zonder toetsenbord: drie vingers tegelijk op het scherm, of Y op de gamepad in de pauze (Start).</p>
      <div id="set-race"><button id="set-stop">Race stoppen</button></div>
      <button id="set-close">Sluiten</button>`;
    const $ = (id) => root.querySelector('#' + id);
    this.$ = $;
    $('set-res').addEventListener('change', (e) => this.apply('resolution', e.target.value));
    $('set-scale').addEventListener('input', (e) => this.apply('renderScale', Number(e.target.value)));
    $('set-msaa').addEventListener('change', (e) => this.apply('msaa', Number(e.target.value)));
    $('set-volume').addEventListener('input', (e) => this.apply('volume', Number(e.target.value)));
    $('set-touch').addEventListener('change', (e) => this.apply('touch', e.target.value));
    $('set-dead').addEventListener('input', (e) => this.apply('deadzone', Number(e.target.value) / 100));
    $('set-fps').addEventListener('change', (e) => this.apply('showFps', e.target.checked));
    $('set-full').addEventListener('change', (e) => this.apply('fullscreen', e.target.checked));
    // No such switch on an iPhone: the row goes, with nothing else to say about it.
    const page = document.documentElement;
    if (!page.requestFullscreen && !page.webkitRequestFullscreen) $('set-full').closest('label').hidden = true;
    onRelease($('set-close'), () => this.close());
    // Stop (Esc) of the race: the panel closes first, so the key reaches a running game.
    onRelease($('set-stop'), () => {
      this.close();
      onStop();
    });
    for (const type of ['keydown', 'keyup']) {
      root.addEventListener(type, (e) => {
        // The up of the key that closed it still belongs to the race's key state.
        if (root.hidden) return;
        e.stopPropagation();
        if (e.code === 'F9') {
          e.preventDefault();
          if (type === 'keydown' && !e.repeat && this.onGearKey) this.onGearKey();
        } else if (type === 'keydown' && e.code === 'Escape') {
          e.preventDefault();
          if (!e.repeat) this.close(e.code);
        }
      });
    }
  }

  apply(key, value) {
    this.settings.set(key, value);
    this.refresh();
  }

  refresh(effective = this.effective) {
    const s = this.settings;
    const $ = this.$;
    $('set-res').value = String(s.get('resolution'));
    $('set-scale').value = s.get('renderScale');
    $('set-scale-out').textContent = scaleLabel(s.get('renderScale'));
    $('set-msaa').value = String(s.get('msaa'));
    $('set-volume').value = s.get('volume');
    $('set-volume-out').textContent = s.get('volume') + '%';
    $('set-touch').value = s.get('touch');
    $('set-dead').value = Math.round(s.get('deadzone') * 100);
    $('set-dead-out').textContent = Math.round(s.get('deadzone') * 100) + '%';
    $('set-fps').checked = s.get('showFps');
    $('set-full').checked = s.get('fullscreen');
    this.effective = effective;
    if (effective) {
      const lines = [`3D-beeld: ${effective.width} × ${effective.height} pixels · schaal ${scaleLabel(Math.round((effective.scale ?? s.get('renderScale') / 100) * 100))} · MSAA ${effective.samples ? effective.samples + '×' : 'uit'}`];
      if (effective.limited) lines.push(`Gevraagd ${effective.wantedWidth} × ${effective.wantedHeight}: deze GPU tekent hoogstens ${effective.maxSize} pixels per zijde, dus kleiner.`);
      const wantedMsaa = Number(s.get('msaa')) || 0;
      if (wantedMsaa && (effective.samples || 0) < wantedMsaa) {
        lines.push(effective.msaaList && effective.msaaList.length
          ? `${wantedMsaa}× MSAA is er niet op deze GPU (wel ${effective.msaaList.map((n) => n + '×').join(', ')}).`
          : `MSAA is er niet op deze GPU of in deze browser.`);
      }
      if (effective.fallback) lines.push(effective.fallback);
      $('set-effective').textContent = lines.join('\n');
    }
  }

  get isOpen() {
    return !this.root.hidden;
  }

  /** The rows a pad moves through: visible controls in document order. */
  padItems() {
    return [...this.root.querySelectorAll('select, input, button')].filter((el) => !el.disabled && el.offsetParent !== null);
  }

  /** A standard pad while the panel is open (the race does not poll it then). */
  pollPad(p) {
    if (!p) return;
    const b = (n) => (p.buttons[n] ? p.buttons[n].value : 0) > 0.5;
    const ax = (n) => p.axes[n] || 0;
    const now = {
      up: b(12) || ax(1) < -0.5, down: b(13) || ax(1) > 0.5, left: b(14) || ax(0) < -0.5, right: b(15) || ax(0) > 0.5,
      a: b(0), b: b(1) || b(8),
    };
    const press = {};
    for (const [k, v] of Object.entries(now)) {
      press[k] = v && !this.padLast.get(k);
      this.padLast.set(k, v);
    }
    const items = this.padItems();
    if (!items.length) return;
    let at = items.indexOf(document.activeElement);
    if (press.b) {
      this.close();
      return;
    }
    if (press.up || press.down) {
      at = at < 0 ? 0 : (at + (press.down ? 1 : -1) + items.length) % items.length;
      items[at].focus({ preventScroll: false });
      return;
    }
    const el = items[at];
    if (!el) return;
    if ((press.left || press.right) && (el.tagName === 'SELECT' || el.type === 'range')) {
      const d = press.right ? 1 : -1;
      if (el.tagName === 'SELECT') el.selectedIndex = Math.min(el.options.length - 1, Math.max(0, el.selectedIndex + d));
      else el.value = String(Number(el.value) + d * Number(el.step || 1));
      el.dispatchEvent(new Event(el.tagName === 'SELECT' ? 'change' : 'input', { bubbles: true }));
    } else if (press.a) {
      if (el.type === 'checkbox') {
        el.checked = !el.checked;
        el.dispatchEvent(new Event('change', { bubbles: true }));
      } else if (el.tagName === 'BUTTON') {
        // onRelease listens for pointer and key ups: a click event reaches it as well.
        el.click();
      }
    }
  }

  /** The pad's buttons as they are now: one held while the panel opens is no press in it. */
  padResync(p) {
    this.padLast.clear();
    if (!p) return;
    for (const k of ['up', 'down', 'left', 'right', 'a', 'b']) this.padLast.set(k, true);
  }

  open(effective) {
    this.refresh(effective);
    this.root.hidden = false;
    // Esc and F9 reach this panel only with the focus inside it.
    this.$('set-res').focus({ preventScroll: true });
    if (this.onOpenChange) this.onOpenChange(true);
  }

  /** closedBy: the code of the key that closed it, which then is not the game's until released. */
  close(closedBy = null) {
    if (this.root.hidden) return;
    this.root.hidden = true;
    if (this.onOpenChange) this.onOpenChange(false, closedBy);
  }
}
