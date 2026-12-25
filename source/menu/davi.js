// The Davilex menu's VCL forms on a canvas. menu.exe is a Delphi 4 program whose forms are
// 640x480 DFMs (tools/prepare-assets.py writes them to assets/tour<N>/menu/forms.json with their
// embedded bitmaps, waves and fonts) using Davilex components: TDaviGraphicButton and friends,
// drawn from TDaviGraphicDef state bitmaps. MenuCaps.ini then sets captions, fonts and positions
// per form class. Behaviour: docs/menu/options-components.md (sections 1, 7, 8, 9) and flow.md.
//
// A form is a class extending DaviForm named after its Delphi class (TfrmQuickRaceMenu); handlers
// the DFM names (OnClick = btnContinueClick) are its methods of the same name.

import { fetchOk, loadImage } from '../fetch-retry.js';

export const W = 640;
export const H = 480;

/** Delphi colour constants and TColor values (0x00BBGGRR) to CSS. */
const NAMED = {
  clBlack: 0x000000, clMaroon: 0x000080, clGreen: 0x008000, clOlive: 0x008080, clNavy: 0x800000,
  clPurple: 0x800080, clTeal: 0x808000, clGray: 0x808080, clSilver: 0xc0c0c0, clRed: 0x0000ff,
  clLime: 0x00ff00, clYellow: 0x00ffff, clBlue: 0xff0000, clFuchsia: 0xff00ff, clAqua: 0xffff00,
  clWhite: 0xffffff, clWindowText: 0x000000, clWindow: 0xffffff, clBtnFace: 0xc0c0c0, clBtnText: 0x000000,
  clInfoBk: 0xe1ffff,
};
export function colorValue(v, fallback = 0) {
  if (v == null) return fallback;
  if (typeof v === 'object' && v.ident) return NAMED[v.ident] ?? fallback;
  if (typeof v === 'string') {
    const n = /^\s*(0x|\$)/i.test(v) ? parseInt(v.replace(/^\s*(0x|\$)/i, ''), 16) : parseInt(v, 10);
    return Number.isNaN(n) ? fallback : n;
  }
  return typeof v === 'number' ? v : fallback;
}
export function cssColor(v, fallback = 0) {
  const n = colorValue(v, fallback);
  return `rgb(${n & 255},${(n >> 8) & 255},${(n >> 16) & 255})`;
}

/** Windows INI text, as GetPrivateProfileString reads it: sections and keys case-insensitive. */
export class Ini {
  constructor(text = '') {
    this.sections = new Map();
    this.raw = text.split(/\r?\n/);
    let cur = null;
    for (const raw of this.raw) {
      const line = raw.replace(/^\s+/, '');
      if (!line || line[0] === ';') continue;
      if (line[0] === '[') {
        const end = line.indexOf(']');
        const name = line.slice(1, end < 0 ? undefined : end).trim().toLowerCase();
        cur = this.sections.get(name) || new Map();
        this.sections.set(name, cur);
        continue;
      }
      const eq = line.indexOf('=');
      if (eq < 0 || !cur) continue;
      const key = line.slice(0, eq).trim().toLowerCase();
      if (!cur.has(key)) cur.set(key, line.slice(eq + 1).trim());
    }
  }

  get(section, key, def = undefined) {
    const s = this.sections.get(String(section).toLowerCase());
    const v = s && s.get(String(key).toLowerCase());
    return v === undefined ? def : v;
  }

  int(section, key, def = 0) {
    const v = this.get(section, key);
    if (v === undefined) return def;
    const n = colorValue(v.trim(), NaN);
    return Number.isNaN(n) ? def : n;
  }

  section(name) {
    return this.sections.get(String(name).toLowerCase()) || new Map();
  }

  /** TMemoIniFile raw section (0x44c53c): the lines after [name] up to the next line starting with '['. */
  rawSection(name) {
    const want = `[${name}]`.toUpperCase();
    const k = this.raw.findIndex((l) => l.toUpperCase() === want);
    if (k < 0) return [];
    const out = [];
    for (let i = k + 1; i < this.raw.length && !this.raw[i].startsWith('['); i++) out.push(this.raw[i]);
    return out;
  }
}

export function decodeText(bytes) {
  return new TextDecoder('windows-1252').decode(bytes);
}

/** Everything the menu loads: one tour's menu folder. */
export class MenuAssets {
  constructor(tour) {
    this.base = `assets/tour${tour}/menu/`;
    this.images = new Map();
    this.sounds = new Map();
    this.names = new Map();
  }

  async load() {
    const [forms, files, avi] = await Promise.all(['forms.json', 'files.json', 'avi.json']
      .map((f) => fetchOk(this.base + f).then((r) => r.json())));
    this.forms = forms;
    this.avi = avi;
    for (const f of files) {
      const name = typeof f === 'string' ? f : f.name;
      this.names.set(name.toLowerCase(), name);
    }
    // TData.MenuFont1/2 (TDaviEmbeddedFont), installed for the session as AddFontResource did.
    const fonts = [];
    for (const c of this.forms.TDATA.children) {
      if (c.class !== 'TDaviEmbeddedFont' || !c.props.Data) continue;
      fonts.push(fetchOk(`${this.base}form/${c.props.Data.file}`).then((r) => r.arrayBuffer())
        .then((b) => new FontFace(c.props.FaceName, b).load())
        .then((f) => document.fonts.add(f)).catch(() => {}));
    }
    await Promise.all(fonts);
  }

  /** A MenuData file by its original name, spelled as files.json has it; bitmaps are PNGs here. */
  path(name) {
    const lower = name.toLowerCase();
    const real = this.names.get(lower) || this.names.get(lower.replace(/\.bmp$/, '.png')) || name;
    return this.base + encodeURIComponent(real.replace(/\.bmp$/i, '.png'));
  }

  async bytes(name) {
    try {
      return new Uint8Array(await (await fetchOk(this.path(name))).arrayBuffer());
    } catch {
      return null;
    }
  }

  /** A MenuData bitmap by name (bkgr.bmp), or a DFM-embedded one ({file} or a file name in form/). */
  image(ref) {
    let url;
    if (ref && typeof ref === 'object') url = `${this.base}form/${ref.file}`;
    else if (/^[0-9a-f]{16}\.png$/.test(ref)) url = `${this.base}form/${ref}`;
    else url = this.path(/\.\w+$/.test(ref) ? ref : ref + '.bmp');
    let p = this.images.get(url);
    if (!p) {
      p = new Promise((resolve) => {
        const img = new Image();
        img.onload = () => resolve(img);
        loadImage(img, url, () => resolve(null));
      });
      this.images.set(url, p);
    }
    return p;
  }

