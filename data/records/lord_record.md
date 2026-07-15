# Lord record — field layout (`lord_table` @ WRAM `$7E:C331`)

The central per-lord/ruler record. **Base `$C331`, stride `36` (`$24`), ~30 (`$1E`) slots.**
Accessor `rec_ptr_lord` (root `$3D98`) = `$C331 + g[$0B]*$24` (decoded: `ldA.b $0B; ldC #$24; mul16;
ldC #$C331; add`). Field access idioms (all grounded by reading the native opcode handlers):
- **read byte** `<load ptr into regA>; addA #N; ldA.b[p]` — `$D3` = `LDA ($0A),Y` (ptr=regA, Y≈0), offset folded into regA by `addA`.
- **read word** same but `ldA.mem` (`$B0`, 16-bit).  **write byte** `stA.b[pop]` (`$D4`).
- `addA #N`: `$7N` (nibble, offsets 0–15) or `$8F NN` (byte, offsets ≥16).
- The `$FDA4` menu/candidate buffer is a **mirror of this record** (same offsets); most reads route through it.

Offsets `1/3/5/7` are the high bytes of the `0/2/4/6` words (not separate fields).

| off | size | field | conf | evidence (routine / string) |
|----:|------|-------|------|------------------------------|
| `$00` (0) | word | **lord identity / validity key** (nonzero = live slot; `0` = empty) | struct=high, sem=med | `rec_field_is_ff $4111` & `rec_valid_chk $4187` read `word@0`, treat `0` as empty; `rec_ptr_lord` frame census shows `+0` read+written as word |
| `$02` (2) | word | **gold** (resource, cap `$03E7`=999) | struct=high, sem=med | `add_two_stats_capped` (comusr1 `$6960`) writes `+2` & `+4` via `stat_add_cap_w #$03E7`; `+2` read 21× as word; economic pair transferred together (plunder/annex) |
| `$04` (4) | word | **food / rice** (resource, cap 999) | struct=high, sem=med | same helper writes `+4`; read 14× as word |
| `$06` (6) | word | **soldiers / troops** (cap 999) | struct=high, sem=high | AI maximizes `+6`: `comcmp $68CC/$6968/$6D6B` do `ldA.mem +6` → `ge.u`/`le.u` compare vs `$FDA4+6`, threshold `$012C`=300, `mul16` by weight table `$8056`; `add_lord_stat_capped $67D5` adds to `+6`; read 21× |
| `$08` (8) | byte | **0–100 stat — likely loyalty** (raised by give-gold/food; disaster lowers) | struct=high, sem=low-med | `comusr1 $68FD` (develop/give) reads `+8`, `== $64`(100) "maxed" test + `$5A`(90) threshold; `event_fire` region modifies it; AI reads `+8` (comcmp ×7). String `loyalty_cannot_be_increased` fits the cap-100 gate |
| `$09` (9) | byte | **rating / ability** (war or political ability) | struct=high, sem=low | AI scoring reads `+9` (comcmp `$67B3/$684F/$6F80`…, ×8) |
| `$0A` (10) | byte | **rating / ability** (the other of war/political) | struct=high, sem=low | AI scoring reads `+10` (comcmp `$6868/$6FA6`…, ×6) |
| `$0B`–`$0D` | ? | unknown | — | not observed via lord-pointer idioms |
| `$0E` (14) | byte | **home castle / province id** (`$FF` = no castle → dead/empty slot) | high | `rec_field_is_ff $4111` tests `+14 == $FF`; `assign_lord_field $6977` reads `+14` → passes to `castle_field`; `apply_transfer_amount` locates the castle via `+14`; **hottest field, read 31×**; copied lord→lord on defection/rulership transfer (`comusr2 $6727/$6749`) |
| `$0F` (15) | byte | **status / relation flag bits** | med | AND-masked (`ldA.b[p]; and $00FD` → clear bit) in defection / `cmd_appoint_ruler` / death routines (`comcmp $673A`, `sengo $7894`) |
| `$10`–`$23` (16–35) | 20 B | unknown / reserved | gap | no accesses seen via the record idioms — likely unit-slot refs / items(gems) / name-table key; the display **name** lives in the separate `dunmoor` alt-name table (stride 21), not inline |

## Summary

The 36-byte lord record leads with a 6-byte **resource/strength triad** — three word fields at
`+2/+4/+6`, each capped at 999 — of which `+6` is **soldiers** (high confidence: it is the value the
comcmp AI compares and maximizes, weights, and thresholds at 300), with `+2/+4` the two economy words
(**gold/food**, medium confidence on the exact pairing). A `word@0` acts as the slot-identity/validity
key. Three byte stats at `+8/+9/+10` are per-lord ratings — `+8` is a 0–100 stat gated at its cap
(most plausibly **loyalty**), `+9/+10` the **war/political abilities** the AI scores (semantics not yet
pinned to a label). The single most-referenced field is `+14` = **home castle/province id**, whose `$FF`
sentinel is the canonical empty-slot test; `+15` carries **status/relation flag bits** toggled on
defection, appointment, and death. The record's back half (`+16..+35`) is not touched by the
pointer+offset idioms and remains unmapped. All offsets, sizes (byte vs word), and the access mechanism
were decoded directly from the ROM (opcode-handler-verified); only the human-readable *labels* for
`+2/+4/+8/+9/+10` carry residual uncertainty and are marked accordingly.
