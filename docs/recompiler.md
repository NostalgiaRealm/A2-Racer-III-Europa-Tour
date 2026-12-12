# Recompiler

Each tour's retail race executable `Data/spel.dat` is translated statically from x86 to WebAssembly at build time. The browser runs the selected tour's translated machine code; nothing is interpreted and no x86 is emitted at run time.

## Build

```bash
~/.local/share/reverse-engineering/python-analysis/bin/python -I tools/recomp/build.py --tour 1 --no-ret-store
```

```bash
~/.local/share/reverse-engineering/python-analysis/bin/python -I tools/recomp/build.py --tour 2 --no-ret-store
```

Each writes `public/game/tourN/spel.wasm` and `spel.meta.json`, plus a report in `tools/recomp/out/tourN/`. The build stops unless the input spel.dat and Ghidra's function list match the SHA-256 values in `tools/recomp/config/tourN.json`:

| Tour | Input | spel.dat SHA-256 | spel.wasm SHA-256 (this build) |
|---|---|---|---|
| 1 England (M25 Racer v1.00, 14-09-99) | disc 1 `Data/spel.dat` | `4754e7d6374563103ff56ead0eeb685f8e90bcd8e211c9cd30bf37f92eb00f8d` | `90f8863bfadac3c91ea0f68f3cbc79f5b16d8b53efcd265f77e55c719ee5ada0` |
| 2 Germany (Autobahn Raser II v1.00, 28-09-99) | disc 2 `Data/spel.dat` | `17e8da1b6a8f69c998ad6eb239efa9465665729d837b779c8a39ffa9379e883e` | `70f20d338cc773e55594dbd914861ec245b1ec92bac14514c92d0a2dfed95c4f` |

The two executables share one address map except at 0x0040E400 and 0x004159A0 (original-game-decompiled/docs/launch-sequence.md); each tour is still translated from its own file into its own module, and the page loads only the selected tour's module.

Options: `--out DIR` writes elsewhere; `--trace 00431e40,00465740` makes those functions call `env.trace(addr, esp, eax, ecx, edx)` on entry (used by tools/check-driving.mjs to show input reaching original addresses); `--no-names` drops the name section.

## Model

- Linear memory holds the PE image at its original virtual addresses, so every absolute address and struct offset in the code is unchanged. Layout (meta `layout`): stack 0x00100000–0x003E0000, thread block 0x003F0000, import thunks 0x003F8000, image end 0x0051D1F8, game heap from 0x00C00000, 4096 pages (256 MB), initial = maximum.
- Each x86 function becomes one Wasm function `(esp, eax, ecx, edx) -> (esp, eax)`; edx results go through a global. ebx, ebp, esi and edi are locals (the MSVC ABI keeps them callee-saved).
- The x87 stack is modelled with f64 locals at statically known depths; precision 53 bits (`--fpu-pc 53`, the game's control word).
- Flags are computed from saved operands where one flag setter reaches a consumer, else materialised.
- Indirect calls and jumps go through a code map from original addresses to Wasm table entries.
- `--no-ret-store`: calls do not write return addresses to the emulated stack (nothing in the game reads them).
- Imports (Win32, DirectX, C runtime maths) are thunks into the JavaScript host (docs/platform-notes.md).

## Reuse

- The recompiler (`recompile.py`, `lift.py`, `wasmgen.py`) is the one written for A2 Racer 4 / Autobahn Raser III. Their `spel.dat` comes from the same Davilex engine family.
- `config/tourN.json` maps the runtime functions that are replaced rather than lifted (`_chkstk`, `__EH_prolog`, `__ftol` and others in `replacements.py`) from their A2 Racer 4 addresses to this executable. Each mapping is a unique byte-signature match (absolute operands wildcarded), checked by disassembly (the `evidence` field). The mapping is identical for the two tours.
- `extra_roots` names the functions the host calls directly: WinMain's parts (init_main 0x0043A560, start_game 0x004326D0, handle_game 0x00432380, frame timing 0x00433000, message pump 0x0043A4A0) and others listed there.

## What runs as original code

Everything in spel.dat except the import thunks and the runtime helpers above: input module, player car handling, Car_main physics, AI racers, traffic, police, checkpoints, timing, race end, the HUD's drawing calls, sounds and results written to game.ini. Evidence for the driving path: docs/validation.md.

## Functions not lifted

The build report (`tools/recomp/out/tourN/report.json`, `problems.unsupported`) lists 8 entries from Ghidra's function list that the lifter rejects. Their bodies become a Wasm `unreachable`, so a call to one would stop the race with a trap. The list is the same for both tours.

| Address | Why it is not code that runs | Label |
|---|---|---|
| 0x00416570 | Not a function start: the bytes decode mid-instruction (`add [ecx+0x4DA864], ah`). Its one "reference" is a constant inside string data at 0x004848E4 | I |
| 0x00454A50 | Data (a 16-byte constant) before the code at 0x00454A70 | I |
| 0x0047655D, 0x00476562, 0x00477F21, 0x00478061, 0x0047806E, 0x0047CE41 | Secondary entries inside the C runtime's x87 helpers. They enter with operands already on the x87 stack, which the per-function model cannot express. The maths imports they belong to are host replacements | I |

None of them trapped in any check run (docs/validation.md): two whole races, the browser flows, benchmarks and heap cycles.