  soundUrl(ref) {
    if (ref && typeof ref === 'object') return `${this.base}form/${ref.file}`;
    if (/^[0-9a-f]{16}\.wav$/.test(ref)) return `${this.base}form/${ref}`;
    return this.path(/\.\w+$/.test(ref) ? ref : ref + '.wav');
  }

  sound(ctx, ref) {
    const url = this.soundUrl(ref);
    let p = this.sounds.get(url);
    if (!p) {
      p = fetchOk(url).then((r) => r.arrayBuffer())
        .then((b) => ctx.decodeAudioData(b)).catch(() => {
          // Not kept: the next play tries again.
          this.sounds.delete(url);
          return null;
        });
      this.sounds.set(url, p);
    }
    return p;
  }

  /** A car turntable AVI: <name>.frames.png with the frames stacked vertically (avi.json). */
  async animation(name) {
    const key = String(name).replace(/\.avi$/i, '').toLowerCase();
    const a = this.avi[key];
    if (!a) return null;
    const img = await this.image(a.file);
    return img ? { ...a, img } : null;
  }
}

let measureCanvas = null;
function measureContext() {
  if (!measureCanvas) measureCanvas = document.createElement('canvas').getContext('2d');
  return measureCanvas;
}

/** TImage.Transparent: the bottom-left pixel's colour is transparent (TBitmap tmAuto). */
const transparentCache = new WeakMap();
export function transparentImage(img) {
  if (!img) return null;
  let c = transparentCache.get(img);
  if (c) return c;
  c = document.createElement('canvas');
  c.width = img.naturalWidth;
  c.height = img.naturalHeight;
  const g = c.getContext('2d', { willReadFrequently: true });
  g.drawImage(img, 0, 0);
  const d = g.getImageData(0, 0, c.width, c.height);
  const p = d.data;
  const k = (c.height - 1) * c.width * 4;
  const [r, gr, b] = [p[k], p[k + 1], p[k + 2]];
  for (let i = 0; i < p.length; i += 4) if (p[i] === r && p[i + 1] === gr && p[i + 2] === b) p[i + 3] = 0;
  g.putImageData(d, 0, 0);
  transparentCache.set(img, c);
  return c;
}

/** A car icon (0x4702dc): tmFixed with TransparentColor 0, so every black pixel is left out. */
const blackCache = new WeakMap();
export function blackTransparent(img) {
  if (!img) return null;
  let c = blackCache.get(img);
  if (!c) {
    c = clipToRegion(img, regionOf(img));
    c.naturalWidth = c.width;
    c.naturalHeight = c.height;
    blackCache.set(img, c);
  }
  return c;
}

/** TDaviGraphicDef's window region (0x44a0bc): every pixel of RegionBmp that is not black. */
function regionOf(img) {
  const c = document.createElement('canvas');
  c.width = img.naturalWidth;
  c.height = img.naturalHeight;
  const g = c.getContext('2d', { willReadFrequently: true });
  g.drawImage(img, 0, 0);
  const d = g.getImageData(0, 0, c.width, c.height).data;
  const r = { w: c.width, h: c.height, inside: new Uint8Array(c.width * c.height) };
  for (let i = 0; i < r.inside.length; i++) r.inside[i] = d[i * 4] | d[i * 4 + 1] | d[i * 4 + 2] ? 1 : 0;
  return r;
}

/** A state bitmap cut to the region: SetWindowRgn (0x44ac9c, 0x44aee0) keeps the rest unpainted. */
function clipToRegion(img, r) {
  const c = document.createElement('canvas');
  c.width = img.naturalWidth;
  c.height = img.naturalHeight;
  const g = c.getContext('2d', { willReadFrequently: true });
  g.drawImage(img, 0, 0);
  const d = g.getImageData(0, 0, c.width, c.height);
  for (let y = 0; y < c.height; y++) {
    for (let x = 0; x < c.width; x++) if (x >= r.w || y >= r.h || !r.inside[y * r.w + x]) d.data[(y * c.width + x) * 4 + 3] = 0;
  }
  g.putImageData(d, 0, 0);
  return c;
}

// --- fonts ------------------------------------------------------------------------------------------

/**
 * usWinAscent and usWinDescent per em of the two embedded fonts: GDI's text height and line pitch.
 * Browsers use hhea, which for HandelGotDLig is 2047/410 of 2048 and sets its text too low.
 */
const WIN_METRICS = { HandelGotDLig: [1840 / 2048, 394 / 2048], 'Square721 Ex BT': [1962 / 2048, 483 / 2048] };

/** TEXTMETRIC's ascent and descent in pixels; g.font must be this font. */
function textMetrics(g, font) {
  const w = WIN_METRICS[font.face];
  if (w) return { asc: Math.round(w[0] * font.px), desc: Math.round(w[1] * font.px) };
  const m = g.measureText('Hg');
  return { asc: m.fontBoundingBoxAscent ?? font.px * 0.8, desc: m.fontBoundingBoxDescent ?? font.px * 0.2 };
}

/** DrawText's line breaks: CR, LF, or either pair (the menu itself writes LF CR). */
const LINE_BREAK = /\r\n|\n\r|\n|\r/;

/** A Windows font. px is |Font.Height|: the character height GDI draws. */
export class Font {
  constructor({ face = 'MS Sans Serif', px = 11, color = 0xffffff, bold = false, italic = false } = {}) {
    Object.assign(this, { face, px, color, bold, italic });
  }

  clone() {
    return new Font(this);
  }

  /** CSS font sizes the em box; GDI's negative height is the character height without leading. */
  css() {
    const fallback = this.face === 'MS Sans Serif' ? '"Microsoft Sans Serif",Tahoma,Arial,sans-serif' : 'Arial,sans-serif';
    return `${this.italic ? 'italic ' : ''}${this.bold ? 'bold ' : ''}${this.px}px "${this.face}",${fallback}`;
  }

  get cssColor() {
    return cssColor(this.color);
  }

  static fromProps(p, prefix = 'Font', def = {}) {
    const height = p[`${prefix}.Height`];
    const set = (p[`${prefix}.Style`] && p[`${prefix}.Style`].set) || [];
    return new Font({
      face: p[`${prefix}.Name`] || def.face || 'MS Sans Serif',
      px: height ? Math.abs(height) : (def.px ?? 11),
      color: colorValue(p[`${prefix}.Color`], def.color ?? 0),
      bold: set.includes('fsBold'),
      italic: set.includes('fsItalic'),
    });
  }
}

/** MenuCaps Font=1 is Data.MenuFont1, any other value MenuFont2 (0x46e2b8). */
export const menuFace = (v) => (Number(v) === 1 ? 'HandelGotDLig' : 'Square721 Ex BT');
/** Font.Size in points at 96 DPI: Height = -MulDiv(size, 96, 72). */
export const pointsToPx = (pt) => Math.round((Number(pt) * 96) / 72);

