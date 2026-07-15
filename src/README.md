# `src/` — the layered source (assembly → bytecode → C)

Generated, readable source for Gemfire (SNES), reconstructed from the named symbol tables in
`data/`. Three layers, mirroring how the program is actually built and run:

| Layer | Files | Tool | What it is |
|-------|-------|------|------------|
| **assembly** | `native.asm` | `koei-snes/tools/gen_native.py` | the native 65C816 kernel (bank `$00`) — VM interpreter, syscall dispatch, resource loader, opcode handlers. 86 named routines. The engine the bytecode runs on. |
| **bytecode** | `<module>.src` | `koei-snes/tools/gen_source.py` | one labelled listing per WRAM overlay module. Every routine under its name; `call.n`/`hostcall` resolve to callee names (incl. cross-module into the resident `root` library); `#i16` immediates resolve to string/record/global symbols. |
| **C** | `<module>.c` | `koei-snes/tools/vm_lift.py` | a C-like lift of each module (accumulator/stack VM → expressions + statements). Reads clearly for accessors/wrappers; complex ops fall back to `/* mnem */`. Secondary output — the `.src` already reads fluidly. |

**11 code modules** (root, command, comusr1/2, comcmp-AI, settei, event, senzen/sensou/sengo, ending).
`open` is strings-only (no bytecode); the `sntanm*`/`sendisp`/`bdata`/`bg_map` archive entries are data blobs.

## Regenerate (one command, all layers)

```
KOEI_SNES_GAME=gemfire py -3 koei-snes/tools/gen_layers.py "Gemfire (USA).sfc" . 
```

`gen_layers.py` reads the ROM's own `$00:F800` resource archive (16-byte `[name][bank][addr][len]`
entries) for each module's ROM location + length, and each module's WRAM base from its own
`JMP base+3` header — so the per-module walk parameters are derived from ground truth, never
hand-maintained. Add `--only root,comcmp` to regenerate specific modules.

## How to read it — the per-routine native trampoline

Each bytecode routine is prefixed by a 5-byte native stub `JSR $3287` + a 2-byte inline param;
the bytecode **body begins at +5**. The listings label the routine at the stub address and decode
the body — e.g. `rec_ptr_lord:  ; $3D98 (native trampoline; body +5)`. `call.n`/`hostcall` do **not**
set the VM PC; they `JML` natively via the launcher. This `routine_sig=[0x20,0x87,0x32]` /
`routine_body_offset=5` profile (in `koei-snes/tools/games.toml`) is what makes the walk correct.

## Caveats

- **`native.asm` M/X width.** The kernel's steady state is `m8/x16`; the listing is generated with
  `--mx 8,16`, which aligns the interpreter + handlers. A few mode-transition/data-adjacent spots
  (~0.4% of lines) may show a stray `BRK`/`COP` from linear width tracking — the inherent limit of
  static 65C816 disassembly. The authoritative names/comments are in `data/native/routines.toml`.
- **Cross-overlay calls.** Only the resident `root` library's symbols auto-merge into each overlay
  (overlays that share a WRAM slot have colliding addresses, so merging all would be wrong). A call
  into a *different* overlay renders as a raw `$xxxx` — that address is a routine in whatever module
  occupies that slot at runtime.
- The `.src` is the primary program-logic deliverable; the `.c` is a convenience lift.
