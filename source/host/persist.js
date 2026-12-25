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
    this.closed = true;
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
    const bytes = new Uint8Array(data);
    this.change((store) => store.put(bytes, path));
  }

  remove(path) {
    this.change((store) => store.delete(path));
  }

  change(act) {
    if (!this.db) return;
    try {
      act(this.db.transaction(STORE, 'readwrite').objectStore(STORE));
    } catch (e) {
      // Storage full or denied: the session still works from memory. The browser can also close the
      // connection itself (InvalidStateError, seen as onclose): connect again and repeat it.
      if (e.name !== 'InvalidStateError' || this.closed) return;
      this.reopening = (this.reopening || this.open()).then(() => {
        this.reopening = null;
        if (!this.db || this.closed) return;
        try {
          act(this.db.transaction(STORE, 'readwrite').objectStore(STORE));
        } catch {
          // Really gone.
        }
      });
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