/** DrawText with DT_SINGLELINE in a rect: h 0 left / 1 centre / 2 right, v 0 top / 1 centre / 2 bottom. */
export function drawText(g, font, text, r, h = 0, v = 0) {
  const s = String(text ?? '');
  if (!s) return;
  g.font = font.css();
  g.fillStyle = font.cssColor;
  g.textBaseline = 'alphabetic';
  const m = g.measureText(s);
  const { asc, desc } = textMetrics(g, font);
  const th = asc + desc;
  let x = r.x;
  if (h === 1) x = r.x + Math.floor((r.w - m.width) / 2);
  else if (h === 2) x = r.x + r.w - m.width;
  let y = r.y;
  // DT_VCENTER takes the two halves apart: half the rect's height less half the text's.
  if (v === 1) y = r.y + Math.floor(r.h / 2) - Math.floor(th / 2);
  else if (v === 2) y = r.y + r.h - th;
  g.fillText(s, x, y + asc);
}

export function wrapLines(g, text, width) {
  const out = [];
  for (const para of String(text).split(LINE_BREAK)) {
    const words = para.split(' ');
    let line = '';
    for (const w of words) {
      const t = line ? line + ' ' + w : w;
      if (line && g.measureText(t).width > width) {
        out.push(line);
        line = w;
      } else {
        line = t;
      }
    }
    out.push(line);
  }
  return out;
}

// --- components ---------------------------------------------------------------------------------

export class Component {
  constructor(form, node) {
    const p = node.props;
    this.form = form;
    this.name = node.name;
    this.cls = node.class;
    this.props = p;
    this.x = p.Left || 0;
    this.y = p.Top || 0;
    this.w = p.Width ?? 0;
    this.h = p.Height ?? 0;
    this.visible = p.Visible !== false;
    this.enabled = p.Enabled !== false;
    this.tabOrder = p.TabOrder ?? 999;
    this.tabStop = p.TabStop !== false;
    this.hint = p.Hint || '';
    this.tag = p.Tag || 0;
    this.align = p.Align && p.Align.ident;
  }

  /** A windowed control that can hold the focus. */
  get windowed() {
    return false;
  }

  get canFocus() {
    return this.windowed && this.visible && this.enabled;
  }

  contains(x, y) {
    return x >= this.x && y >= this.y && x < this.x + this.w && y < this.y + this.h;
  }

  /** The MenuCaps keys this class takes (section 9), with [DEFAULT] behind missing ones. */
  applyCaps(c) {
    if (c.Hint !== undefined) this.hint = c.Hint;
    if (c.Left !== undefined) this.x = Number(c.Left);
    if (c.Top !== undefined) this.y = Number(c.Top);
  }

  invalidate() {
    this.form.invalidate();
  }

  setVisible(v) {
    this.visible = !!v;
    this.invalidate();
    if (!v && this.form.focus === this) this.form.focus = null;
  }

  setEnabled(v) {
    this.enabled = !!v;
    this.invalidate();
  }

  draw() {}
}

/** TImage. Picture.LoadFromFile of a missing file raised in the VCL; here it just stays empty. */
export class DaviImage extends Component {
  constructor(form, node) {
    super(form, node);
    const p = node.props;
    this.autoSize = !!p.AutoSize;
    this.center = !!p.Center;
    this.stretch = !!p.Stretch;
    this.transparent = !!p.Transparent;
    this.picture = null;
    this.onDblClick = p.OnDblClick && p.OnDblClick.ident;
    // An empty Picture is stored as a 1-byte binary with no file (TfrmIntro.imgBackGround).
    if (p['Picture.Data'] && p['Picture.Data'].file) form.pending.push(form.rt.assets.image(p['Picture.Data']).then((img) => this.setPicture(img)));
  }

  setPicture(img) {
    this.picture = img || null;
    if (img && this.autoSize) {
      this.w = img.naturalWidth || img.width;
      this.h = img.naturalHeight || img.height;
    }
    this.invalidate();
  }

  async load(name) {
    const token = (this.loadToken = (this.loadToken || 0) + 1);
    const img = name ? await this.form.rt.assets.image(name) : null;
    if (token === this.loadToken) this.setPicture(img);
  }

  clear() {
    this.loadToken = (this.loadToken || 0) + 1;
    this.setPicture(null);
  }

  draw(g) {
    const img = this.transparent ? transparentImage(this.picture) : this.picture;
    if (!img) return;
    const iw = img.naturalWidth || img.width;
    const ih = img.naturalHeight || img.height;
    const w = this.align === 'alClient' ? this.form.w : this.w;
    const h = this.align === 'alClient' ? this.form.h : this.h;
    const x = this.align === 'alClient' ? 0 : this.x;
    const y = this.align === 'alClient' ? 0 : this.y;
    g.save();
    g.beginPath();
    g.rect(x, y, w, h);
    g.clip();
    if (this.stretch) g.drawImage(img, x, y, w, h);
    else if (this.center) g.drawImage(img, x + Math.floor((w - iw) / 2), y + Math.floor((h - ih) / 2));
    else g.drawImage(img, x, y);
    g.restore();
  }
}

export class DaviLabel extends Component {
  constructor(form, node) {
    super(form, node);
    const p = node.props;
    this.caption = p.Caption ?? '';
    this.font = Font.fromProps(p, 'Font', form.fontDefault);
    this.alignment = (p.Alignment && p.Alignment.ident) || 'taLeftJustify';
    this.layout = (p.Layout && p.Layout.ident) || 'tlTop';
    this.wordWrap = !!p.WordWrap;
    this.autoSize = p.AutoSize !== false;
    this.transparent = !!p.Transparent;
    this.color = p.Color !== undefined ? colorValue(p.Color) : null;
    // TCustomLabel.Loaded runs AdjustBounds once the DFM is read.
    this.adjustBounds();
  }

  /**
   * TCustomLabel.AdjustBounds (VCL StdCtrls, run on every caption or font change): an AutoSize
   * label takes its text's size, and a taRightJustify one keeps its right edge.
   */
  adjustBounds() {
    if (!this.autoSize || this.wordWrap) return;
    const g = measureContext();
    g.font = this.font.css();
    const lines = String(this.caption).replace(/&(.)/g, '$1').split(LINE_BREAK);
    const tw = Math.ceil(Math.max(0, ...lines.map((l) => g.measureText(l).width)));
    const m = textMetrics(g, this.font);
    const lh = Math.ceil(m.asc + m.desc);
    if (this.alignment === 'taRightJustify') this.x += this.w - tw;
    this.w = tw;
    this.h = lh * lines.length;
  }

