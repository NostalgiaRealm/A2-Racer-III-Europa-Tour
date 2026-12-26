// Fetches the race's files for the virtual file system. INI and small files load at start.
// Track files and archive members load per race, from the lists in race-files.json, so a
// race downloads only what it reads. The game reads synchronously, so everything it needs
// must be in memory before it boots; a member missing from the lists falls back to one
// synchronous request.
import { fetchBytes, fetchJson, fetchWith, SHORT, syncGet } from '../fetch-retry.js';
import { fileUrl, hasFile } from '../files.js';

// fread fills its buffer with at most this many bytes. Anything it reads into the caller's
// memory directly is exactly what the caller asked for: FUN_005a8215, FUN_005af9b9.
const CRT_BUFFER = 4096;
const MERGE_GAP = 64 << 10;

function syncRange(url, start, length) {
  const x = syncGet(url, (request) => {
    request.overrideMimeType('text/plain; charset=x-user-defined');
    request.setRequestHeader('Range', `bytes=${start}-${start + length - 1}`);
    // Past the browser's HTTP cache, as fetchRange: see there.
    request.setRequestHeader('Cache-Control', 'no-cache');
  }, (request) => request.responseText.length >= (request.status === 206 ? length : start + length));
  const s = x.responseText;
  // The server ignored the range: use the part we asked for.
  const from = x.status === 206 ? 0 : start;
  const out = new Uint8Array(Math.max(0, Math.min(length, s.length - from)));
  for (let k = 0; k < out.length; k++) out[k] = s.charCodeAt(from + k) & 0xFF;
  return out;
}

/**
 * A whole game file. tools/build.mjs stores a gzip copy (<name>.gz) next to track files that pack
 * well (an .rmp shrinks to about a fifth), which the browser unpacks natively; the original stays
 * at its own path for older pages, hosts without the copy and browsers without DecompressionStream.
 */
async function fetchFile(url, size) {
  if (hasFile(url + '.gz') && typeof DecompressionStream === 'function') {
    try {
      return await fetchWith(url + '.gz', undefined, async (r) => {
        const packed = new Uint8Array(await r.arrayBuffer());
        // Some servers unpack a .gz themselves: then the plain file below, unless this is all of it.
        if (packed[0] !== 0x1F || packed[1] !== 0x8B) {
          if (packed.length === size) return packed;
          throw new Error(`${url}.gz: not a gzip file`);
        }
        // Unpacking a copy that ends early fails with a TypeError, which asks again.
        const bytes = new Uint8Array(await new Response(new Blob([packed]).stream().pipeThrough(new DecompressionStream('gzip'))).arrayBuffer());
        if (size === undefined || bytes.length === size) return bytes;
        throw new Error(`${url}.gz: ${bytes.length} bytes instead of ${size}`);
      });
    } catch {
      // The plain file below.
    }
  }
  return fetchBytes(url, undefined, { size });
}

