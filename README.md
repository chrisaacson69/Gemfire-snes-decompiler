# Gemfire-snes-decompiler

Reverse engineering of **Gemfire (USA)** on the SNES — the **2nd KOEI SNES title**, a repeat of the
ROTK2-SNES experiment. The shared bytecode-VM engine lives in **`koei-snes`** (profile `[gemfire]`);
this repo holds the title-specific parts (ROM, recon docs, per-module data + source, `.mlb`).

**The experiment:** derive every constant *fresh* from Gemfire's ROM (never copied from `rot3k2` or
the public NES `GemFire-decompiler`), then use those prior projects only as **post-hoc oracles** to
confirm. Names are borrowed from the KOEI line for consistency **after** the code says what it is.

- Entry point: **`CONTEXT.md`** → `docs/00-recon.md`.
- Engine: `../koei-snes/docs/engine.md`; run VM tools with `--game gemfire` from `../koei-snes/`.
- CPU substrate: `../snes-decompiler/`. NES oracle: `../GemFire-decompiler/` (public). SNES sibling
  oracle: `../rot3k2-snes-decompiler/`.

## Status — engine profile derived + validated (recon #0/#1)

`[gemfire]` profile complete in `../koei-snes/tools/games.toml`; `native_floor --game gemfire` walks
6414 instructions clean (code span `$800F–$BB93`). See `docs/00-recon.md`.