  /** Section 9, TLabel, in the loader's order: Font, Caption, Hint, FontSize, FontColor, Left, Top. */
  applyCaps(c) {
    this.font.face = menuFace(c.Font ?? 1);
    this.adjustBounds();
    this.caption = c.Caption ?? '<No Value>';
    this.adjustBounds();
    if (c.Hint !== undefined) this.hint = c.Hint;
    this.font.px = pointsToPx(c.FontSize ?? 10);
    this.adjustBounds();
    this.font.color = colorValue(c.FontColor, 0xffffff);
    if (c.Left !== undefined) this.x = Number(c.Left);
    if (c.Top !== undefined) this.y = Number(c.Top);
  }

  setCaption(text) {
    this.caption = text == null ? '' : String(text);
    this.adjustBounds();
    this.invalidate();
  }

  setAlignment(a) {
    this.alignment = a;
    this.invalidate();
  }

  draw(g) {
    if (this.color !== null && !this.transparent && this.cls === 'TLabel' && this.props.Color !== undefined) {
      g.fillStyle = cssColor(this.color);
      g.fillRect(this.x, this.y, this.w, this.h);
    }
    if (!this.caption) return;
    g.font = this.font.css();
    g.fillStyle = this.font.cssColor;
    g.textBaseline = 'alphabetic';
    const { asc, desc } = textMetrics(g, this.font);
    const lineH = asc + desc;
    const text = this.caption.replace(/&(.)/g, '$1');
    const lines = this.wordWrap ? wrapLines(g, text, this.w) : text.split(LINE_BREAK);
    const width = this.w;
    let y = this.y;
    const total = lines.length * lineH;
    if (this.layout === 'tlCenter') y += Math.floor((this.h - total) / 2);
    else if (this.layout === 'tlBottom') y += this.h - total;
    for (const line of lines) {
      let x = this.x;
      const tw = g.measureText(line).width;
      if (this.alignment === 'taCenter') x += Math.floor((width - tw) / 2);
      else if (this.alignment === 'taRightJustify') x += width - tw;
      g.fillText(line, x, y + asc);
      y += lineH;
    }
  }
}

/** TDaviGraphicDef: state bitmaps, an optional window region (drawing and clicks) and the press sound (flow.md 4.5). */
export class GraphicDef {
  constructor(rt, node) {
    const p = node.props;
    this.name = node.name;
    this.w = p.Width ?? 104;
    this.h = p.Height ?? 24;
    this.states = {};
    this.stateChange = p.OnButtonStateChange && p.OnButtonStateChange.ident;
    const jobs = [];
    for (const s of ['Up', 'Down', 'Focused', 'Hovered', 'Disabled']) {
      const d = p[s + '.Data'];
      if (d) jobs.push(rt.assets.image(d).then((img) => { this.states[s] = img; }));
    }
    if (p['RegionBmp.Data']) {
      jobs.push(rt.assets.image(p['RegionBmp.Data']).then((img) => {
        if (!img) return;
        this.region = regionOf(img);
        this.w = this.region.w;
        this.h = this.region.h;
      }));
    }
    this.ready = Promise.all(jobs).then(() => {
      if (!this.region) return;
      for (const [s, img] of Object.entries(this.states)) if (img) this.states[s] = clipToRegion(img, this.region);
    });
  }

  hit(x, y) {
    if (!this.region) return true;
    const r = this.region;
    const ix = Math.floor(x);
    const iy = Math.floor(y);
    return ix >= 0 && iy >= 0 && ix < r.w && iy < r.h && r.inside[iy * r.w + ix] === 1;
  }
}

const STATE_NAMES = ['Up', 'Down', 'Focused', 'Hovered', 'Disabled', 'Down'];

/** TDaviGraphicButton, TDaviGraphicCheckBox, TDaviGraphicRadioButton (sections 8.2-8.4). */
export class DaviButton extends Component {
  constructor(form, node) {
    super(form, node);
    const p = node.props;
    this.caption = p.Caption ?? '';
    this.def = form.rt.graphicDef(p.Definition && p.Definition.ident);
    if (this.def) {
      // The definition's size wins over the DFM's (message 0x4401 → SetBounds).
      this.w = this.def.w;
      this.h = this.def.h;
    }
    this.font = Font.fromProps(p, 'Font', form.fontDefault);
    this.disabledColor = colorValue(p.DisabledFontColor, 0xc0c0c0);
    this.isDefault = !!p.Default;
    this.isCancel = !!p.Cancel;
    this.modalResult = p.ModalResult || 0;
    this.onClick = p.OnClick && p.OnClick.ident;
    this.onDblClick = p.OnDblClick && p.OnDblClick.ident;
    this.pressed = false;
    this.hovered = false;
    this.checked = !!p.Checked;
    this.isCheck = node.class === 'TDaviGraphicCheckBox' || node.class === 'TDaviGraphicRadioButton';
    this.isRadio = node.class === 'TDaviGraphicRadioButton';
    this.lastState = -1;
  }

  get windowed() {
    return true;
  }

  /** Section 9, TButton: Font, Caption, Hint, FontSize, FontColor, Left, Top, DisabledFontColor. */
  applyCaps(c) {
    this.font.face = menuFace(c.Font ?? 1);
    this.caption = c.Caption ?? '<No Value>';
    this.font.px = pointsToPx(c.FontSize ?? 10);
    this.font.color = colorValue(c.FontColor, 0xffffff);
    super.applyCaps(c);
    this.disabledColor = colorValue(c.DisabledFontColor, 0xc0c0c0);
  }

  contains(x, y) {
    if (!super.contains(x, y)) return false;
    return !this.def || this.def.hit(x - this.x, y - this.y);
  }

  /** The draw state, first match wins: 0x44ad08 for buttons, 0x456f04 for check boxes and radios. */
  state() {
    if (!this.enabled) return 4;
    if (this.isCheck) {
      if (this.checked) return 5;
      if (this.pressed) return 1;
      if (this.hovered) return 3;
      if (this.form.focus === this) return 2;
      return 0;
    }
    if (this.pressed) return 1;
    if (this.hovered) return 3;
    if (this.form.focus === this) return 2;
    if (this.isDefault && !(this.form.focus instanceof DaviButton)) return 2;
    return 0;
  }

  /** OnButtonStateChange fires when the drawn state really changes: the press sound on Down. */
  noteState() {
    const s = this.state();
    if (s !== this.lastState) {
      if (s === 1 && this.lastState !== -1 && this.def) this.form.rt.buttonStateChange(this.def, s);
      this.lastState = s;
    }
    return s;
  }

  setCaption(text) {
    this.caption = text == null ? '' : String(text);
    this.invalidate();
  }

