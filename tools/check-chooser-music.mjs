#!/usr/bin/env node
// The disc launcher's music in Chromium with the default autoplay policy: installer.wav loops from
// the first dialog, keeps playing across Tour 1 / Tour 2 / Terug, stops on Einde, comes back with
// "Opnieuw openen", and stops on Starten before the tour's menu. Records every AudioBufferSourceNode
// started and stopped, and the level at the master gain (an AnalyserNode tapped onto it).
//   node tools/check-chooser-music.mjs [--url http://127.0.0.1:4180/] [--out evidence/chooser]
import { mkdirSync, writeFileSync } from 'node:fs';
import { join } from 'node:path';
import { chromium } from 'playwright';

const opt = (name, def) => {
  const k = process.argv.indexOf('--' + name);
  return k < 0 ? def : process.argv[k + 1];
};
const base = opt('url', 'http://127.0.0.1:4180/');
const out = opt('out', 'evidence/chooser');
mkdirSync(out, { recursive: true });

// Headless Chromium never blocks autoplay, so the page's AudioContext starts suspended here, as
// in a browser that waits for a gesture: the page has to resume it on the first click or key.
const browser = await chromium.launch({ headless: true });
const page = await (await browser.newContext({ viewport: { width: 1280, height: 720 } })).newPage();
const errors = [];
page.on('console', (m) => { if (m.type() === 'error') errors.push(m.text()); });
page.on('pageerror', (e) => errors.push(e.message));
page.on('response', (r) => { if (r.status() >= 400) errors.push(`${r.status()} ${r.url()}`); });
await page.addInitScript(() => {
  const AC = window.AudioContext;
  window.AudioContext = class extends AC {
    constructor(...a) {
      super(...a);
      this.suspend();
    }
  };
  const log = (window.__music = []);
  const P = AudioBufferSourceNode.prototype;
  const start = P.start;
  const stop = P.stop;
  P.start = function (...a) {
    const b = this.buffer;
    this.__id = log.length;
    log.push({ ev: 'start', id: this.__id, duration: b && b.duration, rate: b && b.sampleRate, loop: this.loop, state: this.context.state });
    return start.apply(this, a);
  };
  P.stop = function (...a) {
    log.push({ ev: 'stop', id: this.__id, duration: this.buffer && this.buffer.duration });
    return stop.apply(this, a);
  };
});

const steps = [];
const level = () => page.evaluate(async () => {
  const a = window.__app;
  const c = a.audioContext;
  if (!c || !a.masterGain) return { state: c ? c.state : 'none', rms: 0 };
  if (!window.__tap) {
    window.__tap = c.createAnalyser();
    window.__tap.fftSize = 2048;
    a.masterGain.connect(window.__tap);
  }
  await new Promise((r) => setTimeout(r, 300));
  const d = new Float32Array(2048);
  window.__tap.getFloatTimeDomainData(d);
  let s = 0;
  for (const v of d) s += v * v;
  return { state: c.state, rms: Math.sqrt(s / d.length) };
});
const music = () => page.evaluate(() => window.__music.filter((e) => e.duration > 39 && e.duration < 40));
const record = async (name) => {
  const l = await level();
  const m = await music();
  const playing = m.filter((e) => e.ev === 'start').length - m.filter((e) => e.ev === 'stop').length;
  const step = { step: name, context: l.state, rms: Number(l.rms.toFixed(4)), starts: m.filter((e) => e.ev === 'start').length, stops: m.filter((e) => e.ev === 'stop').length, playing };
  steps.push(step);
  console.log(JSON.stringify(step));
  return step;
};
const click = (label) => page.getByRole('button', { name: label, exact: true }).click();

await page.goto(base);
await page.waitForSelector('#chooser .w98-button');
await page.waitForTimeout(1500);
const before = await record('loaded, no gesture yet');
await page.mouse.click(5, 5);
await page.waitForTimeout(500);
const welcome = await record('first click on the page');
await page.screenshot({ path: join(out, 'welcome.png') });
await click('Tour 1 Engeland');
await record('Tour 1 page');
await click('Terug');
await click('Tour 2 Duitsland');
await record('Tour 2 page');
await click('Terug');
const across = await record('back on Welcome');
await click('Einde');
const quit = await record('Einde');
await click('Opnieuw openen');
await page.waitForTimeout(300);
const reopened = await record('Opnieuw openen');
await click('Tour 1 Engeland');
await click('Starten');
await page.waitForTimeout(1500);
const started = await record('Starten (tour 1 opens)');
const log = await page.evaluate(() => window.__music);
const first = log.find((e) => e.ev === 'start' && e.duration > 39 && e.duration < 40);

const pass = errors.length === 0
  && before.context === 'suspended' && before.starts === 1 && before.rms === 0
  && welcome.context === 'running' && welcome.rms > 0.001 && welcome.playing === 1
  && across.starts === 1 && across.playing === 1 && across.rms > 0.001
  && quit.playing === 0 && quit.rms < 0.0001
  && reopened.starts === 2 && reopened.playing === 1 && reopened.rms > 0.001
  && started.playing === 0
  && first && first.loop === true;
const report = { url: base, autoplay: 'simulated: AudioContext suspended at creation', buffer: first, steps, errors, pass };
writeFileSync(join(out, 'chooser-music.json'), JSON.stringify(report, null, 2));
console.log(pass ? 'PASS' : 'FAIL', errors.length ? errors : '');
await browser.close();
process.exit(pass ? 0 : 1);
