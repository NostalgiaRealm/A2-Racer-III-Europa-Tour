# A2 Racer III – Europa Tour: decompilation package

Static reverse engineering of the Dutch two-CD release (Davilex, 1999) that the browser port in the
parent folder is built from. Both tours are covered separately:

- **Tour 1 – Engeland** (CD 1, M25 Racer base) – `spel.dat` sha256 `4754e7d6…0f8d`
- **Tour 2 – Duitsland** (CD 2, Autobahn Raser II base) – `spel.dat` sha256 `17e8da1b…883e`

## Layout

| Path | Content |
|---|---|
| `original/` | read-only ISO contents (`disc1/`, `disc2/`), the two ISOs (`disc-images/`), cover scans |
| `decompiled/<module>/` | per module: `decompiled.c`, `functions/` (one file per function), address-labelled `disassembly.asm`, `functions.csv`, `imports.csv`, `strings.csv`, `calls.csv`, `data_refs.csv`, `sections.csv`, `tu_map.csv` (spel.dat), `delphi/` + `resources/` (menu) |
| `analysis-projects/` | Ghidra 12.1.4 projects, one per module |
| `extracted/` | `game-archives/tour{1,2}/{rcs,rc}/` archive members, Wise installer scripts and dialog bitmaps |
| `inventory/` | `modules.json`, `disc{1,2}_manifest.csv`, `cross_disc_summary.json`, `content/` per-tour tracks/cars, `coverage.json` |
| `annotations/spel.dat.csv` | confirmed/inferred names for spel.dat addresses (shared by both tours) |
| `docs/` | [launch-sequence](docs/launch-sequence.md), [subsystems](docs/subsystems.md), [spel-map](docs/spel-map.md), [content-map](docs/content-map.md), [formats](docs/formats.md), [provenance](docs/provenance.md) |
| `scripts/` | everything that regenerates the above |
| `COVERAGE_REPORT.md` | what was analysed, what failed |

## Modules

11 distinct modules (identical files analysed once): `spel.dat` ×2 (per tour), `menu.exe` ×2,
`Instellingen.exe` ×2, tour launcher (same bytes on both discs), `autorun.exe`, root Wise chooser
`A2 Racer III.exe`, `setup.EXE` ×2. Function counts are in `COVERAGE_REPORT.md`.

## Regenerate

```bash
cd original-game-decompiled
GHIDRA_PROJ_ROOT=/path/without/commas python3 scripts/run_ghidra_batch.py   # Ghidra rejects ',' in project paths
python3 -I scripts/build_modules.py "$PWD"
python3 -I scripts/build_disc_manifests.py "$PWD"
python3 -I scripts/rc_extract.py original/disc1/Data extracted/game-archives/tour1
python3 -I scripts/rc_extract.py original/disc2/Data extracted/game-archives/tour2
python3 -I scripts/build_tu_map.py decompiled/game__spel.dat__tour1   # and __tour2
python3 -I scripts/build_content_map.py "$PWD"
python3 -I scripts/build_coverage.py "$PWD"
```

## Status conventions

Every doc separates **confirmed** (code, data or runtime evidence), **inferred** and **unresolved**.
Static coverage here is not runtime coverage; what actually executed in the port is recorded in the
port's `docs/validation.md`.
