// The tour chooser: the disc root's "A2 Racer III.exe", a Wise script with three dialogs
// (original-game-decompiled/docs/launch-sequence.md section 1). Each dialog is a captioned window
// of 337x215 dialog units in 8 pt Helv with a 590x351 bitmap, an etched line at y 183 and push
// buttons of 73x24 units at y 189. Welcome: "Tour 1 Engeland" (x 110), "Tour 2 Duitsland" (186),
// "Einde" (262). Tour pages: "Starten" (186), "Terug" (262). Starten runs the installed tour's
// launcher; here it starts the tour on this page. Installeren does not apply: the browser port is
// always installed (docs/intentional-differences.md).
//
// Music: before its first dialog the script plays the disc root's installer.wav, looped (Wise action
// 0x17 with flag 1; WISE0132.dll calls sndPlaySoundA(file, SND_ASYNC | SND_NODEFAULT | SND_LOOP)),
// if a sound card is present (f12, waveOutGetNumDevs). It plays through all three dialogs and stops
// when the script ends: Einde, or Starten (the tour's launcher runs, then action 0x18 exits; WiseMain
// calls sndPlaySoundA(NULL, 0)). launch-sequence.md section 1.
import { fetchOk, loadImage } from './fetch-retry.js';

const MUSIC = 'assets/chooser/installer.wav';
const UNIT_X = 590 / 337.5;
const UNIT_Y = 351 / 216;
const PAGES = {
  welcome: { art: 'assets/chooser/stream_007.png', buttons: [['Tour 1 Engeland', 110, 'tour1'], ['Tour 2 Duitsland', 186, 'tour2'], ['&Einde', 262, 'quit']] },
  tour1: { art: 'assets/chooser/stream_008.png', buttons: [['Starten', 186, 'start1'], ['&Terug', 262, 'welcome']] },
  tour2: { art: 'assets/chooser/stream_009.png', buttons: [['Starten', 186, 'start2'], ['&Terug', 262, 'welcome']] },
};
export const APP_TITLE = 'A2 Racer III Europa Tour';

export class Chooser {
  /** onStart(tour) is called with 1 or 2. audio: { context(), output() } for the launcher's music. */
  constructor(root, onStart, audio = null) {
    this.root = root;
    this.onStart = onStart;
    this.audio = audio;
    this.music = null;
    root.innerHTML = `
      <div class="w98-window" role="dialog" aria-labelledby="chooser-title">
        <div class="w98-title"><span id="chooser-title">${APP_TITLE}</span></div>
        <div class="w98-client"><img class="chooser-art" alt=""><div class="w98-etched"></div><div class="chooser-buttons"></div></div>
      </div>
      <div class="chooser-closed" hidden><p>${APP_TITLE} is afgesloten.</p><button class="w98-button">Opnieuw openen</button></div>`;
    this.window = root.querySelector('.w98-window');
    this.art = root.querySelector('.chooser-art');
    this.buttons = root.querySelector('.chooser-buttons');
    this.closed = root.querySelector('.chooser-closed');
    this.closed.querySelector('button').addEventListener('click', () => this.show('welcome'));
    root.addEventListener('keydown', (e) => this.key(e));
    const client = root.querySelector('.w98-client');
    client.style.width = '590px';
    client.style.height = '351px';
    root.querySelector('.w98-etched').style.top = `${Math.round(183 * UNIT_Y)}px`;
    this.pictures = {};
    for (const [name, p] of Object.entries(PAGES)) {
      const img = new Image();
      img.onload = () => {
        if (this.page === name) this.art.src = img.src;
      };
      loadImage(img, p.art);
      this.pictures[name] = img;
    }
    window.addEventListener('resize', () => this.fit());
  }

  show(page = 'welcome') {
    this.root.hidden = false;
    this.page = page;
    if (page === 'quit') {
      this.stopMusic();
      this.window.hidden = true;
      this.closed.hidden = false;
      return;
    }
    this.window.hidden = false;
    this.closed.hidden = true;
    this.playMusic();
    const p = PAGES[page];
    const picture = this.pictures[page];
    if (picture.naturalWidth) this.art.src = picture.src;
    else this.art.removeAttribute('src'); // Its onload shows it.
    this.buttons.textContent = '';
    for (const [label, x, action] of p.buttons) {
      const b = document.createElement('button');
      b.className = 'w98-button';
      const amp = label.indexOf('&');
      if (amp >= 0) {
        b.innerHTML = `${label.slice(0, amp)}<u>${label[amp + 1]}</u>${label.slice(amp + 2)}`;
        b.dataset.access = label[amp + 1].toLowerCase();
      } else {
        b.textContent = label;
      }
      b.setAttribute('aria-label', label.replace('&', ''));
      Object.assign(b.style, {
        left: `${Math.round(x * UNIT_X)}px`, top: `${Math.round(189 * UNIT_Y)}px`,
        width: `${Math.round(73 * UNIT_X)}px`, height: `${Math.round(24 * UNIT_Y)}px`,
      });
      b.addEventListener('click', () => this.act(action));
      this.buttons.appendChild(b);
    }
    this.fit();
    const first = this.buttons.querySelector('button');
    if (first) first.focus({ preventScroll: true });
  }

  hide() {
    this.stopMusic();
    this.root.hidden = true;
  }

  /** Starts the loop unless it already plays. A suspended context starts it at the first click or key. */
  async playMusic() {
    if (this.music || !this.audio) return;
    const ctx = this.audio.context();
    const out = this.audio.output();
    if (!ctx || !out) return;
    const music = { source: null };
    this.music = music;
    try {
      if (!this.musicBuffer) {
        const bytes = await (await fetchOk(MUSIC, undefined, { quiet: true })).arrayBuffer();
        this.musicBuffer = await ctx.decodeAudioData(bytes);
      }
    } catch (e) {
      console.warn('chooser music:', e);
      if (this.music === music) this.music = null;
      return;
    }
    if (this.music !== music) return;
    music.source = ctx.createBufferSource();
    music.source.buffer = this.musicBuffer;
    music.source.loop = true;
    music.source.connect(out);
    music.source.start();
  }

  stopMusic() {
    const music = this.music;
    this.music = null;
    if (music && music.source) {
      music.source.stop();
      music.source.disconnect();
    }
  }

  act(action) {
    if (action === 'start1' || action === 'start2') {
      this.hide();
      this.onStart(action === 'start1' ? 1 : 2);
    } else {
      this.show(action);
    }
  }

  /** Alt+letter or the letter alone picks the button with that underlined key, as in a dialog. */
  key(e) {
    const k = e.key.toLowerCase();
    const b = this.buttons.querySelector(`button[data-access="${k}"]`);
    if (b) {
      e.preventDefault();
      b.click();
    } else if (e.key === 'Escape' && this.page !== 'welcome') {
      this.show('welcome');
    }
  }

  /** The dialog keeps its pixels and scales as a whole to fit the page. */
  fit() {
    const w = this.window.offsetWidth || 596;
    const h = this.window.offsetHeight || 380;
    const s = Math.min((window.innerWidth - 16) / w, (window.innerHeight - 16) / h);
    this.window.style.transform = `translate(-50%, -50%) scale(${Math.max(0.3, s)})`;
  }
}
