# 00 — Recon: header + VM dispatch spine (derived from the Gemfire ROM)

Everything below was read from `Gemfire (USA).sfc` directly. Prior KOEI projects are cited only as
**pending oracle confirmations** — findings to cross-check against the public NES `GemFire-decompiler`
and `rot3k2-snes` at the end, never as inputs. Result: the complete `[gemfire]` engine profile in
`../koei-snes/tools/games.toml`, validated by `native_floor`.

## Recon #0 — header (snes-decompiler/tools/header_parse.py)

| Field | Value | vs rot3k2-SNES |
|---|---|---|
| Mapping | LoROM | same |
| ROM | 1 MiB (1048576 B) | same |
| Title | `GEMFIRE` | — |
| Chipset `$FFD6` | `$02` (ROM+RAM+battery, **no coprocessor**) | same |
| SRAM | 8 KiB | 32 KiB (smaller save) |
| Checksum | XOR ok, computed sum matches | clean ROM |
| RESET | **`$800F`** | `$800C` (+3) |

Same portable-VM family, engine reassembled to new addresses. Classify → transfer the profile by
**re-deriving** each moved constant.

## Recon #1 — the dispatch spine

### ABI trampolines @ `$8000` (5 JMPs; rot3k2 had 4)
```
$8000 JMP $A2FC   $8003 JMP $A2D8   $8006 JMP $AB96   $8009 JMP $AB96   $800C JMP $8E8B
$800F  <RESET / canonical boot: CLC/XCE/SEI/REP#$30/$2100/$4200 init>
```
The extra 5th trampoline is the +3 RESET shift.

### Main interpreter loop — `$A340`, primary table `$A996`
```
$A340 SEP #$20 ; LDY #$0000 ; LDA [$06],Y ; REP #$20 ; INC $06   ; fetch opcode, PC=$06
      AND #$00FF ; PHA ; ASL A ; TAX ; LDA $00A996,X ; STA $00 ; PLX ; JMP ($0000)
```
- `primary_table = $A996`, **256 entries** (`$A996..$AB95`), all targets valid (`$8000+`).
- `invalid_handler = $A932`, modal **×38** → **218 real opcodes**. 38 dead: `$80`, `$91–$9F`,
  `$B2`, `$CE`, `$EB–$FE`.
- Every handler ends `JMP $A340` (the loop-back; opcode is kept in X for the handler).

> **Derivation catch:** the first table found was the 48-entry `$ABAE` (reached via `$AB96`). Its
> histogram was *flat* and entries pointed *inside* its own span — proof it was **not** the 256-entry
> primary. Tracing the real loop-return target `$A340` surfaced the true `$A996` table. Copying
> rot3k2's "interpreter→primary" analogy would have mislabeled the sub-dispatcher as primary.

### Extended/prefix group — `$B7` → `$AB96` → table `$ABAE` (48)
- `$B7` is the **only** primary opcode whose handler is `$AB96` → `extended_prefix = 0xB7`.
- `$AB96` reads the *next* bytecode byte and indexes `extended_table = $ABAE` (48 entries,
  `$ABAE..$AC0D`; handlers begin `$AC0E`). Self-proof: the op`$30` slot at `$AC0E` reads as bytes
  `84 12` = `STY $12`, the first instruction of the op`$01` handler → table ends exactly at `$AC0D`.

### Syscalls — table `$9A82` (82), dispatch `$8E64`
```
$8E64 ... LDA $0052 ; AND #$00FF ; ASL A ; TAX ; JSR ($9A82,X)   ; twin wrapper at $8E8B
```
- `syscall_table = $9A82`, **82 entries** (sys `$00..$51`; sys`$52`→`$2000` WRAM is the hard break).
  rot3k2 had 69 → **Gemfire adds ~13 services** (see docs 04, TBD).
- syscall# comes from the 22-byte (`$16`) param block copied near `$A2E6` (`CMP #$16`).
- **op`$00`–`$0F` = `ldA frame[n]`** (NOT a hostcall — corrected). The `$A35B` stubs load a *negative*
  frame offset (`#$FFE9`…`#$FFFF`) into the shared loader `$A395` (`regA = *(frame($04)+offset)`).
  Opcodes are byte-identical to the shared VM → `koei-snes/data/vm_opcode_names.toml` applies directly.

### Resource archive — `$F800` (named-blob directory)
16-byte entries: 8-char name + slot-byte + src/size. Gemfire's own module set, grouped by overlay slot:

| Slot | Modules |
|---|---|
| 1 | `root`, `bdata`, `bg_map` |
| 2 | `open` |
| 3 | `settei`, `event`, `command` |
| 4 | `comusr1`, `comusr2`, `comcmp`, `ending` |
| 5 | `senzen`, `sensou`, `sengo` (pre-war / war / post-war) |
| 6 | `sntanm1..5`, `sendisp` |

