# Officer / Unit record layout — `$C0B1` (and the `$C795` / `$C039` / creature-type siblings)

Derived fresh from the Gemfire (USA) ROM (data-flow pass over the named bytecode routines).
WRAM game state lives in bank `$7E`. Every stride and offset below is traced to a specific
routine + bytecode; confidence is marked per row. Gaps left as `?`.

## Strides — pinned from the `rec_ptr_*` accessor bodies (all HIGH)

Each `rec_ptr_X` is `base + g[$0B]*stride`. The stride is whatever the body loads into regC
right before `mul16` (`$B5`); `rec_idx_X` divides by the same constant (cross-check).

| Table | Accessor (body) | Bytecode | Stride | Base | # records |
|---|---|---|---|---|---|
| `$C0B1` **officer/unit** | `rec_ptr_c0b1` (`$3E2E`) | `A0 0B 00 · 5A · B5 · 8C B1 C0 · BB` = `g[$0B]`, `ldC #$0A`, `mul16`, `ldC #$C0B1`, `add` | **10** (`$0A`) | `$C0B1` | **64** (`$C331-$C0B1 = $280 = 64×10`) |
| `$C795` **battle troop-slot** | `rec_ptr_c795` (`$6411`, sensou) | `A0 0B 00 · 57 · B5 · 8C 95 C7 · BB` = `ldC #$07`, `mul16`, `+$C795` | **7** | `$C795` | ? |
| `$C039` **castle/province** | `rec_ptr_c039` (`$3F5F`) | `A0 0B 00 · D2 D2 · 8C 39 C0 · BB` = `shl·shl` (×4), `+$C039` | **4** | `$C039` | ? |
| creature-**type** table | `rec_ptr_unit` (`$3EA4`) | `A0 0B 00 · 8B 12 · B5 · 8C 92 4C · BB` = `ldC #$12`, `mul16`, `+$4C92` | **18** (`$12`) | `$4C92` | ? |

The stride constant for `$C0B1`/`$C795` is loaded by a single-byte `loadc` opcode
(`$50-$5F`): its native handler is `TXA; AND #$0F; STA regC` — so `$5A → regC = $A = 10`
and `$57 → regC = 7`. (Opcode `$5A`'s low nibble **is** the constant; verified against the
handler at `$00:A4E3`.)

**Two distinct "unit" concepts — do not conflate:**
- `$C0B1` (stride 10) = the **per-instance officer/unit roster** (64 slots). Its *name* is
  **not** stored in-record: `c0b1_name_ptr` = `rec_idx_c0b1 → name table (base "Ander" $469C)`.
- `rec_ptr_unit`/`$4C92` (stride 18) = the **static creature-TYPE catalogue** (`$4C92`="Ogre",
  `$4E1E`="Dragon", …). Each 18-byte record **starts with the type-name string** (the `unit_field_*`
  accessors call `name_output` on `rec_ptr_unit+$10/$11`). This is the giant/dragon/soldier stat
  table, indexed by a type id — separate from `$C0B1`.

---

## `$C0B1` officer/unit record — field layout (stride 10)

| Offset | Size | Field | Conf | Evidence |
|---|---|---|---|---|
| +0 | 1 | ? (unit/creature type index — tentative) | LOW | unit-detail panels read `rec[0]`→`rec_ptr_unit`, but on those paths the record is a `$C331`-embedded array / buffer, not confirmed `$C0B1` |
| +1 | 1 | ? (displayed `%3d` count — tentative) | LOW | same paths (`format_print` `$7AAB`="…%3d") |
| +2 | 1 | stat byte (power component) | MED | `redistribute_forces` sums `c0b1[+2]+[+3]+[+4]` as an officer "strength" to compare two castles' officers (`$67F0-$680F`); records reached via `castle_field`→`rec_ptr_c0b1` |
| +3 | 1 | stat byte (power component) | MED | " |
| +4 | 1 | stat byte (power component) | MED | " |
| +5 | 1 | ? | LOW | appears in taint scan only; unconfirmed |
| +6 | 1 | **owner lord id** (assignment / grouping key) | HIGH | `redistribute_forces` (`$6875`): if `c0b1[+6]==oldlord($FFE8)` → set `c0b1[+6]=newlord($FFE9)` (officer reassignment). `browse_family_lords` iterates all 64 `$C0B1` (stride 10) counting records whose `[+6]` matches a selected lord's. `c0b1_field_get` (`$3F85`) reads `+6`. `settle_unit_troops`/`transfer_castle_unit` clear `[+6]=0` when deploying a unit into a castle |
| +7 | 1 | **type/class category** (low nibble); high nibble = flags? | HIGH (lo) | `counter_switch` (`$4073`) reads `rec[+7] & $0F` → `switch2` to tally by category; called by `count_by_type` which proves the record is `$C0B1` via `rec_idx_c0b1(fr[C])`. Same `[+7]&$0F → switch2` idiom in `redistribute_forces` (`$6896`) and `pack_unit_stats`. High nibble is masked off (unread here) |
| +8 | 1 | status/location byte (`$FF` = none/unassigned) | MED | `redistribute_forces` sets `c0b1[+8]=$FF` on reassignment (`$688A`) |
| +9 | 1 | counter/flag (reset to 0) | MED | `redistribute_forces` sets `c0b1[+9]=0` on reassignment (`$6891`) |