  setChecked(on) {
    this.checked = !!on;
    if (on && this.isRadio) {
      for (const c of this.form.components) if (c !== this && c.isRadio && c.parent === this.parent) c.checked = false;
    }
    this.invalidate();
  }

  draw(g) {
    const s = this.noteState();
    const img = this.def && (this.def.states[STATE_NAMES[s]] || this.def.states.Up);
    if (img) g.drawImage(img, this.x, this.y);
    if (!this.caption) return;
    const f = this.font.clone();
    if (s === 4 && !this.isCheck) f.color = this.disabledColor;
    drawText(g, f, this.caption.replace(/&(.)/g, '$1'), { x: this.x, y: this.y, w: img ? img.naturalWidth || img.width : this.w, h: img ? img.naturalHeight || img.height : this.h }, 1, 1);
  }

  /** Click: a check box toggles, a radio only checks, then OnClick, then ModalResult. */
  click() {
    if (!this.visible || !this.enabled) return;
    if (this.isRadio) this.setChecked(true);
    else if (this.isCheck) this.setChecked(!this.checked);
    const fn = this.onClick && this.form[this.onClick];
    if (fn) fn.call(this.form, this);
    if (this.modalResult) this.form.close(this.modalResult);
  }
}

/** TDaviStatusIndicator (section 8.8): Color up to Position, DeltaColor for Delta, BackColor after. */
export class StatusIndicator extends Component {
  constructor(form, node) {
    super(form, node);
    const p = node.props;
    this.min = p.Min ?? 0;
    this.max = p.Max ?? 100;
    this.position = p.Position ?? 0;
    this.delta = p.Delta ?? 0;
    this.back = colorValue(p.BackColor, 0);
    this.color = colorValue(p.Color, 0x8000);
    this.deltaColor = colorValue(p.DeltaColor, 0xff0000);
  }

  set(position, delta = this.delta) {
    if (position === this.position && delta === this.delta) return;
    this.position = position;
    this.delta = delta;
    this.invalidate();
  }

  draw(g) {
    const W0 = this.w;
    const span = this.max - this.min;
    const p = span > 0 ? Math.trunc(((this.position - this.min) * W0) / span) : 0;
    const d = span > 0 ? Math.trunc((W0 * this.delta) / span) : 0;
    // 0x45cf94 does not clamp, and tuned cars go past Max; the control's own rectangle cuts it off
    // there, as the VCL clips every graphic control to its bounds (P-25).
    const cut = (x) => Math.max(0, Math.min(W0, x));
    const fill = (c, a, b) => {
      const l = cut(Math.min(a, b));
      const r = cut(Math.max(a, b));
      g.fillStyle = cssColor(c);
      g.fillRect(this.x + l, this.y, r - l, this.h);
    };
    if (d < 1) {
      fill(this.color, 0, p + d);
      fill(this.deltaColor, p + d, p);
      fill(this.back, p, W0);
    } else {
      fill(this.color, 0, p);
      fill(this.deltaColor, p, p + d);
      fill(this.back, p + d, W0);
    }
  }
}

/** TDaviGraphicGrid (section 8.5): a graphic control, painted by the form's OnDrawCell. */
export class Grid extends Component {
  constructor(form, node) {
    super(form, node);
    const p = node.props;
    this.colCount = p.ColCount ?? 5;
    this.rowCount = p.RowCount ?? 5;
    this.rowHeight = p.RowHeight ?? 24;
    this.row = p.Row ?? 0;
    this.topRow = p.TopRow ?? 0;
    this.colWidths = Array(this.colCount).fill(64);
    this.font = Font.fromProps(p, 'Font', form.fontDefault);
    this.fontHighlight = this.font.clone();
    this.fontHeader = this.font.clone();
    this.borderColor = colorValue(p.BorderColor, 0xc0c0c0);
    this.lineColor = colorValue(p.GridLineColor, 0xc0c0c0);
    this.showBorder = p.ShowBorder !== false;
    this.showLines = p.ShowGridLines !== false;
    this.mouseTracking = !!p.MouseTracking;
    this.onDrawCell = p.OnDrawCell && p.OnDrawCell.ident;
    this.onClick = p.OnClick && p.OnClick.ident;
    this.onDblClick = p.OnDblClick && p.OnDblClick.ident;
  }

  applyCaps(c) {
    const face = menuFace(c.Font ?? 1);
    this.font = new Font({ face, px: pointsToPx(c.FontSize ?? 10), color: colorValue(c.FontColor, 0xffffff) });
    this.fontHighlight = new Font({ face, px: pointsToPx(c.HighlightSize ?? 10), color: colorValue(c.HighlightColor, 0xffff) });
    this.fontHeader = new Font({ face, px: pointsToPx(c.HeaderSize ?? 10), color: colorValue(c.HeaderColor, 0xffffff) });
    super.applyCaps(c);
    for (let k = 0; k < Math.min(this.colCount, 10); k++) this.colWidths[k] = Number(c['ColWidth' + k] ?? 100);
  }

  visibleRows() {
    return Math.max(1, Math.floor(this.h / this.rowHeight));
  }

  cellRect(col, row) {
    let x = this.x;
    for (let c = 0; c < col; c++) x += this.colWidths[c] ?? 64;
    return { x, y: this.y + (row - this.topRow) * this.rowHeight, w: this.colWidths[col] ?? 64, h: this.rowHeight };
  }

  setRowCount(n) {
    this.rowCount = n;
    if (this.row >= n) this.row = Math.max(0, n - 1);
    this.invalidate();
  }

  setRow(r) {
    if (r < 0 || r >= this.rowCount) return;
    this.row = r;
    this.invalidate();
  }

  /** 0x451e58: scroll so the selected row shows. */
  ensureVisible() {
    if (this.row < this.topRow) this.topRow = this.row;
    else if (this.row >= this.topRow + this.visibleRows()) this.topRow = this.row - this.visibleRows() + 1;
    this.invalidate();
  }

  setTopRow(r) {
    this.topRow = Math.max(0, r);
    this.invalidate();
  }

  draw(g) {
    if (this.showBorder) {
      g.strokeStyle = cssColor(this.borderColor);
      g.lineWidth = 1;
      g.strokeRect(this.x + 0.5, this.y + 0.5, this.w - 1, this.h - 1);
    }
    const fn = this.onDrawCell && this.form[this.onDrawCell];
    const last = Math.min(this.rowCount, this.topRow + this.visibleRows());
    for (let r = this.topRow; r < last; r++) {
      for (let c = 0; c < this.colCount; c++) {
        const rect = this.cellRect(c, r);
        if (this.showLines) {
          g.strokeStyle = cssColor(this.lineColor);
          g.beginPath();
          g.moveTo(rect.x, rect.y + rect.h - 0.5);
          g.lineTo(rect.x + rect.w - 0.5, rect.y + rect.h - 0.5);
          g.lineTo(rect.x + rect.w - 0.5, rect.y - 1);
          g.stroke();
        }
        // Cells are not clipped to the grid: wide columns overflow, as the original's do.
        if (fn) fn.call(this.form, this, g, rect, r === this.row, c, r);
      }
    }
  }

