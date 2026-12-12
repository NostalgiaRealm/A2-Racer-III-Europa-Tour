#!/usr/bin/env node
// Tour 2's rcs.img (139.5 MB) is over GitHub's 100 MB limit per file, so git holds it in pieces under
// large-files/. Tour 1's rcs.img (97.1 MB) is under the limit and is committed as is.
//   node tools/large-files.mjs split    pieces from the disc copy, with checksums
//   node tools/large-files.mjs restore  the working copies from the pieces (runs on npm ci)
import { createHash } from 'node:crypto';
import { copyFileSync, existsSync, linkSync, mkdirSync, readFileSync, readdirSync, statSync, writeFileSync } from 'node:fs';
import { dirname, join } from 'node:path';
import { fileURLToPath } from 'node:url';

const ROOT = fileURLToPath(new URL('..', import.meta.url));
const STORE = join(ROOT, 'large-files');
const PIECE = 64 * 1024 * 1024;
const SUMS = join(STORE, 'SHA256SUMS');
// Piece name prefix, then the copies it restores; the first is the source for split.
const FILES = {
  'tour2-rcs.img': [
    'original-game-decompiled/original/disc2/Data/rcs.img',
    'public/assets/tour2/game/rcs.img',
  ],
};
const sha = (bytes) => createHash('sha256').update(bytes).digest('hex');
const isDone = (file, size) => existsSync(file) && statSync(file).size === size;

if (process.argv[2] === 'split') {
  mkdirSync(STORE, { recursive: true });
  const lines = [];
  for (const [name, targets] of Object.entries(FILES)) {
    const whole = readFileSync(join(ROOT, targets[0]));
    lines.push(`${sha(whole)}  ${name}`);
    for (let k = 0, at = 0; at < whole.length; k++, at += PIECE) {
      const part = `${name}.part-${String(k).padStart(2, '0')}`;
      const piece = whole.subarray(at, at + PIECE);
      writeFileSync(join(STORE, part), piece);
      lines.push(`${sha(piece)}  ${part}`);
    }
  }
  writeFileSync(SUMS, lines.join('\n') + '\n');
  console.log(lines.join('\n'));
} else if (process.argv[2] === 'restore') {
  if (!existsSync(SUMS)) process.exit(0);
  const want = new Map(readFileSync(SUMS, 'utf8').trim().split('\n').map((l) => l.split('  ').reverse()));
  for (const [name, targets] of Object.entries(FILES)) {
    const parts = readdirSync(STORE).filter((n) => n.startsWith(name + '.part-')).sort();
    const size = parts.reduce((a, n) => a + statSync(join(STORE, n)).size, 0);
    // A release archive of the port alone has no decompile folder.
    const usable = targets.filter((t) => !isDone(join(ROOT, t), size) && existsSync(join(ROOT, t.split('/')[0])));
    if (!usable.length) continue;
    const whole = Buffer.concat(parts.map((n) => readFileSync(join(STORE, n))));
    if (sha(whole) !== want.get(name)) throw new Error(`${name}: the pieces in large-files/ do not match SHA256SUMS`);
    let first = null;
    for (const t of usable) {
      const file = join(ROOT, t);
      mkdirSync(dirname(file), { recursive: true });
      if (!first) { writeFileSync(file, whole); first = file; continue; }
      try { linkSync(first, file); } catch { copyFileSync(first, file); }
    }
    console.log(`${name} restored: ${usable.join(', ')}`);
  }
} else {
  console.error('Usage: node tools/large-files.mjs split|restore');
  process.exit(1);
}
