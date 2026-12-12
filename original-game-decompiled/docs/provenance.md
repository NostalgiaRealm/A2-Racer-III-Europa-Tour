# Provenance, supplementary material and reused research

## Retail inputs (compiler inputs)

| Item | sha256 | Use |
|---|---|---|
| CD 1 ISO | `a21c90a2…1f68` | Tour 1 (England, based on M25 Racer) |
| CD 2 ISO | `da6ffc9e…bab3` | Tour 2 (Germany, based on Autobahn Raser II) |
| CD 1 `Data/spel.dat` | `4754e7d6374563103ff56ead0eeb685f8e90bcd8e211c9cd30bf37f92eb00f8d` | Tour 1 race module, recompiled |
| CD 2 `Data/spel.dat` | `17e8da1b6a8f69c998ad6eb239efa9465665729d837b779c8a39ffa9379e883e` | Tour 2 race module, recompiled |

Originals are read-only under `original/` (`chmod a-w`). Full per-disc manifests:
`inventory/disc{1,2}_manifest.csv`.

## Supplementary archives (catalogued, not used as compiler inputs)

| Archive | Content | Finding |
|---|---|---|
| Cheat instructions | text | Ctrl+Space+I = invulnerable (matches language text 46 "INVULNERABLE") |
| Game fixes – Setup notes | `FIXES.txt` | Windows 10/7 install notes (RunsAgain patch, Win7 SP1 setup test) |
| Tour 1 Windows compatibility fixes | replacement `spel.dat` (835,584 bytes, sha256 `1cc2e205…`) and 38 INI files | Different, later build: London Racer engine (the `london-racer-decomp` target). Not byte-compatible with the retail Tour 1 map; its INIs differ from disc 1 in every file. Not used |
| Tour 2 Windows compatibility fixes | wrapper `spel.dat` (`1927362c…`), `spelfix/core.dll` (`01a3ee3a…`), readme | Loader wrapper around the stock Autobahn Raser II executable. Not used |

All observations in this package come from the **stock** executables unless a file says otherwise.

## External research (cloned to `research/external/`, read-only)

| Repository @ commit | License | What was taken |
|---|---|---|
| london-racer-decomp @ `2127580` | GPL-3.0 | Names for the boot path (`init_main`, `start_game`, `handle_game`, `handle_framecount_timing`, `my_handle_win_msg`, `exit_main`, `screenshot`), matched to the Europa Tour binary by control-flow and string structure, not by address (London Racer has a different address map). No code copied |
| london-racer-menu @ `8759a98` | GPL-3.0 | `.rcr` save-layout hint only (see formats.md). No code copied |
| davilex-img-extractor @ `9676483` | GPL-3.0 | Cross-check of the `.ind/.img` layout; our extractor is independent (`scripts/rc_extract.py`) |
| Raser-Resource-Viewer @ `1e462d4` | MIT | Cross-check of PCX/resource handling |
| ARII-Toolkit @ `accdfdc` | MIT | Autobahn Raser II tooling, cross-check for Tour 2 data |

## Tools

Ghidra 12.1.4 headless (via `scripts/run_ghidra_batch.py`), capstone (recompiler), Python 3 scripts
in `scripts/`. Projects are in `analysis-projects/`; Ghidra refuses paths with `,` so batch runs use
`GHIDRA_PROJ_ROOT=<path without commas>` and the projects are moved here afterwards.
