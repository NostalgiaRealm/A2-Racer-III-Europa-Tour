#!/usr/bin/env bash
# Visible Windows startup under Wine (shared rule wine-startup.md) for the NSIS installer, the only
# Windows download. Fresh prefix, isolated virtual display; timed desktop screenshots before any
# input, on a cold start and after a restart; then a real Tour 1 race start with keys and sound over
# CDP (tools/check-wine-play.mjs), a player's exit (window closed), a relaunch and a save check.
#   tools/check-wine.sh RELEASE_DIR OUT_DIR [VERSION]
# Needs: wine, Xvfb, ImageMagick import, node with playwright.
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
rel=$(realpath "$1"); out=$(realpath -m "$2"); ver=${3:-$(node -p "require('$here/../package.json').version")}
mkdir -p "$out"
setup="$rel/A2-Racer-III-Europa-Tour-$ver-win-x64.exe"
disp=:93
Xvfb $disp -screen 0 1280x900x24 -nolisten tcp >/dev/null 2>&1 &
xvfb=$!
trap 'kill $xvfb 2>/dev/null || true' EXIT
sleep 2
# Inside a distrobox the host's wine runs through distrobox-host-exec, which passes no environment;
# the display socket is shared through /tmp, and the paths must be ones the host sees (under $HOME).
if command -v distrobox-host-exec >/dev/null && [ -e /run/.containerenv ]; then
  W() { local pfx=$1; shift; distrobox-host-exec env PATH=/usr/local/bin:/usr/bin:/bin DISPLAY=$disp WINEPREFIX="$pfx" WINEDEBUG=-all "$@"; }
else
  W() { local pfx=$1; shift; env DISPLAY=$disp WINEPREFIX="$pfx" WINEDEBUG=-all "$@"; }
fi
log() { echo "$*" | tee -a "$out/wine.log"; }
: > "$out/wine.log"
log "wine: $(W /tmp wine --version 2>/dev/null)  date: $(date -Iseconds)  display: Xvfb 1280x900x24"
log "setup: $(sha256sum "$setup")"

shots() { # name t0: desktop screenshots at fixed times after launch, no input
  local name=$1 t0=$2
  for s in 3 6 10 15 25 40; do
    while [ $(( $(date +%s) - t0 )) -lt $s ]; do sleep 0.5; done
    import -display $disp -window root "$out/$name-${s}s.png" 2>/dev/null || true
  done
}
run_case() { # name prefix exe: launched as a player would, no flags
  local name=$1 prefix=$2 exe=$3
  log "== $name: $exe"
  local t0; t0=$(date +%s)
  ( W "$prefix" wine "$exe" >"$out/$name.stdout" 2>&1 & )
  shots "$name" "$t0"
}
play_case() { # name prefix exe mode
  local name=$1 prefix=$2 exe=$3 mode=$4
  log "== $name ($mode, --remote-debugging-port)"
  ( W "$prefix" wine "$exe" --remote-debugging-port=9251 >"$out/$name.stdout" 2>&1 & )
  timeout 600 node "$here/check-wine-play.mjs" 9251 "$mode" "$out/$name.png" 2>&1 | tee -a "$out/wine.log" || log "   $name: FAILED"
}
stop_prefix() { W "$1" wineserver -k 2>/dev/null || true; sleep 3; }

p="$out/prefix-setup"; rm -rf "$p"
W "$p" wine wineboot -i >/dev/null 2>&1 || true
t=$(date +%s); W "$p" wine "$setup" /S >"$out/setup.stdout" 2>&1 || true
W "$p" wineserver -w 2>/dev/null || true
log "installer (/S, per user) finished in $(( $(date +%s) - t )) s"
inst=$(find "$p/drive_c" -iname 'a2racer3.exe' -path '*Programs*' | head -1)
log "installed: ${inst:-NOT FOUND}"
[ -n "$inst" ] || exit 1
log "installed exe: $(sha256sum "$inst" | cut -d' ' -f1)"
run_case cold "$p" "$inst"; stop_prefix "$p"
play_case play "$p" "$inst" play; stop_prefix "$p"
run_case restart "$p" "$inst"; stop_prefix "$p"
play_case verify "$p" "$inst" verify; stop_prefix "$p"
log "done: screenshots in $out"