### Loader + boot kickoff
- `loader = $9B64` — walks the `$F800` directory comparing names (`CMP ($4A),Y`, `+$0010`/entry), on
  match `JSR $9D14` to block-copy the module (copy also at `$9D57`).
- Boot: `$8057` sets the archive pointer, reads `root`'s entry, copies it to WRAM bank `$7E`, runs PPU
  init, then **`JML [$809C]` = `$7E:2000`** → executes `root` in WRAM. `module_bases.root = $2000`
  (resident, same as rot3k2). Bytecode is then run via the `$8006` ABI → `$AB96` → `$A340`.

### Operand-fetch helpers (just below `$A996`, as in rot3k2)
`$A93E`→1 byte (sign-extend), `$A96C`→2, `$A974`→2 (word into `$00`).

## Validation — `native_floor --game gemfire`
```
instructions : 6414      code bytes : 13651 / 32768 (41.7%)
code span    : $800F - $BB93   (above = data)      indirects : 11 unresolved
```
Clean reachability walk from all engine seeds confirms every entry point is real native code →
`code_span = [0x800F, 0xBB93]`.

## Opcode set — verified against the shared VM reference
The 218 primary + 48 extended opcodes are byte-identical to the portable VM, so they are named by the
shared **`koei-snes/data/vm_opcode_names.toml`** (no per-title opcode file — reuse > rebuild). Verified
the mapping applies to Gemfire by reading handlers: op`$00`–`$7F` = frame load/store/push/const,
`$81`=`ldA g8`, `$AD`=blkcopy, `$AE`=sp_adj, `$B7`=extended prefix, `$D5/$D6/$D8`=switch/jmp/brz,
**`$E9`=hostcall** (IMM(3) — the real hostcall; op`$00` is NOT one).
- **One divergence vs ROTK2:** same 38-dead/218-real count, but the dead *slot* moved — Gemfire makes
  **`$80` dead** (→`$A932`) and **revives `$FF`** (own handler `$A934`). ROTK2 was the reverse.

## Native kernel routines — full coverage
`data/native/routines.toml` = **88 named bank-$00 routines**, derived by reading handlers +
hardware/WRAM fingerprinting (`native_walk`, built on `koei-snes syscall_probe.probe`). Families:
VM spine (interpreter/tables/fetch-helpers), syscall dispatch, the module loader (`find_module $9B56`
→ slot-find `$9D14` → `block_copy $9D57` → `mvn_copy $9D93` → `$006C`), the **gfx decompressor**
(`$9885`+`$997B`), **coord transform** (`$9CD5`), and the helper fleet: the **PPU DMA transfer family**
(`gpu_dma_transfer $854E` + descriptor builder `$90DF` + VRAM/OAM/palette variants), DMA channels 0/1/5-7,
math (`divide16 $8D71`, `multiply_accum $B6EC`), APU send, Mode7 matrix, and the `fx_dispatch`/`fx_op_*`
effect handler family.

**Coverage check** (JSR/JSL call-target census over `$800F-$BB93`): **0 genuine anonymous helper subs
remain**; the only unnamed call targets are opcode-handler bodies in `$A340-$AF12` (covered by the
opcode table). ~11 register-less ALU/calc helpers are named but flagged *(tentative)* pending a
runtime-value trace.

## Independently-derived, oracle-pending
Convergences with rot3k2 that were **derived here, not copied** — confirm against the public twins:
**218 real opcodes**, `$B7` prefix, 48-entry extended table, `root@$2000`. Genuine **differences**:
RESET `$800F`/5 trampolines, and **82 syscalls vs 69**.

## Bytecode call convention — per-routine native trampoline
Each bytecode routine is prefixed by a 5-byte **native trampoline**: `20 87 32` = `JSR $3287`
(the module launcher) + a 2-byte inline param (`00 00` / `FE FF`). `call.n` (`$AC`) does **not** set
the VM PC — it `JML [$00]` to `$7E:target` (native), runs `JSR $3287`, which reads the param, sets
`$06 = target + 5`, and re-enters the VM. So a call target points at the trampoline; the **bytecode
body is at target + 5**. (Cousin of L'Empereur's `$E2E3` trampoline. rot3k2 uses `JSR $A2E6` / offset 0.)

This is now profile-driven in `koei-snes/tools/games.toml [gemfire]`:
`routine_sig = [0x20,0x87,0x32]`, `routine_body_offset = 5`. `vm_callgraph`/`vm_walk` seed from the
trampoline signature and decode the body at +offset; rot3k2 (no keys) keeps its original path.
Two tool fixes made it walk: (a) `operand_size` now auto-derives fetch-helper advances (follow the
JSR callee) instead of a hand-list — fixed 24 Gemfire opcodes, rot3k2 0 changes; (b) the sig+offset
above. Result: **root = 146 bytecode routines** (31 leaves), rot3k2 unchanged.

## Next
Walk the WRAM modules, root first (146 routines; name bottom-up from leaves). Then the phase modules
(settei/event/command → senzen/sensou/sengo …), cross-referencing the extracted strings + syscalls.
