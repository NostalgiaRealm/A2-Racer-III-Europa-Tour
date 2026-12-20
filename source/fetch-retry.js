// Downloads that survive a host with a request limit. Such a host answers 429 (or 503) for a
// while; every download then waits together and tries again, instead of taking the error page
// for game data. From the first refusal on only a few run at a time: a host may count refused
// requests too, and a hundred waiting downloads would all be refused again at once.
import { fileUrl } from './files.js';

const BUSY = new Set([429, 503]);
const ROUNDS = 7;            // refusals in a row, with no good answer in between: waits of 1, 2, 4, 8, 16 and 30 s
const TRIES = 40;            // for one file, however well the others do
const BUSY_AT_ONCE = 3;
const MAX_WAIT_MS = 30000;
const SYNC_TRIES = 4;        // a synchronous read freezes the page, so it waits 1, 2 and 4 s at most
const SYNC_MAX_WAIT_MS = 4000;

let resumeAt = 0;
let rounds = 0;
let limited = false;         // this host has refused something
let running = 0;
const queue = [];
let busyNotice = null;

/** fn(ms) runs when a download the player is waiting for has to wait. */
export function onServerBusy(fn) {
  busyNotice = fn;
}

/** Retry-After is a number of seconds or a date. */
function waitTime(retryAfter, attempt, most) {
  const asked = retryAfter ? (/^\s*\d+\s*$/.test(retryAfter) ? Number(retryAfter) * 1000 : Date.parse(retryAfter) - Date.now()) : 0;
  return Math.min(most, Math.max(1000 * 2 ** attempt, asked || 0));
}

const sleep = (ms) => new Promise((resolve) => { setTimeout(resolve, ms); });

/** One request, when it is its turn. at: when it was sent. */
async function send(url, options) {
  while (limited && running >= BUSY_AT_ONCE) await new Promise((resolve) => { queue.push(resolve); });
  running++;
  try {
    for (let left = resumeAt - Date.now(); left > 0; left = resumeAt - Date.now()) await sleep(left);
    const at = Date.now();
    return { at, r: await fetch(url, options) };
  } finally {
    running--;
    const next = queue.shift();
    if (next) next();
  }
}

/** fetch, but only a good answer comes back. Throws on an HTTP error. quiet: no notice. */
export async function fetchOk(path, options, { quiet = false } = {}) {
  const url = fileUrl(path);
  for (let tries = 1; ; tries++) {
    const { at, r } = await send(url, options);
    if (r.ok) {
      rounds = 0;
      return r;
    }
    if (!BUSY.has(r.status)) throw new Error(`${url}: HTTP ${r.status}`);
    limited = true;
    // Requests that were already under way when the pause began belong to the same refusal.
    if (at >= resumeAt) {
      const ms = waitTime(r.headers.get('Retry-After'), rounds++, MAX_WAIT_MS);
      resumeAt = Date.now() + ms;
      if (!quiet && busyNotice && rounds < ROUNDS) busyNotice(ms);
    }
    if (rounds >= ROUNDS || tries >= TRIES) throw new Error(`${url}: HTTP ${r.status}`);
  }
}

/** A synchronous GET. prepare sets headers on the request. Blocks the page while it waits. */
export function syncGet(path, prepare) {
  const url = fileUrl(path);
  for (let attempt = 0; ; attempt++) {
    const x = new XMLHttpRequest();
    x.open('GET', url, false);
    prepare(x);
    x.send();
    if (x.status < 400) return x;
    if (!BUSY.has(x.status) || attempt + 1 >= SYNC_TRIES) throw new Error(`${url}: HTTP ${x.status}`);
    limited = true;
    const until = performance.now() + waitTime(x.getResponseHeader('Retry-After'), attempt, SYNC_MAX_WAIT_MS);
    while (performance.now() < until);
  }
}

/**
 * Sets img.src. If that fails, or the host is known to refuse requests, the picture comes
 * through fetchOk. failed runs when that fails too.
 */
export function loadImage(img, src, failed = () => {}) {
  const waitForIt = async () => {
    img.onerror = failed;
    try {
      // The address stays valid: the loading bar hands its frames' src to another element.
      img.src = URL.createObjectURL(await (await fetchOk(src)).blob());
    } catch {
      failed();
    }
  };
  if (limited) {
    waitForIt();
    return;
  }
  img.onerror = waitForIt;
  img.src = fileUrl(src);
}
