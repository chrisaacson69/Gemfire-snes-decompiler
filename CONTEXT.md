# CONTEXT — gemfire-snes-decompiler entry point

**What:** RE of Gemfire (USA) on SNES. **2nd KOEI SNES target** — a deliberate repeat of the
ROTK2-SNES reversal, this time with the NES twin (`GemFire-decompiler`) already **public & complete**
as an oracle.

**The shared engine is `koei-snes`.** The bytecode-VM toolchain
(vm_opcodes/vm_disasm/vm_walk/vm_semantics/syscall_probe/native_floor) + opcode reference live there,
profile-driven via `koei-snes/tools/games.toml [gemfire]`. This repo keeps the **title-specific**
parts: the ROM, `data/syscall_names.toml` (Gemfire's 82 syscalls, as named), the recon docs, and the
per-module `.src`/`.mlb`. Run the VM tools with `--game gemfire` from `../koei-snes/`.

**Rules ladder:** kernel (`~/.claude/CLAUDE.md`) → vault project SDK (`projects/CLAUDE.md`)
→ `../snes-decompiler/` (CPU/hardware) → `../koei-snes/` (engine) → this repo.

## The method — derive fresh, borrow names, confirm with oracles

The #1 discipline for this title (per Chris): **every constant is derived from Gemfire's own ROM.**
Prior projects (`rot3k2`, `rot3k2-snes`, the public NES `GemFire-decompiler`) are **post-hoc
oracles** — used to *confirm* an independently-derived finding at the end, never to fill a gap.
KOEI names are reused for cross-project consistency **only after** the disassembly shows what a
routine does. (This discipline already paid off in recon #0: tracing the real main loop `$A340`
corrected a first-pass mislabel that copying ROTK2 would have baked in — see `docs/00-recon.md`.)

## Read order

1. This file.
2. `../koei-snes/docs/engine.md` — shared engine architecture.
3. `docs/00-recon.md` — the Gemfire dispatch-spine derivation (header → VM tables → syscalls → loader).
4. `../snes-decompiler/` (CPU substrate) · `../GemFire-decompiler/` (NES oracle) · `../rot3k2-snes-decompiler/` (SNES sibling oracle).

## Current state — engine profile derived + validated

- ✅ Recon #0/#1: header (LoROM, 1 MiB, RESET `$800F`) + **full VM dispatch spine derived from the
  ROM** and written to `[gemfire]` in `koei-snes/tools/games.toml`.
- ✅ `native_floor --game gemfire` validates the profile end-to-end: 6414 native instructions,
  code span `$800F–$BB93`.
- ⬜ **Next:** name the **82 syscalls** (vs rot3k2's 69 → ~13 new services; what features do they add?);
  add `--game` plumbing to `vm_opcodes`/`vm_disasm`; dump the 218 opcodes; walk the WRAM modules.
