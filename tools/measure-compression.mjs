#!/usr/bin/env node
// Asset compression measurement (Ports/preferences/mobile-display-loading-and-skipping.md,
// "Asset compression"). Takes the bytes one race downloads (M25 South for Tour 1, Dortmund for
// Tour 2: the race lists' common, track, car and late ranges plus the archive headers) and the
// menu/start files, groups them by member type and compresses each group with gzip (levels 1, 6, 9,
// the only codec every target browser decodes natively through DecompressionStream) and Brotli
// (levels 5, 9, 11, for a server that would send it). Reports bytes, compression CPU and decode
// CPU on this machine. Decode time on a phone is several times higher; the ratio is what matters.
//   node tools/measure-compression.mjs [--tour 1] [--out evidence/compression/tour1.json]
import { readFileSync, writeFileSync, mkdirSync, statSync, readdirSync } from 'node:fs';
import { join, extname, dirname } from 'node:path';

/** The archive's file name as stored (RC.IMG / rc.img differ by case on disk). */
const onDisk = (d, name) => readdirSync(d).find((f) => f.toLowerCase() === name.toLowerCase()) || name;
import zlib from 'node:zlib';

const opt = (name, def) => {
  const k = process.argv.indexOf('--' + name);
  return k < 0 ? def : process.argv[k + 1];
};
const tour = Number(opt('tour', 1));
const out = opt('out', `evidence/compression/tour${tour}.json`);
const dir = `dist/assets/tour${tour}/game`;
const etappe = tour === 1 ? 1 : 3;
const lists = JSON.parse(readFileSync(join(dir, 'race-files.json'), 'utf8'));

/** Member names and starts of an archive (game-files.js memberStarts). */
const members = (img) => {
  const ind = readFileSync(join(dir, onDisk(dir, img.replace(/img$/i, 'ind'))));
  const big = /^rcs/i.test(img);
  const n = ind.readUInt16LE(0);
  const list = [];
  for (let k = 0; k < n; k++) {
    if (big) list.push({ name: ind.subarray(2 + k * 24, 2 + k * 24 + 20).toString('latin1').replace(/\0.*$/s, ''), start: ind.readUInt32LE(2 + k * 24 + 20) });
    else list.push({ name: `#${k}`, start: ind.readUInt32LE(2 + k * 4) });
  }
  return list.sort((a, b) => a.start - b.start);
};

const groups = new Map();
const add = (kind, bytes) => {
  if (!groups.has(kind)) groups.set(kind, []);
  groups.get(kind).push(bytes);
};
let raceBytes = 0;
for (const [file, sets] of Object.entries(lists.files)) {
  const img = readFileSync(join(dir, onDisk(dir, file)));
  const m = members(file);
  const ranges = [...(sets.common || []), ...(sets.etappe[etappe] || []), ...(sets.car['0/0'] || []), ...(lists.late[file] || [])];
  if (m[0] && m[0].start) ranges.push([0, m[0].start]);
  // Split each range at member starts so every piece has one type.
  for (const [start, len] of ranges) {
    raceBytes += len;
    let at = start;
    const end = start + len;
    while (at < end) {
      let i = m.findIndex((x, k) => x.start <= at && (k + 1 === m.length || m[k + 1].start > at));
      const next = i >= 0 && i + 1 < m.length ? Math.min(m[i + 1].start, end) : end;
      const name = i >= 0 ? m[i].name : 'header';
      const ext = /^#/.test(name) ? 'rc.img member' : (extname(name).toLowerCase() || 'other');
      add(ext, img.subarray(at, next));
      at = next;
    }
  }
}
// Files the menu and race start load whole (not archives).
const whole = [];
const walk = (d) => {
  for (const e of readdirSync(d, { withFileTypes: true })) {
    const p = join(d, e.name);
    if (e.isDirectory()) walk(p);
    else if (!/\.(img|ind)$/i.test(e.name)) whole.push(p);
  }
};
walk(dir);
for (const p of whole) add(`whole ${extname(p).toLowerCase() || 'other'}`, readFileSync(p));

const time = (fn) => {
  const t = process.cpuUsage();
  const r = fn();
  const u = process.cpuUsage(t);
  return [r, (u.user + u.system) / 1000];
};
const rows = [];
const total = { raw: 0 };
for (const [kind, parts] of [...groups].sort((a, b) => b[1].reduce((s, x) => s + x.length, 0) - a[1].reduce((s, x) => s + x.length, 0))) {
  const buf = Buffer.concat(parts);
  const row = { kind, pieces: parts.length, raw: buf.length };
  for (const level of [1, 6, 9]) {
    const [z, c] = time(() => parts.map((p) => zlib.gzipSync(p, { level })));
    const [, d] = time(() => z.forEach((p) => zlib.gunzipSync(p)));
    row[`gzip${level}`] = { bytes: z.reduce((s, x) => s + x.length, 0), compressMs: Math.round(c), decodeMs: Math.round(d) };
  }
  for (const q of [5, 9, 11]) {
    const [z, c] = time(() => parts.map((p) => zlib.brotliCompressSync(p, { params: { [zlib.constants.BROTLI_PARAM_QUALITY]: q, [zlib.constants.BROTLI_PARAM_SIZE_HINT]: p.length } })));
    const [, d] = time(() => z.forEach((p) => zlib.brotliDecompressSync(p)));
    row[`br${q}`] = { bytes: z.reduce((s, x) => s + x.length, 0), compressMs: Math.round(c), decodeMs: Math.round(d) };
  }
  rows.push(row);
  total.raw += row.raw;
  for (const k of Object.keys(row)) if (row[k] && row[k].bytes) {
    total[k] ||= { bytes: 0, decodeMs: 0 };
    total[k].bytes += row[k].bytes;
    total[k].decodeMs += row[k].decodeMs;
  }
}
const mb = (n) => (n / 1048576).toFixed(2);
console.log(`tour ${tour}, race ${tour === 1 ? 'M25 South' : 'Dortmund'}: archive ranges ${mb(raceBytes)} MB, whole files ${mb(whole.reduce((s, p) => s + statSync(p).size, 0))} MB`);
console.log('kind'.padEnd(20), 'raw MB', ...['gzip1', 'gzip6', 'gzip9', 'br5', 'br9', 'br11'].map((k) => k.padStart(14)));
for (const r of [...rows, { kind: 'total', ...total }]) {
  console.log(r.kind.padEnd(20), mb(r.raw).padStart(6), ...['gzip1', 'gzip6', 'gzip9', 'br5', 'br9', 'br11'].map((k) => `${mb(r[k].bytes)} ${String(r[k].decodeMs).padStart(4)}ms`.padStart(14)));
}
mkdirSync(dirname(out), { recursive: true });
writeFileSync(out, JSON.stringify({ tour, race: tour === 1 ? 'm25-south' : 'dortmund', note: 'decodeMs is CPU on the build machine; per piece as the port would fetch it', rows, total }, null, 1));
