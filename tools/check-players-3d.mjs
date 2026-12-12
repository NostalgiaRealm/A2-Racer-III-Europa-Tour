#!/usr/bin/env node
// The one-time switch of saved players to 3D (switchPlayersTo3D, source/menu/model.js), in Node on
// an in-memory Vfs: old saves at 320x200 and 640x480 go to 3D with only that byte changed and their
// date kept, a 3D save is untouched, raser.ini follows, it runs once per tour, a later choice stays.
//   node tools/check-players-3d.mjs
import { dirname, join } from 'node:path';
import { fileURLToPath, pathToFileURL } from 'node:url';
const root = pathToFileURL(join(dirname(fileURLToPath(import.meta.url)), '..')).href;
let fail = 0;
const expect = (ok, what) => { console.log(ok ? 'ok  ' : 'FAIL', what); if (!ok) fail++; };
const store = new Map();
globalThis.localStorage = { getItem: (k) => store.get(k) ?? null, setItem: (k, v) => store.set(k, v) };
const { Vfs } = await import(root + '/source/host/vfs.js');
const { SaveGame, switchPlayersTo3D } = await import(root + '/source/menu/model.js');
const stat = { trackCount: 9, leagues: [0, 1, 2].map((index) => ({ index, cars: Array.from({ length: 6 }, () => ({ price: 1e9 })) })) };
const v = new Vfs();
const a = SaveGame.createNew('Rick', stat); a.settings.resolution = 0;
const b = SaveGame.createNew('Tweede', stat); b.settings.resolution = 1;
const c = SaveGame.createNew('Derde', stat);
const curOrig = Buffer.from(a.write());
v.write('MenuData/Current.rcr', curOrig);
v.write('MenuData/Save0000.rcr', curOrig);
v.write('MenuData/Save0001.rcr', b.write());
v.write('MenuData/Save0002.rcr', c.write());
v.write('raser.ini', new TextEncoder().encode('[PROGRAM]\r\nRESOLUTION=0\r\n'));
const writes = [];

v.onWrite = (p) => writes.push(p);
const before = v.read('MenuData/Save0002.rcr');
console.log('changed', switchPlayersTo3D(v, 1));
for (const p of ['MenuData/Current.rcr', 'MenuData/Save0000.rcr', 'MenuData/Save0001.rcr', 'MenuData/Save0002.rcr']) {
  const s = SaveGame.read(v.read(p));
  console.log(p, s.name, s.settings.resolution, s.money, s.settings.musicVolume);
}
console.log('raser', v.parsedIni('raser.ini').get('PROGRAM', 'RESOLUTION'), 'writes', writes.length);
{ const now = Buffer.from(v.read('MenuData/Current.rcr')); const d = []; for (let i = 0; i < now.length; i++) if (now[i] !== curOrig[i]) d.push([i, curOrig[i], now[i]]); console.log('Current vs its original: differing bytes', JSON.stringify(d), 'same length', now.length === curOrig.length); }
console.log('untouched 3D save identical', Buffer.compare(Buffer.from(before), Buffer.from(v.read('MenuData/Save0002.rcr'))) === 0);
// Round trip: only the resolution field differs from the original bytes.
const orig = Buffer.from(a.write()); a.settings.resolution = 3; const exp = Buffer.from(a.write());
console.log('Current bytes = original with resolution 3', Buffer.compare(exp, Buffer.from(v.read('MenuData/Current.rcr'))) === 0, 'diff bytes', [...orig].filter((x, i) => x !== exp[i]).length);
// Once only: a player who picks 320x200 afterwards keeps it.
const d = SaveGame.read(v.read('MenuData/Current.rcr')); d.settings.resolution = 0; v.write('MenuData/Current.rcr', d.write());
const second = switchPlayersTo3D(v, 1);
const kept = SaveGame.read(v.read('MenuData/Current.rcr')).settings.resolution;
console.log('second run changed', second, 'kept', kept);
const t2 = switchPlayersTo3D(v, 2);
console.log('tour 2 separate, changed', t2);

expect(SaveGame.read(v.read('MenuData/Save0001.rcr')).settings.resolution === 3, 'Save0001 (640x480) now 3D');
expect(v.parsedIni('raser.ini').get('PROGRAM', 'RESOLUTION') === '3', 'raser.ini RESOLUTION 3');
expect(Buffer.compare(before, Buffer.from(v.read('MenuData/Save0002.rcr'))) === 0, '3D save untouched');
{ const now = Buffer.from(v.read('MenuData/Save0000.rcr')); let n = 0; for (let i = 0; i < now.length; i++) if (now[i] !== curOrig[i]) n++; expect(n === 1 && now.length === curOrig.length, 'Save0000: one byte changed, date kept'); }
expect(second === 0 && kept === 0, 'second run keeps a later 320x200 choice');
expect(t2 === 1, 'tour 2 has its own once-flag');
console.log(fail ? 'FAIL' : 'PASS');
process.exit(fail ? 1 : 0);
