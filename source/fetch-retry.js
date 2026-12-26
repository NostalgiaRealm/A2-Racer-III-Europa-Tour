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

/** What a reader returns when part of the body is missing: the gate then asks again. */
export const SHORT = Symbol('short');

/** One request, when it is its turn. at: when it was sent. No r when the connection failed. */
async function send(url, options) {
  while (limited && running >= BUSY_AT_ONCE) await new Promise((resolve) => { queue.push(resolve); });
  running++;
  try {
    for (let left = resumeAt - Date.now(); left > 0; left = resumeAt - Date.now()) await sleep(left);
    const at = Date.now();
    try {
      return { at, r: await fetch(url, options) };
    } catch (e) {
      if (!(e instanceof TypeError)) throw e;
      return { at };
    }
  } finally {
    running--;
    const next = queue.shift();
    if (next) next();
  }
}

/**
 * A download through the gate. read(r) takes the body of a good answer. A busy host, a connection
 * that breaks and a body that ends early (read returns SHORT; the browser itself may not notice) all
 * wait and are asked again, past the browser's cache, which may have kept the short body.
 * Throws on another HTTP error. quiet: no notice.
 */
export async function fetchWith(path, options, read, { quiet = false } = {}) {
  const url = fileUrl(path);
  let ask = options;
  for (let tries = 1; ; tries++) {
    const { at, r } = await send(url, ask);
    let why = r ? `HTTP ${r.status}` : 'no connection';
    if (r && r.ok) {
      let body = SHORT;
      try {
        body = await read(r);
      } catch (e) {
        // The connection broke: a TypeError, or in Firefox an AbortError once the body is piped on.
        if (!(e instanceof TypeError) && (e?.name !== 'AbortError' || options?.signal?.aborted)) throw e;
      }
      if (body !== SHORT) {
        rounds = 0;
        return body;
      }
      why = 'incomplete download';
    } else if (r && !BUSY.has(r.status)) throw new Error(`${url}: ${why}`);
    if (!r || r.ok) ask = { ...options, cache: options?.cache === 'no-store' ? 'no-store' : 'reload' };
    limited = true;
    // Requests that were already under way when the pause began belong to the same refusal.
    if (at >= resumeAt) {
      const ms = waitTime(r && r.headers.get('Retry-After'), rounds++, MAX_WAIT_MS);
      resumeAt = Date.now() + ms;
      if (!quiet && busyNotice && rounds < ROUNDS) busyNotice(ms);
    }
    if (rounds >= ROUNDS || tries >= TRIES) throw new Error(`${url}: ${why}`);
  }
}

/** fetch, but only a good answer comes back. The caller reads the body, so nothing checks its length. */
export const fetchOk = (url, options, how) => fetchWith(url, options, (r) => r, how);

/** The length the host announced for a body it did not pack, else 0. */
const announced = (r) => (r.headers.get('Content-Encoding') ? 0 : Number(r.headers.get('Content-Length')));

/** A whole file as bytes. size: its length, when known. */
export const fetchBytes = (url, options, { size, ...how } = {}) => fetchWith(url, options, async (r) => {
  const bytes = new Uint8Array(await r.arrayBuffer());
  if (size === undefined) return bytes.length < announced(r) ? SHORT : bytes;
  if (bytes.length === size) return bytes;
  if (bytes.length < size) return SHORT;
  throw new Error(`${url}: ${bytes.length} bytes instead of ${size}`);
}, how);

/** A JSON file. One that ends early does not parse. */
export const fetchJson = (url, options, how) => fetchWith(url, options, async (r) => {
  if (/text\/html/i.test(r.headers.get('Content-Type') || '')) throw new Error(`${url}: a web page instead of the file`);
  const text = await r.text();
  try {
    return JSON.parse(text);
  } catch {
    return SHORT;
  }
}, how);

/**
 * A compiled WebAssembly program. One that ends early does not compile. Not compiled while it
 * arrives (compileStreaming): Firefox gives no answer at all when the program ends early.
 */
export const fetchWasm = (url, options, how) => fetchWith(url, options, async (r) => {
  const bytes = await r.arrayBuffer();
  try {
    return await WebAssembly.compile(bytes);
  } catch (e) {
    if (e instanceof WebAssembly.CompileError) return SHORT;
    throw e;
  }
}, how);

/**
 * The address for asking again after a short answer: a synchronous request cannot pass the cache in every browser
 * (WebKit and Firefox may hand back the short body they kept), another address does. Servers ignore the addition.
 */
const askAgain = (url) => `${url}${String(url).includes('?') ? '&' : '?'}retry=${Date.now().toString(36)}`;

/**
 * A synchronous GET. prepare sets headers on the request; complete(x) says whether the whole answer
 * is there. Blocks the page while it waits.
 */
export function syncGet(path, prepare, complete = () => true) {
  const url = fileUrl(path);
  for (let attempt = 0; ; attempt++) {
    const x = new XMLHttpRequest();
    x.open('GET', attempt ? askAgain(url) : url, false);
    prepare(x);
    let sent = true;
    try {
      x.send();
    } catch {
      sent = false; // the connection broke
    }
    if (sent && x.status < 400 && complete(x)) return x;
    const refusal = sent && x.status >= 400;
    if ((refusal && !BUSY.has(x.status)) || attempt + 1 >= SYNC_TRIES) throw new Error(`${url}: ${refusal ? `HTTP ${x.status}` : 'incomplete download'}`);
    limited = true;
    const until = performance.now() + waitTime(refusal && x.getResponseHeader('Retry-After'), attempt, SYNC_MAX_WAIT_MS);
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
      img.src = URL.createObjectURL(await fetchWith(src, undefined, (r) => r.blob()));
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
