#!/usr/bin/env bash
# Publish the browser version to the Nginx webserver in one command.
#
#   tools/deploy-website.sh            build, upload and verify
#   tools/deploy-website.sh --dry-run  build and show what would change on the server
#
# Settings, from the environment:
#   A2R3_DEPLOY_HOST  SSH target (default Debian)
#   A2R3_DEPLOY_PATH  web folder on the server, must end in /a2racer3
#   A2R3_DEPLOY_URL   public address checked after the upload ("" skips the check)
#
# Versioned files (docs/hosting.md): files already on the server are never changed or removed,
# so open tabs and caches of older releases keep their bytes and validators. New files (under v/)
# go up first; index.html, the switch to the new release, goes last.
set -euo pipefail

root="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
host="${A2R3_DEPLOY_HOST:-Debian}"
dest="${A2R3_DEPLOY_PATH:-/var/www/games.nostalgiarealm.com/a2racer3}"
url="${A2R3_DEPLOY_URL-https://games.nostalgiarealm.com/a2racer3/}"
dry=
case "${1:-}" in
  -n|--dry-run) dry=--dry-run ;;
  "") ;;
  *) echo "Usage: $0 [--dry-run]" >&2; exit 2 ;;
esac

# Never mirror into a guessed folder.
dest="${dest%/}"
case "$dest" in
  /*/a2racer3) ;;
  *) echo "Refusing to deploy to '$dest': expected an absolute path ending in /a2racer3" >&2; exit 1 ;;
esac

cd "$root"
echo "== Building the website in dist/"
npm run --silent build
version=$(node -p 'require("./package.json").version')
# A path as this release serves it: v/<hash>/<path> when the build moved it there.
served() { node -e 'const m=JSON.parse(require("fs").readFileSync("dist/v/releases/"+process.argv[1]+".json","utf8")).files; const p=process.argv[2]; console.log(m[p] ? "v/"+m[p]+"/"+p : p)' "$version" "$1"; }
for file in index.html src/main.js src/style.css game/tour1/spel.wasm game/tour2/spel.wasm assets/tour1/game/rcs.img assets/tour2/game/rcs.img assets/tour1/menu/forms.json assets/tour2/menu/forms.json; do
  [ -s "dist/$(served "$file")" ] || { echo "Build incomplete: dist/$file is missing" >&2; exit 1; }
done
du -sh dist | cut -f1 | sed 's/^/   size: /'

echo "== Uploading to $host:$dest/${dry:+ (dry run)}"
if [ -n "$dry" ]; then report=(--dry-run --itemize-changes --info=stats1)
else report=(--info=progress2,stats1); fi
# No -t: a file's time on the server is its Last-Modified and part of its ETag, so it must not
# change for bytes that did not change (until 1.1.6 every deploy reset it on every file).
opts=(-rlpz --checksum --no-owner --no-group --chmod=D755,F644 --mkpath)
# A file at a path the server already has must have the same bytes: the build guarantees it for
# all but index.html, and this refuses an upload that would break that.
changed=$(rsync "${opts[@]}" --dry-run --itemize-changes --exclude=/index.html dist/ "$host:$dest/" | grep -E '^[<>]f[^+]' || true)
if [ -n "$changed" ]; then
  echo "Refusing to deploy: these files exist on the server with other bytes:" >&2
  echo "$changed" >&2
  exit 1
fi
rsync "${opts[@]}" --ignore-existing --delay-updates --exclude=/index.html "${report[@]}" dist/ "$host:$dest/"
rsync "${opts[@]}" "${report[@]}" dist/index.html "$host:$dest/index.html"

if [ -n "$dry" ] || [ -z "$url" ]; then exit 0; fi
echo "== Checking $url"
failed=
# Nginx adds the link preview tags to index.html as it serves it, so that one is read from disk.
want=$(sha256sum < dist/index.html | cut -d' ' -f1)
if [ "$(ssh "$host" "sha256sum < '$dest/index.html'" | cut -d' ' -f1)" = "$want" ]; then echo "   index.html: the file on the server matches"
else echo "   Warning: index.html on the server differs from the upload" >&2; failed=1; fi
for name in src/main.js src/style.css game/tour1/spel.wasm game/tour2/spel.wasm; do
  file=$(served "$name")
  want=$(sha256sum < "dist/$file" | cut -d' ' -f1)
  live=$(curl -fsSL --max-time 120 -H 'Cache-Control: no-cache' "${url%/}/$file" | sha256sum | cut -d' ' -f1) || live=unreachable
  if [ "$live" = "$want" ]; then echo "   $file: live copy matches"
  else echo "   Warning: the live $file differs from the upload ($live)" >&2; failed=1; fi
done
[ -z "$failed" ] || exit 1
echo "   The live site serves the new build."