  /** 0x451cf4 DrawCellText. */
  text(g, font, text, rect, h = 0, v = 0) {
    drawText(g, font, text, rect, h, v);
  }
}

/** TDaviGraphicSlider (8.6) and TDaviGraphicScrollbar (8.7): a needle over a BackImage. */
export class Slider extends Component {
  constructor(form, node) {
    super(form, node);
    const p = node.props;
    this.vertical = node.class === 'TDaviGraphicScrollbar';
    this.min = p.Min ?? 0;
    this.max = p.Max ?? 100;
    this.position = p.Position ?? 0;
    this.largeStep = p.LargeStep ?? 5;
    this.marginH = p.MarginHorz ?? 5;
    this.marginV = p.MarginVert ?? 5;
    this.delayTime = p.DelayTime ?? 250;
    this.repeatTime = p.RepeatTime ?? 50;
    this.def = form.rt.graphicDef(p.Definition && p.Definition.ident);
    this.back = null;
    if (p['BackImage.Data']) form.pending.push(form.rt.assets.image(p['BackImage.Data']).then((img) => { this.back = img; }));
    this.onChange = p.OnChange && p.OnChange.ident;
    this.dragging = null;
    this.pressed = false;
    this.hovered = false;
    this.lastState = -1;
  }

  get windowed() {
    return true;
  }

  needleSize() {
    return this.def ? { w: this.def.w, h: this.def.h } : { w: 14, h: 16 };
  }

  track() {
    const n = this.needleSize();
    return this.vertical ? this.h - n.h - 2 * this.marginV : this.w - n.w - 2 * this.marginH;
  }

  /** 0x458558: the needle's place, integer division. */
  needle() {
    const n = this.needleSize();
    const span = this.max - this.min;
    const off = span > 0 ? Math.trunc((this.track() * (this.position - this.min)) / span) : 0;
    return this.vertical
      ? { x: this.x + this.marginH, y: this.y + this.marginV + off, w: n.w, h: n.h }
      : { x: this.x + this.marginH + off, y: this.y + this.marginV, w: n.w, h: n.h };
  }

  /** set_Position 0x4585f0: clamp, place, Changed (OnChange always). */
  setPosition(v) {
    this.position = Math.max(this.min, Math.min(this.max, Math.trunc(v)));
    this.invalidate();
    const fn = this.onChange && this.form[this.onChange];
    if (fn) fn.call(this.form, this);
  }

  inNeedle(x, y) {
    const n = this.needle();
    return x >= n.x && y >= n.y && x < n.x + n.w && y < n.y + n.h;
  }

  /** Track click (0x45846c): a LargeStep towards the point, then repeats while held. */
  stepTowards(x, y) {
    const n = this.needle();
    const before = this.vertical ? y < n.y : x < n.x;
    this.setPosition(this.position + (before ? -this.largeStep : this.largeStep));
  }

  /** Needle drag (0x457f5c): moved by the pointer, Position from its place, OnChange on each move. */
  dragTo(x, y) {
    const d = this.dragging;
    const span = this.max - this.min;
    const t = Math.max(1, this.track());
    let off = (this.vertical ? y - d.y : x - d.x) + d.off;
    off = Math.max(0, Math.min(t, off));
    this.setPosition(this.min + Math.trunc((off * span) / t));
  }

  key(vk) {
    const steps = this.vertical
      ? { 33: -this.largeStep, 34: this.largeStep, 38: -1, 40: 1 }
      : { 33: this.largeStep, 34: -this.largeStep, 37: -1, 40: -1, 39: 1, 38: 1 };
    if (vk === 35) this.setPosition(this.vertical ? this.max : this.min);
    else if (vk === 36) this.setPosition(this.vertical ? this.min : this.max);
    else if (steps[vk] !== undefined) this.setPosition(this.position + steps[vk]);
    else return false;
    return true;
  }

  draw(g) {
    if (this.back) {
      // Cut to the control: the player list's scroll bar has a taller picture (235) than itself (223).
      const w = Math.min(this.w, this.back.naturalWidth);
      const h = Math.min(this.h, this.back.naturalHeight);
      g.drawImage(this.back, 0, 0, w, h, this.x, this.y, w, h);
    }
    const n = this.needle();
    let s = 0;
    if (!this.enabled) s = 4;
    else if (this.dragging || this.pressed) s = 1;
    else if (this.hovered) s = 3;
    else if (this.form.focus === this) s = 2;
    const img = this.def && (this.def.states[STATE_NAMES[s]] || this.def.states.Up);
    if (img) g.drawImage(img, n.x, n.y);
  }
}

/** TAnimate playing a car AVI from MenuData (StopFrame 40, looped while Active). */
export class Animate extends Component {
  get windowed() {
    return true;
  }

  get canFocus() {
    return false;
  }

  constructor(form, node) {
    super(form, node);
    this.anim = null;
    this.frame = 0;
    this.active = false;
    this.started = 0;
  }

  async open(name) {
    const token = (this.token = (this.token || 0) + 1);
    const anim = name ? await this.form.rt.assets.animation(name) : null;
    if (token !== this.token) return;
    this.anim = anim;
    this.frame = 0;
    this.started = performance.now();
    this.invalidate();
  }

  setActive(on) {
    if (on && !this.active) this.started = performance.now();
    this.active = !!on;
    this.invalidate();
  }

  tick(now) {
    if (!this.active || !this.anim || !this.visible) return false;
    const f = Math.floor((now - this.started) / this.anim.frameMs) % this.anim.frames;
    if (f === this.frame) return false;
    this.frame = f;
    return true;
  }

  draw(g) {
    const a = this.anim;
    if (!a) return;
    const x = this.x + Math.round((this.w - a.width) / 2);
    const y = this.y + Math.round((this.h - a.height) / 2);
    g.save();
    g.beginPath();
    g.rect(this.x, this.y, this.w, this.h);
    g.clip();
    g.drawImage(a.img, 0, this.frame * a.height, a.width, a.height, x, y, a.width, a.height);
    g.restore();
  }
}

export class Shape extends Component {
  draw(g) {
    g.fillStyle = cssColor(this.props['Brush.Color'], 0xffffff);
    g.fillRect(this.x, this.y, this.w, this.h);
  }
}

/** TMemo, read-only (TfrmHelp): wrapped lines, scrolled by wheel or drag. */
export class Memo extends Component {
  get windowed() {
    return true;
  }

