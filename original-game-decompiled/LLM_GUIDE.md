# Guide for agents working on this package

1. Both tours run the same engine at the same addresses. A finding for `0x4xxxxx` in Tour 1 holds for
   Tour 2 except at `0x0040E400` (153 bytes) and `0x004159A0` (42 bytes). Check
   `docs/launch-sequence.md#tour-differences` before assuming otherwise.
2. Look up an address: `python3 scripts/lookup.py addr spel.dat__tour1 0x432380 --code --annotated` (function, TU, callers, strings),
   or open `decompiled/game__spel.dat__tour1/functions/<addr>*.c`.
3. Source-file names (`gm_body.cpp`, `ai_cops.cpp` …) come from assert strings. `docs/spel-map.md`
   and `decompiled/*/tu_map.csv` map them to address ranges; `docs/subsystems.md` maps subsystems to
   data files.
4. Data lives per tour. Same file name ≠ same bytes (315 archive entries differ between tours). Always
   key by tour.
5. Never edit `original/`. Regenerate outputs with `scripts/`, never hand-edit generated CSV/JSON.
6. Name new addresses in `annotations/spel.dat.csv` with `status` = confirmed/inferred and the
   evidence. Do not promote an inferred name without evidence.
7. Supplementary "fix" executables are different builds (Tour 1 fix = London Racer engine). Do not
   use their addresses or data for the stock tours.
