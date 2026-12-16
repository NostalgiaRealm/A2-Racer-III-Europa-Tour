# Releasing

What a release contains, what stays out, and how to make one. Run this only when a release is requested. Do not retag or overwrite a published release: make a new version.

Repositories: [GitHub](https://github.com/NostalgiaRealm/A2-Racer-III-Europa-Tour) (`origin`) and [GitLab](https://gitlab.com/Nostalgia_Realm/A2-Racer-III-Europa-Tour) (`gitlab`), the same commits and tags on both.

## What is published

The repository holds the port and the decompile. `.gitignore` decides what stays out of it, and the decompile archive is made from what is committed, so both agree.

| Left out | Why | Where it is listed |
|---|---|---|
| `original/disc-images/`, the two ISOs | Byte copies of the discs; the decompile and the port do not need them | `original-game-decompiled/docs/provenance.md` (hashes) |
| `original/covers/` | Scans of the box and discs, not game files | none |
| `original/disc{1,2}/Helpdesk/`, `original/disc{1,2}/dxsetup/` | Third-party driver and DirectX packages, not decompiled | `original-game-decompiled/inventory/disc{1,2}_manifest.csv` |
| `research/` | Third-party repositories and community fix packs, read-only references | `original-game-decompiled/docs/provenance.md` (repository, commit, licence) |
| `node_modules/`, `dist/`, `release/` | Installed or generated | none |

Kept from the discs: `Data/` (both tours), the tour launchers, `autorun.exe`, `setup.EXE`, `service/`, the read-me and help files. To repeat the decompile from the discs you need your own copies of the two disc images.

Tour 2's `rcs.img`, 139.5 MB, is over GitHub's limit of 100 MB per file. Git holds it in three pieces in `large-files/`. `tools/large-files.mjs restore` runs on `npm ci`, checks the SHA-256 and writes `public/assets/tour2/game/rcs.img` and `original-game-decompiled/original/disc2/Data/rcs.img`. Tour 1's `rcs.img` (97.1 MB) is committed whole. The decompile archive holds both whole.

## Assets

No `.zip` copies: the Windows installer, the `.dmg` and the AppImage are the desktop downloads, and the web build comes from the source with `npm run build`.

| Asset | Made by |
|---|---|
| AppImage, Linux `.tar.gz`, Windows installer, `integrity-*.json` | `npm run desktop:linux`, `npm run desktop:win` on Linux. Wine is on the path for the Windows resource step |
| macOS `.dmg`, `integrity-darwin-*.json` | `.github/workflows/macos-release.yml` on an existing tag and draft release. On GitLab they are the same files |
| `-source.tar.gz`, `CHANGELOG-*.md`, `BUILD-INFO-*.json` | `npm run release:archives` |
| `-original-game-decompiled.tar.gz` with `.manifest.json` and `.sha256` | `npm run release:archives -- --decompile`, only in a release where `original-game-decompiled/` changed. Other releases link to the last release that has it |
| `SHA256SUMS.txt`, and publishing on both hosts | `tools/publish-release.sh <version>`, last: it fetches the `.dmg` files from the draft, writes the sums, uploads to both hosts and publishes with the release notes |

GitHub takes them as release assets. For GitLab the script first waits 8 minutes for a copy made by the owner's mirror, which does this for A2 Racer 4. Without one it puts them into the generic package registry, `packages/generic/a2-racer-iii-europa-tour/<tag>/<file>`, and the release links them with `direct_asset_path` `/-/releases/<tag>/downloads/<file>`.

## Steps

1. Set the version in `package.json` and `package-lock.json`. Write the section in `CHANGELOG.md` and `docs/releases/<version>.md`. Update the version line in `README.md`. If the project's state changes (a new target, paused, finished), update `.recomp.json` too: [recomp.board](https://recomp.fyi/spec) and other lists read it as the project's own word.
2. Commit. Tag `v<version>`. Push the branch and tag to `origin` (GitHub) and `gitlab`. Same commit on both.
3. From that commit: `npm ci`, `npm run desktop:linux`, `npm run desktop:win`, launch check, `npm run release:archives`. The packages are in `release/`; move them into `release/<version>/`.
4. Make a draft release on GitHub, run the macOS workflow on the tag, wait for its files on the draft.
5. `tools/publish-release.sh <version>`: sums, upload to GitHub, release notes, publish, then GitLab as above, and every file on GitLab compared with `SHA256SUMS.txt`.
6. Check each host on its own: a fresh clone at the tag, the commit, the file list, every asset downloaded and compared with `SHA256SUMS.txt`, without being signed in.
7. If the web build changed, deploy it (`docs/hosting.md`) and run `node tools/check-live.mjs`.

The tag is the release. Later commits on `main`, such as this document's, do not move it.

## Kinds of check

Keep these apart in the notes. A later one does not stand in for an earlier one.

| Kind | What it says | How |
|---|---|---|
| Source | The tree works | `tools/check-*.mjs`: [validation.md](validation.md) |
| Package content | The package holds the right bytes | `tools/verify-desktop-package.mjs`, runs in the build, writes `integrity-*.json` |
| Launch | The package starts, the chooser opens and a race runs in each tour | `node tools/check-desktop.mjs --exe <executable>` (Xvfb or `--headless`), Linux. The Windows package under Wine by hand is Wine, not Windows |
| Gameplay | Someone or something played it | The flow checks, in a browser. Not on the packages |
| Real device | It works on that device | None so far |