  constructor(form, node) {
    super(form, node);
    this.text = '';
    this.top = 0;
    this.font = Font.fromProps(node.props, 'Font', form.fontDefault);
    this.color = colorValue(node.props.Color, 0xffffff);
    this.lineCount = 0;
    this.pageLines = 1;
  }

  setText(t) {
    this.text = t;
    this.top = 0;
    this.invalidate();
  }

  scroll(lines) {
    this.top = Math.max(0, Math.min(Math.max(0, this.lineCount - this.pageLines), this.top + lines));
    this.invalidate();
  }

  draw(g) {
    g.fillStyle = cssColor(this.color);
    g.fillRect(this.x, this.y, this.w, this.h);
    g.font = this.font.css();
    g.fillStyle = this.font.cssColor;
    g.textBaseline = 'top';
    const lineH = Math.round(this.font.px * 1.25);
    const lines = wrapLines(g, this.text, this.w - 20);
    this.lineCount = lines.length;
    this.pageLines = Math.max(1, Math.floor(this.h / lineH));
    g.save();
    g.beginPath();
    g.rect(this.x, this.y, this.w, this.h);
    g.clip();
    for (let k = this.top, y = this.y + 1; k < lines.length && y < this.y + this.h; k++, y += lineH) g.fillText(lines[k], this.x + 2, y);
    g.restore();
  }
}

/** TEdit: an <input> placed over it by the runtime, so phones get their keyboard. */
export class Edit extends Component {
  constructor(form, node) {
    super(form, node);
    this.text = node.props.Text ?? '';
    this.maxLength = node.props.MaxLength || 0;
    this.onChange = node.props.OnChange && node.props.OnChange.ident;
    this.font = Font.fromProps(node.props, 'Font', form.fontDefault);
    this.color = colorValue(node.props.Color, 0xffffff);
  }

  get windowed() {
    return true;
  }

  applyCaps(c) {
    this.font.face = menuFace(c.Font ?? 1);
    this.font.px = pointsToPx(c.FontSize ?? 10);
    this.font.color = colorValue(c.FontColor, 0);
    super.applyCaps(c);
  }

  setText(t) {
    this.text = String(t ?? '');
    this.form.rt.syncEdit(true);
    const fn = this.onChange && this.form[this.onChange];
    if (fn) fn.call(this.form, this);
  }

  draw(g) {
    g.fillStyle = cssColor(this.color);
    g.fillRect(this.x, this.y, this.w, this.h);
  }
}

const KINDS = {
  TImage: DaviImage, TLabel: DaviLabel, TDaviGraphicButton: DaviButton, TDaviGraphicCheckBox: DaviButton,
  TDaviGraphicRadioButton: DaviButton, TDaviStatusIndicator: StatusIndicator, TDaviGraphicGrid: Grid,
  TDaviGraphicSlider: Slider, TDaviGraphicScrollbar: Slider, TAnimate: Animate, TShape: Shape, TMemo: Memo, TEdit: Edit,
};
/** TWinControl descendants among the menu's classes; the rest are graphic controls. */
const WINDOWED = new Set(['TDaviGraphicButton', 'TDaviGraphicCheckBox', 'TDaviGraphicRadioButton', 'TDaviGraphicSlider', 'TDaviGraphicScrollbar', 'TAnimate', 'TMemo', 'TEdit', 'TMediaPlayer']);
/** Classes the MenuCaps loader handles (section 9). */
const CAPS_CLASSES = new Set(['TLabel', 'TDaviGraphicButton', 'TDaviGraphicCheckBox', 'TDaviGraphicRadioButton', 'TEdit', 'TImage', 'TDaviStatusIndicator', 'TDaviGraphicGrid']);

// --- forms ----------------------------------------------------------------------------------------

/** Form class parents from menu.exe's VMTs (vmtParent). */
export const PARENT = {
  TfrmMenuDialog: 'TCaptionForm', TSingletonForm: 'TCaptionForm', TGameMenuScreen: 'TSingletonForm', TfrmPlayerName: 'TCaptionForm',
  TfrmOptionsMenuSide: 'TfrmOptionsMenuBase', TfrmOptionsMenuFlow: 'TfrmOptionsMenuBase', TfrmHallOfFameSide: 'TfrmHallOfFameBase',
  TfrmHallOfFameFlow: 'TfrmHallOfFameBase', TfrmLeagueResults1Flow: 'TfrmLeagueResults1Base', TfrmLeagueResults1Side: 'TfrmLeagueResults1Base',
  TfrmLeagueResults2Flow: 'TfrmLeagueResults2Base', TfrmLeagueResults2Side: 'TfrmLeagueResults2Base',
};
const ROOT_CLASSES = new Set(['TCaptionForm', 'TForm', 'TfrmMain']);
export function parentClass(name) {
  if (PARENT[name]) return PARENT[name];
  if (ROOT_CLASSES.has(name)) return null;
  return 'TGameMenuScreen';
}

/** A class's DFM merged with its ancestors': inherited components merge by name. */
function mergedTree(forms, className) {
  const chain = [];
  for (let c = className; c; c = parentClass(c)) {
    const node = forms[c.toUpperCase()];
    if (node) chain.unshift(node);
  }
  const root = { class: className, name: className.slice(1), props: {}, children: [] };
  const byName = new Map();
  // TReader.ReadComponent with ffChildPos: SetZOrderPosition moves the control to that index of
  // its parent's controls of the same kind (graphic or windowed), clamped to their count.
  const reorder = (into, node, pos) => {
    const kind = WINDOWED.has(node.class);
    const same = into.children.filter((c) => WINDOWED.has(c.class) === kind);
    const target = same[Math.max(0, Math.min(pos, same.length - 1))];
    if (!target || target === node) return;
    const from = into.children.indexOf(node);
    into.children.splice(from, 1);
    const to = into.children.indexOf(target);
    into.children.splice(same.indexOf(node) < same.indexOf(target) ? to + 1 : to, 0, node);
  };
  const merge = (into, list) => {
    for (const ch of list) {
      let node = byName.get(ch.name);
      if (node) {
        Object.assign(node.props, ch.props);
        if (ch.children) merge(node, ch.children);
      } else {
        node = { class: ch.class, name: ch.name, props: { ...ch.props }, children: [], parent: into === root ? null : into.name };
        byName.set(ch.name, node);
        into.children.push(node);
        if (ch.children) merge(node, ch.children);
      }
      if (ch.childPos != null) reorder(into, node, ch.childPos);
    }
  };
  for (const node of chain) {
    Object.assign(root.props, node.props);
    merge(root, node.children || []);
  }
  return root;
}

export class DaviForm {
  /** Delphi class name; defaults to the JS class name. */
  static className = null;

