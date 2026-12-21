# Hosting

Target: <https://games.nostalgiarealm.com/a2racer3/>. It's a static site: the server only serves files, and both tours run in the player's browser. The host and procedure are the same as A2 Racer 4 and Autobahn Raser III (`/home/rick/Documents/Rebuilds/Autobahn Raser III/docs/hosting.md`), scoped to this game.

## On the server

| Item | Value |
|---|---|
| Server | `Debian` in `~/.ssh/config`, Nginx |
| Web folder | `/var/www/games.nostalgiarealm.com/a2racer3`, owned by `rick`, group `www-data`, so updates need no sudo |
| Nginx site | `/etc/nginx/sites-available/games.nostalgiarealm.com`, which has three locations, inserted before the `# A2 Racer 4.` block: `= /a2racer3` redirects to `/a2racer3/`, dotfiles are refused, and `/a2racer3/` serves gzip for text and Wasm |

What the game needs from the server:

- byte ranges (206) on `assets/tourN/game/rcs.img`
- `application/wasm` for `game/tourN/spel.wasm`
- no gzip on the archives, and the `.gz` copies of game files sent as they are (no `Content-Encoding`)
- HTTPS

Some hosts limit how many requests one visitor may make and answer HTTP 429 past that. A race start on a fresh page makes 81 requests in Tour 1 and 95 in Tour 2; the menu of a tour makes about 190. The game waits and goes on when it is refused, so a low limit makes loading slow. If it is too slow, or loading still ends in "HTTP 429", ask the host to raise the limit for the game's folder.

All URLs in the page are relative, so the same build also runs at `/` locally.

Kept local, not uploaded: the ISOs, `original-game-decompiled/`, `work/`, `evidence/`, `tools/`. The upload is `dist/` only:

