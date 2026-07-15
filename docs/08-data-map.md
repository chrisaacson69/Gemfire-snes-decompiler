# 08 — Data map (tables, offsets, assets)

Built by the **data-walk**: back-inference from the 591 named bytecode routines — every game-state
address they touch, cross-referenced with the routine that uses it. WRAM game state is bank `$7E`
(the VM PC bank); ROM tables are in the module's bank. Confidence: high = multiple routines agree;
med = single clear use; the exact **field layout** within each record is partially known (from routine
descriptions) and marked TODO where a data-flow pass is still needed.

## Record tables (WRAM `$7E`, the shared data model)
| Addr | Name | Stride | Used by | Notes |
|---|---|---|---|---|
| `$C331` | **lord_table** | 36 (`$24`) | all (×22) | ~30 (`$1E`) lords/rulers; the central record. `rec_ptr_lord`/`rec_idx_lord`. Alt-name table base `dunmoor` (+stride 21). |
| `$C0B1` | **unit_table** | — | comusr2/event/root/sengo/settei | units/officers. `rec_ptr_c0b1`/`rec_idx_c0b1`; name table base `ander`. |
| `$C039` | **castle_table** | — | many | castles/provinces. `rec_ptr_c039`/`rec_idx_c039`; name table `lankshire`. |
| `$C795` | **battle_troop_table** | — | sensou | per-slot troop counts in battle. `rec_ptr_c795`. |
| `$C773` | **active_lord_ids** | list | every module (×27) | the participating-lord id roster the AI + battle iterate. |
| `$C77B` | unit_slot_list | list | command/sensou/senzen | secondary per-lord unit-slot list. |
| `$C884/$C888/$C90A` | aux record areas | — | command/comusr2/sengo | work/record areas (field-layout TODO). |

## Turn / game state (WRAM `$7E`)
| Addr | Name | Notes |
|---|---|---|
| `$C007` | **cur_month** | advanced by event `event_main`; drives seasonal disaster table. |
| `$C005/$C006` | **cur_year** | |
| `$C771` | **game_state_flag** | the pervasive control byte — set on game-over ("Everyone has died!"), restart/continue, overlay hand-off. Read/written across all modules (×19). |
| `$C028/$C029` | lord-status pair | root `chk_c028_c029`. |

## Battle combat parameters (WRAM `$7E`, set by senzen/sensou)
`$C7E5` attacker rec ptr · `$C7E7` defender rec ptr · `$C7DB/$C7DC` outcome codes · `$C7ED` combat-active
gate · `$C7EF/$C7F0` attacker/defender ids · `$C7F1/$C7F3` current strengths · `$C7F5` strength.

## AI working state (WRAM `$7E`, comcmp)
`$FDAA` **allegiance/relation table** (per-lord) · `$FDCC` count · `$FDC8/$FDCA/$FDCD-CF` per-lord
snapshot the AI routines read · `$FDD0/$FDD2` **decision slots** (chosen lord/action).

## Menu / battle working buffers (WRAM `$7E`)
`$FDA4/$FDA6/$FDA8` menu selection state · `$FF00` **battle tile grid** (cell hi-nibble `$F0` = terrain/
occupancy, fence tile `$60`) · `$FF58/$FF5C/$FF68` dir-offset buffers · `$FF76` reach-cost buffer ·
`$FEFE` HDMA/scroll scratch · `$51F2/$51F4` cursor position (root).

## ROM lookup tables
- **AI (comcmp):** `$7568/$7574/$8056` lord-scoring weight tables · `$8066` action-dispatch jump table.
- **Combat (sensou):** `$A862` per-unit strength table · `$A87D` damage divisor · `$A847` unit-class attr ·
  `$AACE/$FF58` dir offsets · `$AAD8/$AADA` 5×5 range/move templates (stride `$19`=25) ·
  `$AAB4/$AA9A` formation tables · `$A5C6/$A5D6` terrain-odds tables.
- **Name tables:** `dunmoor` (lords), `ander` (units), `lankshire` (castles), `$8582` (items, comusr2).
- **Message/string tables:** `$4670/$465C/$4696/$4610` (root messages), `$6279` (command).

## Assets (sprite banks + compressed gfx)
- **Sprite banks:** `$351A/$A6D6` (battle effects, sensou) · `$1B00` tile source / `$1BE4` sprite ·
  `$8D60` cursor sprite · `$AE80`/`$92E0` icon gfx.
- **Compressed gfx** (decompressed via sys `$4C` = `sys_decompress`): scene sprite sheets loaded by
  root `load_scene_gfx` (`$BE42/$D8CC/$DA3B/$DB01/$DC87/$DD85/$DE42/$B9D0` …); battle-animation modules
  **`sntanm1-5`** + **`sendisp`** (resource archive, bank `$06`); backdrop gfx (ending/event).

## Record field layouts (data-flow pass — offsets opcode-handler-verified; labels graded)
Full detail in `data/records/lord_record.md` and `data/records/officer_unit_record.md`.

> **Label correction from the NES cross-title compare (2026-07-10):** `$C331` is the **PROVINCE**
> table, not "lord" (confirmed against NES `GemFire-decompiler` `$632D` — same stride 36 / 30 records /
> byte-identical field layout; Gold/Food/Soldiers/Farming/Protection are *province* stats). And `$C0B1`
> (64 records) is the **LEADER/lord** table (NES `$60AD`). The SNES field agents had these swapped.

**Province record — `$C331`, stride 36, 30 records** (= NES `$632D`, byte-identical):
| off | size | field | conf |
|---|---|---|---|
| `+$00` | word | identity/validity key (0 = empty slot) | high |
| `+$02` | word | **Gold** (cap 999) | high (NES-confirmed) |
| `+$04` | word | **Food** (cap 999) | high (NES-confirmed) |
| **`+$06`** | word | **Soldiers** (garrison, cap 999; AI's "max" metric) | high |
| `+$08` | byte | **Loyalty** (0–100; the `event_fire` "-$64" hits here) | high (NES-confirmed) |
| `+$09` | byte | **Farming** (0–100; `raise_farming` develops it) | high (NES-confirmed) |
| `+$0A` | byte | **Protection** (0–100; `raise_protection` develops it) | high (NES-confirmed) |
| **`+$0E`** | byte | **owner** (garrison-slot / owning-leader id, `$FF` = none) — hottest field, 31 reads | high |
| `+$0F` | byte | status flags | med |
| `+$10..$23` | ~14 B | army sub-slots (stride 4 each; NES `+16..`) + tail | partial |

**Leader/lord record — `$C0B1`, stride 10, exactly 64 records** (= NES `$60AD`; verified `$C331−$C0B1 = $280 = 64×10`):
| off | size | field | conf |
|---|---|---|---|
| `+$02/$03/$04` | byte | stat bytes summed into an officer "power" | med |
| **`+$06`** | byte | **owner lord id** (reassignment rewrites it; grouped-by for family browse) | high |
| **`+$07`** | byte | low nibble = **unit type/class** (`count_by_type` switches on it) | high |
| `+$08` | byte | status/location (`$FF` = unassigned) | med |
| `+$09` | byte | counter/flag (reset to 0 on reassign) | med |
| `+$00/$01/$05` | — | gaps — combat stats come from ROM table `$A862` by unit id, **not** in-record | low |

**Other tables:** `$C795` battle troop-slot (stride 7) · `$C039` castle/province (stride 4) · the static
**creature-type catalogue** ROM table (stride 18, base `$4C92`, each record starts with the type-name
string "Ogre"/"Dragon" — the `ander`/`ogre`-family static stats, separate from the per-instance `$C0B1`).