  constructor(rt) {
    this.rt = rt;
    this.className = this.constructor.className || this.constructor.name;
    this.components = [];
    this.byName = {};
    this.pending = [];
    this.focus = null;
    this.modalResult = 0;
    this.visible = false;
    this.timers = [];
    this.previous = null;
    const tree = mergedTree(rt.assets.forms, this.className);
    this.props = tree.props;
    this.fontDefault = { face: tree.props['Font.Name'] || 'MS Sans Serif', px: Math.abs(tree.props['Font.Height'] || 11), color: colorValue(tree.props['Font.Color'], 0) };
    this.w = tree.props.ClientWidth || W;
    this.h = tree.props.ClientHeight || H;
    // TGameMenuScreen.FormCreate: every screen is set to 640x480 (Settings' DFM says 662 wide).
    if (this.isScreen) {
      this.w = W;
      this.h = H;
    }
    this.color = colorValue(tree.props.Color, 0);
    this.keyPreview = !!tree.props.KeyPreview;
    this.oldCreateOrder = tree.props.OldCreateOrder !== false;
    this.build(tree.children, null);
  }

  get isScreen() {
    for (let c = this.className; c; c = parentClass(c)) if (c === 'TGameMenuScreen') return true;
    return false;
  }

  build(nodes, parent) {
    for (const node of nodes) {
      const Kind = KINDS[node.class];
      let c;
      if (Kind) {
        c = new Kind(this, node);
        this.components.push(c);
      } else {
        c = { name: node.name, cls: node.class, props: node.props, visible: false };
      }
      c.parent = parent;
      this.byName[node.name] = c;
      if (!(node.name in this)) this[node.name] = c;
      if (node.children && node.children.length) this.build(node.children, node.name);
    }
  }

  /** The MenuCaps loader (0x46e2e8): [<ClassName>] keys, [DEFAULT] behind every missing one. */
  applyCaps() {
    const caps = this.rt.caps;
    const fix = (k) => CAPS_KEYS[k.toLowerCase()] || k.replace(/^colwidth(\d)$/i, 'ColWidth$1');
    const defaults = {};
    for (const [k, v] of caps.section('DEFAULT')) defaults[fix(k)] = v;
    const own = new Map();
    for (const [k, v] of caps.section(this.className)) {
      const dot = k.indexOf('.');
      if (dot < 0) continue;
      const name = k.slice(0, dot);
      if (!own.has(name)) own.set(name, {});
      const prop = fix(k.slice(dot + 1));
      // "FontColor=HighlightColor" (lblPosition, grdCurrent) names another [DEFAULT] key: yellow in
      // the original.
      own.get(name)[prop] = /Color$/.test(prop) && defaults[fix(v)] !== undefined ? defaults[fix(v)] : v;
    }
    for (const c of this.components) {
      if (!CAPS_CLASSES.has(c.cls)) continue;
      c.applyCaps({ ...defaults, ...(own.get(c.name.toLowerCase()) || {}) });
    }
  }

  /** Construction: DFM, then FormCreate before or after MenuCaps by OldCreateOrder (section 1.2). */
  async create() {
    await Promise.all(this.pending);
    if (this.oldCreateOrder && this.FormCreate) await this.FormCreate();
    this.applyCaps();
    if (!this.oldCreateOrder && this.FormCreate) await this.FormCreate();
    await Promise.all(this.pending);
  }

  invalidate() {
    this.rt.dirty = true;
  }

  // --- TGameMenuScreen navigation (flow.md 3.4) -------------------------------------------------------

  /** GotoScreen: the target's Previous is this screen, it shows, this one hides. */
  async gotoScreen(Cls) {
    const t = await this.rt.singleton(Cls);
    t.previous = this;
    await this.rt.showScreen(t);
    return t;
  }

  async goBack() {
    if (this.previous) await this.rt.showScreen(this.previous);
  }

  /** TGameMenuScreen.btnHelpClick: Help, on the topic of this class. */
  async btnHelpClick() {
    const help = await this.gotoScreen(this.rt.classes.TfrmHelp);
    help.selectByClass(this.helpTopic || this.className);
  }

  btnContextHelpClick() {
    this.rt.startContextHelp();
  }

  // --- focus ------------------------------------------------------------------------------------

  focusables(withTabStop = true) {
    return this.components.filter((c) => c.canFocus && (!withTabStop || c.tabStop)).sort((a, b) => a.tabOrder - b.tabOrder);
  }

  setFocus(c) {
    if (c && !c.canFocus) return;
    this.focus = c;
    this.invalidate();
  }

  /** SelectNext: Tab uses TabStop controls, arrows all focusable ones (flow.md 16). */
  moveFocus(step, withTabStop = true) {
    const list = this.focusables(withTabStop);
    if (!list.length) return;
    const k = list.indexOf(this.focus);
    const from = k < 0 ? (step > 0 ? -1 : list.length) : k;
    this.setFocus(list[(from + step + list.length) % list.length]);
  }

  /** Called when the form becomes visible without a focus set by FormShow: the first TabStop control. */
  defaultFocus() {
    if (this.focus && this.focus.canFocus) return;
    this.focus = this.focusables()[0] || null;
  }

  setTimer(ms, fn, repeat = false) {
    const t = repeat ? setInterval(fn, ms) : setTimeout(fn, ms);
    this.timers.push(t);
    return t;
  }

  clearTimers() {
    for (const t of this.timers) {
      clearTimeout(t);
      clearInterval(t);
    }
    this.timers.length = 0;
  }

  /** ModalResult on a modal form. */
  close(result = 2) {
    this.modalResult = result;
    this.rt.closeModal(this);
  }

  draw(g) {
    g.fillStyle = cssColor(this.color);
    g.fillRect(0, 0, this.w, this.h);
    // Graphic controls paint on the form's canvas, under every windowed control (VCL z-order).
    const shown = (c) => c.visible && (!c.parent || this.byName[c.parent]?.visible !== false);
    for (const c of this.components) if (!c.windowed && shown(c)) c.draw(g);
    for (const c of this.components) if (c.windowed && shown(c)) c.draw(g);
  }

  tick(now) {
    let changed = false;
    for (const c of this.components) if (c instanceof Animate && c.tick(now)) changed = true;
    if (changed) this.invalidate();
  }
}

const CAPS_KEYS = {
  caption: 'Caption', font: 'Font', fontsize: 'FontSize', fontcolor: 'FontColor', left: 'Left', top: 'Top', hint: 'Hint',
  disabledfontcolor: 'DisabledFontColor', highlightsize: 'HighlightSize', highlightcolor: 'HighlightColor',
  headersize: 'HeaderSize', headercolor: 'HeaderColor',
};