- the bundle
- the chooser
- `game/tour1/` and `game/tour2/` (each a `spel.wasm` plus metadata)
- `assets/tour1/` and `assets/tour2/` (each tour's race files, menu forms, art, sounds and intro)

## Update

```bash
tools/deploy-website.sh --dry-run
```

```bash
tools/deploy-website.sh
```

The script builds `dist/` (`npm run build`) and uploads it with rsync over SSH as `rick`:

1. It refuses the upload if any file the server already has would get other bytes (`index.html` excepted).
2. It sends the new files (the release's `v/<hash>/` folders) and leaves every existing file as it is, times included.
3. It sends `index.html` last. That is the switch: a page loaded before it keeps the old release whole, and a page loaded after it gets the new one whole.
4. It compares the live `index.html`, the code, the style sheet and both `spel.wasm` with the build.

Nothing is deleted. Old releases' `v/` folders stay for tabs that are still open; see "Versioned files" for pruning.

## Versioned files

Since 1.1.7. Each file in the 1.1.6 site keeps its path and its bytes for good: `tools/web-baseline.json` lists them with their SHA-256, read on the server on 2026-12-20. `tools/build.mjs` puts every file that differs from that list, or is new, at `v/<first 16 hex of its SHA-256>/<path>`. It writes the map of those paths into `index.html`; `source/files.js` resolves every request through it, including images and the intro film. `dist/v/releases/<version>.json` lists the release's map.

The effects:

- **One release per page.** An open tab only asks for its own release's bytes, also after a newer release goes live. A file changed in a later release has a new path, so the old tab can never mix code or media from two releases.
- **Unchanged files keep their URL.** `rcs.img`, the menus and everything else unchanged stay at the same address with the same validators, so the browser's cache stays valid across releases. The server never rewrites them, and the deploy does not touch their times (see the 1.1.6 finding in `docs/functional-parity.md`).
- **The switch is `index.html`.** It is the only file that changes in place and is uploaded last.

**Pruning.** A release's `v/` folders are needed for as long as a tab of that release may still be open. Keep at least the previous release. To remove older ones, delete the `v/<hash>` folders that no kept `v/releases/<version>.json` lists. Never delete the 1.1.6 paths: older tabs and caches use them.

**Validators.** Nginx's ETag is the file's time and size; `Last-Modified` is the time. Both stay the same for files that are not uploaded again. All game files are sent with `Cache-Control: no-cache`, so the browser asks with `If-None-Match` and gets `304` for unchanged files. Range reads of `rcs.img` are not cached as whole files.

## Your own copy

The browser build runs from any static HTTPS host, at the root of a domain or in a subdirectory. It needs no server code, no account and no service of the owner's site: saves stay in each player's browser under your origin.

1. Build it (see `docs/building.md`), or take `dist/` from your own checkout: `npm ci && npm run build`.
2. Upload the whole `dist/` folder, including `v/`, as it is. Any folder works, for example `https://example.org/` or `https://example.org/games/a2racer3/`. All addresses in the page are relative. Open the folder's address with its trailing slash (`…/a2racer3/`); without it the browser resolves the files one folder too high, so redirect the bare name to the slash.
3. Make sure the server does the following:

| Need | Why |
|---|---|
| HTTPS (or `http://localhost`) | Gamepads only work in a secure context, and browsers restrict more on plain HTTP |
| `application/wasm` for `.wasm` | `WebAssembly.compileStreaming` refuses other types; the page then compiles from a second download, which is slower |
| `video/mp4` for `.mp4`, `audio/wav` for `.wav`, `application/json` for `.json` | The intro film, the chooser music and the data |
| Byte ranges (`Accept-Ranges: bytes`, `206`) on `assets/tourN/game/rcs.img` | A race reads parts of its 97 and 140 MB archive. Without ranges it still works, but each read downloads the whole file |
| No compression of `rcs.img` and `.mp4` | Compressed responses lose byte ranges on many servers. Compressing `.js`, `.json`, `.css`, `.svg` and `.wasm` is fine |
| Files ending in `.gz` sent as plain bytes, without `Content-Encoding: gzip` | Since 1.1.7 the build stores gzip copies of track files (`etappe1.rmp.gz` and so on) under `v/`; the page unpacks them itself. A server that marks them `Content-Encoding: gzip` makes the browser unpack them first and the page then falls back to the full-size originals. Most servers (Nginx, Apache, static hosts) send `.gz` files as they are |
| Stable validators | Do not rewrite unchanged files on update, or the players' caches start again (see "Versioned files"). Upload new releases with a tool that skips identical files and keeps their times |
| A request limit of 200 or more per visitor per 10 s | A race start makes 81 (Tour 1) or 95 (Tour 2) requests; a tour's menu about 190. Below that the game waits and goes on; loading gets slow |

No cross-origin isolation headers are needed (no threads or `SharedArrayBuffer`). No service worker.

Nginx, at a subdirectory:

```nginx
location = /a2racer3 { return 301 /a2racer3/$is_args$args; }
location /a2racer3/ {
    root /var/www/example.org;          # the folder that holds a2racer3/
    index index.html;
    try_files $uri $uri/ =404;
    gzip on;
    gzip_types application/json application/javascript text/javascript text/css image/svg+xml application/wasm;
    add_header Cache-Control "no-cache";
}
```

Nginx's `mime.types` already has `application/wasm`, `video/mp4` and `audio/wav`. Apache: add `AddType application/wasm .wasm` if your version lacks it; ranges work by default. A local test server: `node tools/serve.mjs --dist`, or any static server with ranges.

**Updating your copy.** Upload the new `dist/` over the old one without deleting anything, and `index.html` last; `tools/deploy-website.sh` with `A2R3_DEPLOY_HOST`, `A2R3_DEPLOY_PATH` (must end in `/a2racer3`) and `A2R3_DEPLOY_URL` does that over SSH.

Tested: docs/validation.md, "Own copy on another origin".

Saves live in the player's browser under the origin `games.nostalgiarealm.com`:

- IndexedDB `a2racer3-tour1` and `a2racer3-tour2`, apart from the other games
- port settings in `localStorage` key `a2racer3.settings`

## First setup

Needs root once and is safe to repeat. Stage the build in the home folder, then let the script move it into place:

```bash
A2R3_DEPLOY_PATH=/home/rick/a2racer3-upload/a2racer3 A2R3_DEPLOY_URL= tools/deploy-website.sh
```

```bash
scp tools/server-setup-website.sh Debian:a2racer3-upload/
```

```bash
ssh -t Debian 'sudo bash /home/rick/a2racer3-upload/server-setup-website.sh --from /home/rick/a2racer3-upload/a2racer3'
```

`tools/server-setup-website.sh` does the following:

1. Creates the web folder and moves the build in, removing the staging folder.
2. Backs up the site file (`…bak-<date>-a2racer3`).
3. Inserts the locations.
4. Reloads Nginx only if `nginx -t` accepts the result; otherwise it restores the backup.

To remove the game, restore that backup or delete the `# A2 Racer III Europa Tour.` block, reload Nginx, and delete the web folder.

## Public launch check

```bash
node tools/check-live.mjs
```

This runs a fresh headless session that:

1. opens the URL and reloads it;
2. picks Tour 1, starts the intro, creates a new player, goes to Quick Race and drives on M25 South on the keyboard;
3. quits with Esc + J and exits back to the chooser;
4. picks Tour 2 the same way: Quick Race, Groep B, Dortmund, then drives.

It writes `evidence/live/live-check.json` plus screenshots. For each tour it records:

- the Wasm path and status
- the `rcs.img` range reads
- requests to the other tour's assets (should be 0)
- the gas value and car speed from the original code
- the sounds started
- the audio context state

`--tours 2` (or `--tours 2,1`) runs a subset or another order; use it for diagnosis only.

**Expected warning.** `tools/deploy-website.sh` reports that the live `index.html` differs from the upload. The server adds social-media tags (`description`, `og:*`, `twitter:*`, with an image on www.nostalgiarealm.com) before `</head>` as it serves the page. The file on disk is the uploaded one: rsync finds it unchanged. The other checked files must match.

## Deployment record

- **2026-12-12:** first setup run (Nginx backup `games.nostalgiarealm.com.bak-2026-12-12-105753-a2racer3`). The overlay fix was redeployed with `tools/deploy-website.sh`, and the public launch check passed (docs/validation.md, "Public launch").
- **2026-12-12, 1.0.1:** HUD counter and car shadow fixes deployed with `tools/deploy-website.sh` (only `src/main.js` changed); the public launch check passed.
- **2026-12-12, 1.1.0:** the A2 Racer III icon replaces the Autobahn Raser III favicon (only `favicon.ico` changed). Desktop builds and the repositories are new in this version and do not affect the site.
