// Release file addresses (docs/hosting.md, "Versioned files"). The 1.1.6 files keep their paths and
// bytes for good; a file that differs in a later release is served from v/<hash>/<path>. The map
// of those paths comes with index.html, so a page only ever asks for its own release's bytes,
// also while a newer release goes live under it. Without a map (dev server) paths stay as they are.
let map = null;

/** Reads the map tools/build.mjs writes into index.html. */
export function loadFileMap(doc = document) {
  const el = doc.getElementById('file-map');
  try {
    map = el ? JSON.parse(el.textContent) : null;
  } catch {
    map = null;
  }
  return map;
}

/** The address of a site-relative path in this release. */
export function fileUrl(url) {
  if (!map || typeof url !== 'string' || /^(?:[a-z][a-z0-9+.-]*:|\/|v\/)/i.test(url)) return url;
  const at = url.search(/[?#]/);
  const path = at < 0 ? url : url.slice(0, at);
  let key = path;
  try {
    key = decodeURIComponent(path);
  } catch {
    // Not encoded: as it is.
  }
  const hash = map[key];
  return hash ? `v/${hash}/${url}` : url;
}

/** Whether this release has a file at a site-relative path that is not in the 1.1.6 set. */
export function hasFile(url) {
  if (!map) return false;
  let key = url;
  try {
    key = decodeURIComponent(url);
  } catch {
    // Not encoded: as it is.
  }
  return Object.hasOwn(map, key);
}
