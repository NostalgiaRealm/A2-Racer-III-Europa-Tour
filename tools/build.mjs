#!/usr/bin/env node
// Builds the static site in dist/: minified bundle plus everything under public/.
//
// Versioned files (docs/hosting.md): every path in tools/web-baseline.json (the 1.1.6 site) keeps
// those exact bytes. A file whose bytes differ, or that is new, goes to v/<first 16 hex of its
// SHA-256>/<path>, and index.html carries the map of those paths (source/files.js). So each page
// asks only for its own release's bytes, a new release never changes a file an open tab may still
// read, and unchanged files keep their address (and the browser's cache) across releases.
// index.html is the one file that changes in place: it is the switch to the new release.
import { execFileSync } from 'node:child_process';
import { createHash } from 'node:crypto';
import { gzipSync } from 'node:zlib';
import { cpSync, rmSync, mkdirSync, readFileSync, writeFileSync, readdirSync, renameSync, rmdirSync, statSync } from 'node:fs';
import { join, dirname, relative, sep } from 'node:path';
import { fileURLToPath } from 'node:url';

const ROOT = fileURLToPath(new URL('..', import.meta.url));
execFileSync(process.execPath, [join(ROOT, 'tools/bundle.mjs'), '--minify'], { stdio: 'inherit' });
const dist = join(ROOT, 'dist');
rmSync(dist, { recursive: true, force: true });
mkdirSync(dist, { recursive: true });
cpSync(join(ROOT, 'public'), dist, {
  recursive: true,
  filter: (p) => !p.endsWith('.map') && !p.endsWith('files-read.txt'),
});

const version = JSON.parse(readFileSync(join(ROOT, 'package.json'), 'utf8')).version;
const baseline = JSON.parse(readFileSync(join(ROOT, 'tools/web-baseline.json'), 'utf8')).files;
const walk = (dir) => readdirSync(dir, { withFileTypes: true }).flatMap((e) => (e.isDirectory() ? walk(join(dir, e.name)) : [join(dir, e.name)]));
const sha256 = (file) => createHash('sha256').update(readFileSync(file)).digest('hex');

// Gzip copies of whole game files that pack well (source/host/game-files.js fetchFile). The archives
// (rcs.img, rc.img) are read in byte ranges and stay as they are; see docs/validation.md,
// "Asset compression". Level 9: the copies are made once, the browser's decode cost is the same.
let packed = 0;
let packedFrom = 0;
for (const file of walk(dist).filter((f) => /[\\/]assets[\\/]tour\d[\\/]game[\\/][^\\/]+$/.test(f) && !/\.(img|ind|gz)$/i.test(f))) {
  const raw = readFileSync(file);
  if (raw.length < 8192) continue;
  const gz = gzipSync(raw, { level: 9 });
  // zlib writes the build machine's OS into the header (3 on Linux, 19 on macOS); fix it to 3 (Unix)
  // so every platform builds the same bytes and the same versioned paths.
  gz[9] = 3;
  if (gz.length > raw.length * 0.75) continue;
  writeFileSync(file + '.gz', gz);
  packed += gz.length;
  packedFrom += raw.length;
}

const map = {};
let kept = 0;
for (const file of walk(dist)) {
  const rel = relative(dist, file).split(sep).join('/');
  if (rel === 'index.html') continue;
  const hash = sha256(file);
  if (baseline[rel] === hash) {
    kept++;
    continue;
  }
  const short = hash.slice(0, 16);
  const to = join(dist, 'v', short, rel);
  mkdirSync(dirname(to), { recursive: true });
  renameSync(file, to);
  map[rel] = short;
}
// Folders the moves left empty.
const prune = (dir) => {
  for (const e of readdirSync(dir, { withFileTypes: true })) if (e.isDirectory()) prune(join(dir, e.name));
  if (dir !== dist && readdirSync(dir).length === 0) rmdirSync(dir);
};
prune(dist);

// index.html: its own references through the map, and the map for the page's code.
const indexFile = join(dist, 'index.html');
let html = readFileSync(indexFile, 'utf8');
html = html.replace(/\b(src|href)="([^"#?:]+)"/g, (all, attr, path) => (map[path] ? `${attr}="v/${map[path]}/${path}"` : all));
const mapTag = `<script type="application/json" id="file-map">${JSON.stringify(map)}</script>\n`;
if (!html.includes('<script type="module"')) throw new Error('index.html: no module script to put the file map before');
html = html.replace('<script type="module"', `${mapTag}<script type="module"`);
writeFileSync(indexFile, html);

// The release's list, for the deploy check and for pruning old releases on a server.
mkdirSync(join(dist, 'v', 'releases'), { recursive: true });
writeFileSync(join(dist, 'v', 'releases', `${version}.json`), JSON.stringify({ version, files: map }, null, 1) + '\n');

const size = (p) => statSync(p).size;
const moved = Object.keys(map);
const gzCount = moved.filter((p) => p.endsWith('.gz')).length;
console.log(`dist/ ready (${version}): ${kept} files at their 1.1.6 paths, ${moved.length} under v/: ${moved.filter((p) => !p.endsWith('.gz')).map((p) => `${p} (${size(join(dist, 'v', map[p], p))} B)`).join(', ')}, and ${gzCount} gzip copies of game files (${(packedFrom / 1048576).toFixed(1)} MB as ${(packed / 1048576).toFixed(1)} MB)`);
console.log('Serve it with: node tools/serve.mjs --dist');
