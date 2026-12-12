#!/usr/bin/env node
// Portrait framing: a race on a 390x844 touch phone with the clear colour painted magenta, a frame
// every 2.5 s, the camera view changed every 6 frames. Counts magenta pixels (nothing drawn there)
// above the original 640x480 picture (from --hud-y0, 75vw high), inside it, and below it: above and
// below are what the port adds. docs/validation.md, "Portrait framing".
//   node tools/check-portrait.mjs --tour 1 [--league 0] [--frames 24] [--size 390x844] [--out evidence/portrait]
import { chromium } from 'playwright';
import fs from 'node:fs';
import path from 'node:path';

const opt = (name, def) => {
  const k = process.argv.indexOf('--' + name);
  return k < 0 ? def : process.argv[k + 1];
};
const tour = Number(opt('tour', '1'));
const league = Number(opt('league', '0'));
const frames = Number(opt('frames', '24'));
const [w, h] = opt('size', '390x844').split('x').map(Number);
const outDir = opt('out', 'evidence/portrait');
const url = opt('url', 'http://127.0.0.1:4180/');
fs.mkdirSync(outDir, { recursive: true });

const browser = await chromium.launch({
  headless: true,
  args: ['--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--ignore-gpu-blocklist', '--autoplay-policy=no-user-gesture-required'],
});
const context = await browser.newContext({ viewport: { width: w, height: h }, deviceScaleFactor: 1, isMobile: true, hasTouch: true });
const page = await context.newPage();
const errors = [];
page.on('pageerror', (e) => errors.push(e.message));
page.on('console', (m) => { if (m.type() === 'error') errors.push(m.text()); });
await page.goto(`${url}?tour=${tour}&race=once&bot=1&league=${league}`);
await page.waitForFunction(() => window.__renderer && window.__race, null, { timeout: 90000 });
await page.waitForTimeout(6000);
await page.evaluate(() => {
  const t = window.__renderer.three;
  const set = t.setClearColor.bind(t);
  t.setClearColor = (c, a) => set(0xff00ff, a);
});
const pictureTop = await page.evaluate(() => parseFloat(getComputedStyle(document.documentElement).getPropertyValue('--hud-y0')));
const pictureBottom = pictureTop + w * 0.75;

const rows = [];
for (let i = 0; i < frames; i++) {
  if (i && i % 6 === 0) await page.click('#touch-camera');
  await page.waitForTimeout(2500);
  const png = await page.screenshot();
  if (i % 6 === 3) fs.writeFileSync(path.join(outDir, `tour${tour}-league${league}-${String(i).padStart(2, '0')}.png`), png);
  // Decoded in the page: no PNG library in the project.
  const counts = await page.evaluate(async ({ b64, from, to }) => {
    const img = await createImageBitmap(await (await fetch('data:image/png;base64,' + b64)).blob());
    const c = new OffscreenCanvas(img.width, img.height);
    const g = c.getContext('2d');
    g.drawImage(img, 0, 0);
    const d = g.getImageData(0, 0, img.width, img.height).data;
    let above = 0;
    let inside = 0;
    let below = 0;
    for (let k = 0, p = 0; k < d.length; k += 4, p++) {
      if (d[k] > 200 && d[k + 1] < 60 && d[k + 2] > 200) {
        const y = Math.floor(p / img.width);
        if (y < from) above++;
        else if (y < to) inside++;
        else below++;
      }
    }
    return { above, inside, below };
  }, { b64: png.toString('base64'), from: Math.floor(pictureTop), to: Math.ceil(pictureBottom) });
  rows.push({ frame: i, camera: Math.floor(i / 6), ...counts });
}
const report = {
  tour, league, size: `${w}x${h}`, pictureTop, pictureBottom, frames: rows,
  framesWithHoleAbove: rows.filter((r) => r.above > 0).length,
  framesWithHoleBelow: rows.filter((r) => r.below > 0).length,
  errors,
};
fs.writeFileSync(path.join(outDir, `tour${tour}-league${league}.json`), JSON.stringify(report, null, 2) + '\n');
console.log(`tour ${tour} league ${league}: picture ${pictureTop.toFixed(1)}-${pictureBottom.toFixed(1)} px; frames with nothing drawn above it: ${report.framesWithHoleAbove}, below it: ${report.framesWithHoleBelow} of ${frames}; inside it: ${rows.filter((r) => r.inside > 0).length}; errors ${errors.length}`);
await browser.close();
process.exit(report.framesWithHoleAbove === 0 && report.framesWithHoleBelow === 0 && errors.length === 0 ? 0 : 1);