// Browsers do not keep the answers to explicit Range requests in their HTTP cache, so a returning
// player downloaded a race's 20 to 30 MB again at every start (docs/functional-parity.md, P-12).
// Fetched ranges are kept in Cache Storage instead, keyed by the file's served URL plus the byte
// span. A file whose bytes change in a release is served from a new v/<hash>/ URL (tools/build.mjs),
// so a key never mixes releases; keys of files the page no longer serves are dropped at start.
// Web only: the desktop build reads its files from disk.
const RANGE_CACHE = 'a2racer3-ranges';
let rangeCache;
function served(path) {
  return new URL(fileUrl(path), document.baseURI).href;
}
function openRangeCache() {
  if (rangeCache === undefined) {
    rangeCache = (async () => {
      if (typeof caches === 'undefined' || !/^https?:$/.test(location.protocol)) return null;
      const cache = await caches.open(RANGE_CACHE);
      const base = new URL('.', document.baseURI).href;
      for (const key of await cache.keys()) {
        const u = new URL(key.url);
        u.search = '';
        const rel = u.href.startsWith(base) ? u.href.slice(base.length).replace(/^v\/[0-9a-f]+\//, '') : null;
        if (!rel || served(rel) !== u.href) await cache.delete(key);
      }
      return cache;
    })().catch(() => null);
  }
  return rangeCache;
}
function rangeKey(url, start, length) {
  const u = new URL(served(url));
  u.searchParams.set('bytes', `${start}-${start + length - 1}`);
  return u.href;
}

async function fetchRange(url, start, length) {
  const cache = await openRangeCache();
  const key = cache && rangeKey(url, start, length);
  if (cache) {
    const hit = await cache.match(key).catch(() => null);
    if (hit) {
      const bytes = new Uint8Array(await hit.arrayBuffer());
      if (bytes.length === length) return bytes;
    }
  }
  // Past the browser's HTTP cache: ranges are kept above. A partial entry there made the browser
  // send If-Range, and when a file's validators changed while its bytes did not (a server move or
  // a restore), the server rightly answered 200 with the whole archive (97 or 140 MB) for a 1.7 MB
  // read (docs/functional-parity.md, P-13).
  const bytes = await fetchWith(url, { cache: 'no-store', headers: { Range: `bytes=${start}-${start + length - 1}` } }, async (r) => {
    const all = new Uint8Array(await r.arrayBuffer());
    // The server ignored the range: use the part we asked for.
    const part = r.status === 206 ? all : all.slice(start, start + length);
    if (part.length > length) throw new Error(`${url}: ${part.length} bytes for a range of ${length}`);
    return part.length < length ? SHORT : part;
  });
  if (cache) {
    cache.put(key, new Response(bytes, { headers: { 'Content-Type': 'application/octet-stream' } })).catch(() => {});
  }
  return bytes;
}

/**
 * Joins ranges of one file that lie at most MERGE_GAP apart. A race's lists name about 40 parts
 * of rcs.img, and a host with a request limit may refuse that many at once. The bytes in between
 * come along.
 */
export function mergeRanges(ranges, gap = MERGE_GAP) {
  const out = [];
  for (const r of [...ranges].sort((a, b) => (a.file < b.file ? -1 : a.file > b.file ? 1 : a.start - b.start))) {
    const last = out[out.length - 1];
    if (last && last.file === r.file && r.start - (last.start + last.len) <= gap) {
      last.len = Math.max(last.len, r.start + r.len - last.start);
    } else {
      out.push({ file: r.file, start: r.start, len: r.len });
    }
  }
  return out;
}

/** rcs.ind: i16 count, then name[20] and u32 start (FUN_004dd200). rc.ind: u16 count, then u32 start (FUN_004e7d60). */
function memberStarts(name, ind) {
  const v = new DataView(ind.buffer, ind.byteOffset, ind.byteLength);
  const [record, at] = /^rcs/i.test(name) ? [24, 20] : [4, 0];
  const starts = [];
  for (let k = 0, n = v.getUint16(0, true); k < n; k++) starts.push(v.getUint32(2 + k * record + at, true));
  return starts;
}

/** Sparse view of a big archive. Spans are sorted by start and may overlap: [start, end, bytes]. */
class SparseFile {
  constructor(url, size, starts) {
    this.url = url;
    this.size = size;
    this.starts = starts;
    this.spans = [];
    this.misses = 0;
  }

  has(start, end) {
    return this.spans.some((s) => s.start <= start && s.end >= end);
  }

  addSpan(start, bytes) {
    this.spans.push({ start, end: start + bytes.length, bytes });
    this.spans.sort((a, b) => a.start - b.start);
  }

  /** A member ends where the next starts, or at the end of the file: FUN_004dd200. */
  memberEnd(pos) {
    let lo = 0;
    let hi = this.starts.length;
    while (lo < hi) {
      const mid = (lo + hi) >> 1;
      if (this.starts[mid] <= pos) lo = mid + 1;
      else hi = mid;
    }
    return lo < this.starts.length ? this.starts[lo] : this.size;
  }

  /** The parts of start..end that no span holds. */
  gaps(start, end) {
    const out = [];
    let p = start;
    for (const s of this.spans) {
      if (s.end <= p) continue;
      if (s.start >= end) break;
      if (s.start > p) out.push([p, s.start]);
      p = s.end;
    }
    if (p < end) out.push([p, end]);
    return out;
  }

  /**
   * A buffer fill can run past its member. Each member is opened with a seek, which drops the
   * buffer (FUN_004dd6f0, FUN_004e7d60, FUN_005a98eb), so the game never looks at those bytes
   * and they stay 0. All else must be here when the call returns: the game keeps what it read.
   */
  read(pos, n, dst, at) {
    const end = pos + n;
    const wanted = n > CRT_BUFFER ? end : Math.min(end, this.memberEnd(pos));
    for (const [a, b] of this.gaps(pos, wanted)) {
      // The lists missed this member. The game reads on, so one request takes the rest of it.
      this.misses++;
      this.addSpan(a, syncRange(this.url, a, this.memberEnd(b - 1) - a));
    }
    dst.fill(0, at, at + n);
    for (const s of this.spans) {
      if (s.end <= pos) continue;
      if (s.start >= end) break;
      const a = Math.max(pos, s.start);
      const b = Math.min(end, s.end);
      dst.set(s.bytes.subarray(a - s.start, b - s.start), at + a - pos);
    }
  }
}

export class GameFiles {
  /** One tour's Data folder: assets/tour<N>/game/. */
  constructor(vfs, tour) {
    this.vfs = vfs;
    this.base = `assets/tour${tour}/game/`;
    this.list = [];
    this.lists = null;
    this.sparse = new Map();
  }

  /** Loads the INI files and everything else small and shared. */
  async loadBase(progress) {
    this.list = await fetchJson(this.base + 'files.json');
    const eager = this.list.filter((f) => !/^etappe\d+\./i.test(f.name) && !/^(rcs|rc)\.img$/i.test(f.name));
    let done = 0;
    const queue = [...eager];
    await Promise.all(Array.from({ length: 12 }, async () => {
      while (queue.length) {
        const f = queue.shift();
        this.vfs.add(f.name, await fetchFile(this.base + encodeURIComponent(f.name), f.size));
        progress(++done, eager.length);
      }
    }));
    for (const f of this.list) {
      if (/^(rcs|rc)\.img$/i.test(f.name)) {
        const ind = this.vfs.read(f.name.replace(/img$/i, 'ind'));
        const sf = new SparseFile(this.base + encodeURIComponent(f.name), f.size, memberStarts(f.name, ind));
        this.sparse.set(f.name.toLowerCase(), sf);
        this.vfs.files.set(f.name.toLowerCase(), {
          name: f.name, data: null, size: f.size,
          rangeRead: (pos, n, u8, at) => sf.read(pos, n, u8, at),
        });
      }
    }
    try {
      this.lists = await fetchJson(this.base + 'race-files.json');
    } catch {
      this.lists = null;
    }
  }

  /** Everything one race reads: track files and archive members. etappe and car from game.ini. */
  async prepareRace(etappe, car, league, progress) {
    const want = this.list.filter((f) => new RegExp(`^etappe${etappe}\\.`, 'i').test(f.name) && !this.vfs.stat(f.name)?.data);
    let total = want.reduce((sum, f) => sum + f.size, 0);
    let done = 0;
    const tick = (bytes) => {
      done += bytes;
      if (progress) progress(done, total);
    };
    const jobs = want.map(async (f) => {
      this.vfs.add(f.name, await fetchFile(this.base + encodeURIComponent(f.name), f.size));
      tick(f.size);
    });
    const ranges = [];
    if (this.lists) {
      const add = (file, list) => {
        for (const [start, len] of list || []) ranges.push({ file, start, len });
      };
      // tools/build-race-lists.mjs: members every race reads, then this track's, then this car's.
      for (const [file, sets] of Object.entries(this.lists.files)) {
        add(file, sets.common);
        add(file, sets.etappe[etappe]);
        add(file, sets.car[`${league}/${car}`]);
        // The sounds a race loads while it runs, at most about 1 MB: here too, or each would cost
        // a synchronous read. The bytes before the first member are read when the archive opens.
        add(file, this.lists.late[file]);
        if (this.lists.speech && this.lists.speech[file]) add(file, this.lists.speech[file].horn);
        const first = this.sparse.get(file).starts[0];
        if (first) add(file, [[0, first]]);
      }
    } else {
      for (const [name, sf] of this.sparse) ranges.push({ file: name, start: 0, len: sf.size });
    }
    const todo = this.missing(ranges);
    total += todo.reduce((sum, r) => sum + r.len, 0);
    await Promise.all([...jobs, this.fetchRanges(todo, 8, tick)]);
    return { misses: 0 };
  }

  /**
   * The police speech, about 3.5 MB: which line plays is picked while racing, and each is opened at
   * its first play, where a missing one froze the page for a synchronous read (P-23). Called after
   * the start, so a race does not load longer for it: every line this track and car can need.
   */
  async prepareSpeech(etappe, car, league) {
    if (!this.lists || !this.lists.speech) return;
    const ranges = [];
    for (const [file, sets] of Object.entries(this.lists.speech)) {
      for (const list of [sets.common, sets.etappe[etappe], sets.car[`${league}/${car}`]]) {
        for (const [start, len] of list || []) ranges.push({ file, start, len });
      }
    }
    await this.fetchRanges(this.missing(ranges), 2);
  }

  missing(ranges) {
    return mergeRanges(ranges.filter((r) => !this.sparse.get(r.file).has(r.start, r.start + r.len)));
  }

  async fetchRanges(todo, workers, tick) {
    const queue = [...todo];
    await Promise.all(Array.from({ length: workers }, async () => {
      while (queue.length) {
        const r = queue.shift();
        const sf = this.sparse.get(r.file);
        sf.addSpan(r.start, await fetchRange(sf.url, r.start, r.len));
        if (tick) tick(r.len);
      }
    }));
  }
}
