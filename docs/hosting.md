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
- no gzip on the archives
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

The script builds `dist/` (`npm run build`), sends what changed with rsync over SSH as `rick`, and compares the live `index.html`, `src/main.js` and both `spel.wasm` with the build.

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
