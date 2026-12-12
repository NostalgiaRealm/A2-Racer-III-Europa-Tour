// Keeps the files the game and menu write (menu.ini, game.ini, raser.ini, SaveGame<n>.RCR,
// Current.rcr, Scores.dat) in IndexedDB, so they survive a restart. Falls back to memory when storage
// is refused, as in private windows.
// One database per tour, as each tour installed to its own folder (launch-sequence.md section 2).
const STORE = 'files';

export class Persist {
  constructor(name) {
    this.name = name;
    this.db = null;
  }

  close() {
    if (this.db) this.db.close();
    this.db = null;
  }

  open() {
    return new Promise((resolve) => {
      try {
        const r = indexedDB.open(this.name, 1);
        r.onupgradeneeded = () => r.result.createObjectStore(STORE);
        r.onsuccess = () => {
          this.db = r.result;
          resolve();
        };
        r.onerror = () => resolve();
        r.onblocked = () => resolve();
      } catch {
        resolve();
      }
    });
  }

  save(path, data) {
    if (!this.db) return;
    try {
      this.db.transaction(STORE, 'readwrite').objectStore(STORE).put(new Uint8Array(data), path);
    } catch {
      // Storage full or denied: the session still works from memory.
    }
  }

  remove(path) {
    if (!this.db) return;
    try {
      this.db.transaction(STORE, 'readwrite').objectStore(STORE).delete(path);
    } catch {
      // As save().
    }
  }

  restoreInto(vfs) {
    if (!this.db) return Promise.resolve();
    return new Promise((resolve) => {
      try {
        const t = this.db.transaction(STORE, 'readonly').objectStore(STORE).openCursor();
        t.onsuccess = () => {
          const c = t.result;
          if (!c) {
            resolve();
            return;
          }
          vfs.add(String(c.key), c.value);
          c.continue();
        };
        t.onerror = () => resolve();
      } catch {
        resolve();
      }
    });
  }
}