**Reassignment write-set (the clearest multi-field evidence, `redistribute_forces` `$6882-$6895`):**
matching an officer by `[+6]==oldlord` then writing `[+6]=newlord; [+8]=$FF; [+9]=0`.

Notes / open items:
- `is_special_unit` (`$403C`) tests the **record index** (`rec_idx_c0b1 ∈ {$22,$23,$3D,$3E}`),
  not a field — those four slots (34,35,61,62) are flagged specially.
- The typed helpers `rec_field_get`/`set_rec_bits` (`$3FBA`) use a `$0D` field-descriptor with a
  nibble mask (`AND $F0` / `OR`), i.e. some bytes are **bit-packed** (two sub-fields per byte);
  offset `+7` is one such byte (low nibble = category). A descriptor-tracking pass would resolve
  the remaining nibble fields (+5/+8/+9 and +7-high).

---

## `$C795` battle troop-slot record (stride 7) — partial

| Offset | Size | Field | Conf | Evidence |
|---|---|---|---|---|
| +0 | 2 | troop count (word) | MED | `build_slot_coords` (`$6BEB`, sensou) sums the word at `c795[+0]` across 4 consecutive slots; `rec_ptr_c795` stride 7 |
| +2..+6 | 5 | ? (position / facing / flags) | LOW | `build_slot_coords` also emits per-slot (x,y) pairs; `clear_grid_flags` AND-masks each entry |

Per-slot battle strengths/ids are held in dedicated WRAM vars, not this record
(`$C7EF`/`$C7F0` = attacker/defender id, `$C7F1`/`$C7F5` = strengths; ROM `$A862` = per-unit
strength table indexed by unit id).

## `$C039` castle/province record (stride 4) — partial

| Offset | Size | Field | Conf | Evidence |
|---|---|---|---|---|
| +1 | 1 | assigned officer/unit id (`$FF` = empty slot) | HIGH | `castle_field` (`$3F72`) reads `c039[+1]` → uses it as a `rec_ptr_c0b1` index; `transfer_castle_unit`/`settle_unit_troops` scan for `c039[+1]==$FF` then write the unit id there |
| +0 | 1 | slot type/flag (const `$0B`=11 written on placement) | LOW | `transfer_castle_unit` `$6C64` writes `c039[+0]=11` |
| +2 | 1 | ? (owner) | LOW | `check_castle_owner` reads `c039[+2]` |
| +3 | 1 | ? | LOW | taint scan |

## Creature-TYPE catalogue (stride 18, base `$4C92`) — partial

| Offset | Size | Field | Conf | Evidence |
|---|---|---|---|---|
| +0..? | ~16 | type name string (`"Ogre"`, `"Dragon"`, …) | HIGH | base `$4C92`="Ogre"; `unit_field_get` calls `name_output(rec_ptr_unit+$10/$11)` |
| +16..17 | 2 | type stats (attack/etc.) | LOW | `unit_field_get2`/`get3` read fields via helper `$4372`; exact stat bytes not yet traced |

---

## Method / reproduction

- Module→WRAM bases solved by brute-forcing each routine address against the
  `JSR $3287` (`20 87 32`) per-routine trampoline over the archive `$F800` source
  (bank=slot byte, offset+size in the dir entry): **root**@`$2000` (src `01:8000`),
  **settei/event/command**@`$5300` (bank 03), **sensou/sengo/senzen**@`$6400` (bank 05),
  **comusr1/comusr2/comcmp**@`$6400` (bank 04). 100% trampoline match on all.
- Bytecode operand sizes taken from each opcode's native handler (fetch-helper calls);
  `ldA.b L`-family (`$A0-$AB`) = 2-byte operand, `ldC #i16` (`$8C`) = 2-byte, frame/`loadc`
  ops (`$00-$7F`) = 0. Field-access idiom: `rec_ptr_c0b1 → ptr in frame slot`, then
  `ldA fr[n]; addA #off (op $70-$7F / $8F); ldA.b[p] ($D3)` to read or `stA.b[pop] ($D4)` to write.
