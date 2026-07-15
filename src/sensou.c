
void entry() {
    return check_and_resolve_battle();
}

void rec_ptr_c795() {
    return (($B * $7) + $C795);
}

void rec_idx_c795() {
    /* udivmod */
    return (fA_C - $C795);
}

void c795_idx_valid() {
    rec_idx_c795(arg);
    return (arg <= $4);
}

void rec_ptr_c77b() {
    c795_idx_valid(arg);
    return ((arg * $D) + $C77B);
}

void bf_cell_field() {
    /* ldA.b[p] */
    return (((($D * $A) + $B) + $FF00) & $F);
}

void dispatch_battle() {
    /* ldA.b[p] */
    mem[$FFFF] = (((($D * $A) + $B) + $FF00) & $F);
    if (!(((($D * $A) + $B) + $FF00) & $F)) goto $63FA;  /* out-of-body */
    return ($FFFF - 1);
}

void bf_cell_to_slot() {
    /* ldA.b[p] */
    mem[$FFFF] = (((($D * $A) + $B) + $FF00) & $F);
    if (!$FFFF) goto $6451;  /* out-of-body */
    rec_ptr_c795($4, ($FFFF - 1));
    return ($FFFF - 1);
}

void slots_differ() {
    c795_idx_valid(arg);
    c795_idx_valid(arg, arg);
    return (arg != top);
}

void chk_slot_flag() {
    if (!mem[fA_C]) goto $64A3;  /* out-of-body */
    /* ldA.b[p] */
    if (!((fA_C + $6) & $80)) goto $64B1;  /* out-of-body */
  L64DC:
    return $1;
}

void slot_owner() {
    rec_idx_c795(arg);
    mem[$FFFD] = (arg / $5);
    if (!((arg / $5) == $4)) goto L64FD;
    rec_ptr_c77b($5, ((arg / $5) == $4));
    fA_B = (((arg / $5) == $4) + $9);
    /* ldA.b[p] */
  L64FD:
    if (!(fA_B == $FF)) goto L6507;
    goto L650A;
  L6507:
    /* ldA.b[p] */
  L650A:
    mem[$5] = (fA_B + $4);
    return $FFFD;
}

void slot_tile_probe() {
    slot_owner(arg);
    mem[$FFFF] = arg;
    if (!($FFFF < $4)) goto $6562;  /* out-of-body */
    c795_idx_valid($5, ($FFFF < $4));
    /* stA    g8 */
    mem[$FFFF] = ((($FFFF & $3) + (($FD << $4) << $4)) + $4);
    mem[$FFFF] = (($FFFF * $4) + 1);
    return $FFFF;
}

void bf_tile_at_offset() {
    mem[$FF50] = fA_C;
    mem[$FF52] = fA_D;
    /* ldA.b[p] */
    mem[$FFFF] = (fA_C + (fA_E + $AACE));
    /* ldA.b[p] */
    mem[$FFFE] = (fA_D + (fA_E + $AAD3));
    if (!($FFFF < $0)) goto $6528;  /* out-of-body */
    if (!($FFFF >= $A)) goto $6530;  /* out-of-body */
    if (!($FFFE < $0)) goto $6538;  /* out-of-body */
    if (!($FFFE >= $8)) goto $6540;  /* out-of-body */
    mem[$5] = $FFFF;
    mem[$5] = $FFFE;
    /* ldC.w  L */
    /* ldA.b[p] */
    return (((($FF52 * $A) + $A) + $FF00) & $F0);
}

void scan_range_template() {
    /* ldA.b[p] */
    fA_B = (fA_C + $3);
    /* ldA.b[p] */
    fA_A = (fA_C + $4);
    /* ldA.b[p] */
    mem[$FFF3] = (((fA_C + $6) & $C) >> $2);
    /* stA    g8 */
    fA_8 = $FE;
  L65DA:
    fA_9 = $FE;
  L65DD:
    fA_7 = (fC_9 + $AAD8);
    fA_6 = (fC_8 + $AAD8);
    /* ldA.b[p] */
    if (!$F1) goto $6613;  /* out-of-body */
    if (!(fA_7 < $0)) goto L6619;
    if (!(fA_7 >= $A)) goto L661F;
    if (!(fA_6 < $0)) goto $6625;  /* out-of-body */
    if (!(fA_6 >= $8)) goto L662B;
    /* ldA.b[p] */
    mem[$6] = (((fC_7 + $A) + $FF00) & $F);
    if (!(((fC_7 + $A) + $FF00) & $F)) goto L663D;
  L6619:
    rec_ptr_c795($6, $6, ($FFF0 - 1));
  L661F:
    slots_differ($6, ($FFF0 - 1), ($FFF0 - 1));
    if (!($FFF0 - 1)) goto $664F;  /* out-of-body */
    return $1;
  L662B:
    /* stA    g8 */
    fA_9 = (fA_9 + 1);
    if ((fA_9 >= $3)) goto L65DD;
    fA_8 = (fA_8 + 1);
  L663D:
    if ((fA_8 >= $3)) goto L65DA;
    return $0;
}

void classify_owner() {
    slot_owner(arg);
    mem[$FFFF] = arg;
    if (($FFFF == $7)) goto L665F;
    if (!($FFFF == $C)) goto $66BF;  /* out-of-body */
  L665F:
    return $1;
    return $0;
}

void scan_target_enemy() {
    slot_owner(arg);
    mem[$FFFF] = arg;
    if (!($FFFF < $13)) goto $65FC;  /* out-of-body */
    if (!($FFFF > $1A)) goto $6605;  /* out-of-body */
    return $1;
}

void scan_target_filtered() {
    slot_owner(arg);
    mem[$FFFF] = arg;
    if (($FFFF == $4)) goto L66BD;
    if (!($FFFF < $A)) goto $664D;  /* out-of-body */
    if (($FFFF > $C)) goto L66BD;
    if (!($FFFF < $13)) goto $6672;  /* out-of-body */
    if (!($FFFF > $1A)) goto $667B;  /* out-of-body */
  L66BD:
    return $1;
}

void byte_field_mask() {
    /* ldA.b[p] */
    return ((fA_C + $6) & $3);
}

void byte_field_shr() {
    /* ldA.b[p] */
    return (((fA_C + $6) & $C) >> $2);
}

void bf_cell_at() {
    /* ldA.b[p] */
    return (((fC_C + $A) + $FF00) & $F0);
}

void draw_grid_window() {
    /* ldA.b[p] */
    draw_window($2, ((fA_D << $1B00) + $6), ((fA_C << $1B00) + $6));
    return ((fA_C << $1B00) + $6);
}

void draw_bf_unit() {
    slot_owner(arg);
    /* stA    g8 */
    rec_idx_c795(arg);
    mem[$FFFF] = arg;
    if (!mem[fA_C]) goto $66E2;  /* out-of-body */
    /* addA   #i8 */
    /* stA    g8 */
    /* addA   #i16 */
    /* stA    g8 */
    /* ldA.b[p] */
    /* swapAC */
    /* stA    g8 */
    if (!($FB >= $E)) goto $67BE;  /* out-of-body */
  L6764:
    sys_vram_setaddr_3($F9, $4, $FD);
    chk_slot_flag($1E, $1F, ($FB >= $E));
    if (!($FB >= $E)) goto $66F8;  /* out-of-body */
  L678D:
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $0, $4510);
    /* addA   #i8 */
    sys_multiply((((($FFFF << $1BE4) << $1BE4) << $1BE4) + $1C34), (((($FFFF << $1BE4) << $1BE4) << $1BE4) + $1C34), (($FFFF << $1C34) << $1C34));
    goto L67C1;
    /* addA   #i8 */
    anim_step($2, $4, (($FFFF << $1C34) << $1C34));
  L67C1:
    return (($FFFF << $1C34) << $1C34);
}

void draw_bf_unit_at() {
    /* ldA.b[p] */
    fA_B = ((((fA_C + $3) << 0) + $6) * $3);
    /* ldA.b[p] */
    fA_A = (((((fA_C + $4) << $3) + $6) * $3) - 1);
    draw_bf_unit((((((fA_C + $4) << $3) + $6) * $3) - 1), (((((fA_C + $4) << $3) + $6) * $3) - 1), (((((fA_C + $4) << $3) + $6) * $3) - 1));
    return (((((fA_C + $4) << $3) + $6) * $3) - 1);
}

void draw_all_bf_units() {
    mem[$FFFD] = $0;
    fA_B = $C795;
    goto L6803;
  L67F1:
    draw_bf_unit_at($C795);
    mem[$FFFD] = ($FFFD + 1);
    fA_B = (fA_B + $7);
    /* addA   #i8 */
  L6803:
    if (($FFFD >= $A)) goto L67F1;
    return ($FFFD >= $A);
}

void anim_swap_cells() {
    if (fA_C) goto L6816;
    return fA_C;
  L6816:
    fA_8 = (fA_E != $0);
    fA_A = mem[fA_D];
    if (!fA_8) goto L6844;
    fA_9 = mem[fA_E];
    fA_B = $0;
  L6826:
    mem[$0] = fA_B;
    draw_bf_unit_at($8, fA_B);
    if (!fA_8) goto $686B;  /* out-of-body */
    mem[fA_8] = fA_B;
    draw_bf_unit_at($8, fA_B);
    sys_wait_vblank($6);
    fA_B = (fA_B + 1);
  L6844:
    if ((fA_B >= $2)) goto L6826;
    mem[(fA_B >= $2)] = fA_A;
    if (!fA_8) goto $68A4;  /* out-of-body */
    mem[fA_8] = fA_9;
    return fA_9;
}

void nop_ret() {
    return arg;
}

void anim_swap_wrap() {
    fA_B = $0;
  L6862:
    anim_swap_cells($0, $0, $1);
    fA_B = (fA_B + 1);
    if ((fA_B >= $5)) goto L6862;
    return (fA_B >= $5);
}

void move_swap_accum() {
    fA_B = mem[((fA_C << 0) + $FF54)];
    fA_8 = mem[(fA_B + $6)];
    fA_9 = (fA_B + $9);
    /* ldA.b[p] */
    if (!((fA_9 + $3) == $1)) goto $6824;  /* out-of-body */
    /* ldA.b[p] */
    if ((fA_9 < $F)) goto L68A6;
    rec_ptr_c795($8, ((fA_C * $5) + $4));
    fA_A = ((fA_C * $5) + $4);
    /* swapAC */
    fA_8 = (fA_8 + $5);
  L68A6:
    /* udivmod */
    return (fA_8 + 1);
}

void iter_unit_moves() {
    fA_8 = $0;
    fA_B = $C77B;
    goto L68D0;
  L68B9:
    move_swap_accum($C77B);
    fA_9 = $C77B;
    sub_439D($C77B, (fA_B + $4));
    fA_8 = (fA_8 + 1);
    fA_B = (fA_B + $D);
    /* addA   #i8 */
  L68D0:
    if ((fA_8 >= $2)) goto L68B9;
    return (fA_8 >= $2);
}

void check_placement() {
    fA_9 = $0;
  L68DE:
    rec_ptr_c795((((fA_9 ^ $1) * $5) + $4));
    fA_A = (((fA_9 ^ $1) * $5) + $4);
    fA_B = mem[(((fA_9 ^ $1) << $1) + $FF54)];
    if (mem[(fA_B + $6)]) goto L6916;
    if (mem[fA_A]) goto L6916;
    show_prompt_str(mem[(((fA_9 ^ $1) << $1) + $AB55)], $A576);
    mem[$C7DB] = fA_9;
    return $1;
  L6916:
    fA_9 = (fA_9 + 1);
    if ((fA_9 >= $2)) goto L68DE;
    return $0;
}

void validate_show_msg() {
    fA_A = $0;
  L6928:
    fA_B = mem[(((fA_A ^ $1) << $1) + $FF54)];
    if (mem[(fA_B + $4)]) goto L694F;
    show_prompt_str(mem[(((fA_A ^ $1) << $1) + $AB55)], $A58F);
    mem[$C7DB] = fA_A;
    return $1;
  L694F:
    fA_A = (fA_A + 1);
    if ((fA_A >= $2)) goto L6928;
    return $0;
}

void validate_target() {
    /* stA    g8 */
    /* stA    g8 */
  L6965:
    /* ldA.b[p] */
    mem[$FFFF] = ((((mem[(($FD << $FF58) + $FF5C)] * $A) + mem[(($FD << 0) + $FF58)]) + $FF00) & $F);
    if (!$FFFF) goto $6933;  /* out-of-body */
    rec_ptr_c795($9, ($FFFF - 1));
    c795_idx_valid(($FFFF - 1));
    /* stA    g8 */
    if (!($FD != $FB)) goto $694B;  /* out-of-body */
    mem[$9] = $FB;
    /* stA    g8 */
    /* stA    g8 */
    if (($FD >= $2)) goto L6965;
    if (!$F9) goto $6988;  /* out-of-body */
    show_prompt_str($9, mem[((($C7DB ^ $1) << $1) + $AB55)], $A5A9);
    return $F9;
}

void scan_slots_around() {
    /* stA    g8 */
    goto L6A0E;
  L69DD:
    bf_cell_to_slot(mem[(($FFFD << 0) + $FF5C)], mem[(($FFFD << $FF5C) + $FF58)]);
    fA_B = mem[(($FFFD << $FF5C) + $FF58)];
    if (!mem[(($FFFD << $FF5C) + $FF58)]) goto L6A02;
    c795_idx_valid($A, $FFFD, $FFFD);
  L6A02:
    if (!($FFFD != top)) goto $6A10;  /* out-of-body */
    /* stA    g8 */
  L6A0E:
    mem[$A] = ($FFFD + 1);
    if (($FFFD >= $2)) goto L69DD;
    return $FB;
}

void clear_grid_flags() {
    fA_B = $0;
    fA_A = $C795;
    goto L6A3B;
  L6A2A:
    /* ldA.b[p] */
    mem[(fA_A + $6)] = ((fA_A + $6) & $F);
    fA_B = (fA_B + 1);
    fA_A = (fA_A + $7);
    /* addA   #i8 */
  L6A3B:
    if ((fA_B >= $A)) goto L6A2A;
    return (fA_B >= $A);
}

void build_lord_list() {
    if (!fA_C) goto L6A9B;
  L6A54:
    fA_B = $C884;
    lord_name_out_b($A, $C773, $C884);
    fA_8 = $0;
    fA_9 = $0;
    goto L6A91;
  L6A66:
    /* ldA.b[p] */
    fA_7 = (fA_8 + $C773);
    if (((fA_8 + $C773) == $FF)) goto L6A97;
    rec_ptr_lord(((fA_8 + $C773) == $FF));
    fA_A = ((fA_8 + $C773) == $FF);
    msg_dispatch(((fA_8 + $C773) == $FF), ((fA_8 + $C773) == $FF));
    if (((fA_8 + $C773) == $FF)) goto L6A8E;
    fA_D = (fA_D + $2);
    /* addA   #i8 */
    mem[(fA_D + $2)] = fA_A;
    fA_9 = (fA_9 + 1);
  L6A8E:
    fA_8 = (fA_8 + 1);
  L6A91:
    if ((fA_8 >= $8)) goto L6A66;
  L6A97:
    mem[(fA_8 >= $8)] = $0;
  L6A9B:
    return fA_9;
}

void move_toward_target() {
    fA_B = ((fA_C * $D) + $C77B);
    fA_A = (((fA_C ^ $1) * $D) + $C77B);
    fA_7 = (fA_B + $9);
    fA_6 = (fA_A + $9);
    fA_2 = (mem[(fA_B + $6)] + mem[(fA_7 + 1)]);
    fA_1 = (mem[(fA_A + $6)] + mem[(fA_6 + 1)]);
    if (!(fC_1 >= $A)) goto $6AD6;  /* out-of-body */
    if (!($C7DE >= $4)) goto L6ADE;
  L6ADD:
  L6ADE:
    find_target_adjacent_b($B, $B, ($C7DE >= $4));
    if (!($C7DE >= $4)) goto L6ADD;
    if (mem[((fA_C << $4) + $FF60)]) goto L6AF9;
    goto L6B00;
  L6AF9:
  L6B00:
    mem[(fA_C + $FF64)] = $1;
    return $1;
}

void build_slot_coords() {
    fA_7 = $0;
  L6BD6:
    fA_B = mem[((fA_7 << 0) + $FF54)];
    rec_ptr_c795((fA_7 * $5));
    fA_A = (fA_7 * $5);
    fA_8 = $0;
    fA_6 = $0;
  L6BEB:
    /* swapAC */
    fA_8 = (fA_8 + $5);
    fA_A = (fA_A + $7);
    fA_6 = (fA_6 + 1);
    if ((fA_6 >= $4)) goto L6BEB;
    mem[(fA_B + $6)] = fA_8;
    fA_9 = (fA_B + $9);
    mem[(fA_9 + 1)] = mem[fA_A];
    fA_7 = (fA_7 + 1);
    if ((fA_7 >= $2)) goto L6BD6;
    return (fA_7 >= $2);
}

void tbl_a5c6_lookup() {
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    return (((((fA_C + $5) << 0) << 0) + (fA_D + $5)) + $A5C6);
}

void calc_attack_odds() {
    scan_target_enemy(arg);
    if (!arg) goto $6C77;  /* out-of-body */
    if (mem[fA_C]) goto L6C40;
    mem[mem[fA_C]] = $1;
  L6C40:
    return $1;
}

void calc_attack_odds_b() {
    scan_target_enemy(arg);
    if (!arg) goto $6CA7;  /* out-of-body */
    fA_B = mem[fA_C];
    /* udivmod */
    sub_439D($C, fA_B, fA_B);
    return fA_B;
}

void update_slot_44bc() {
    rec_ptr_c77b(arg);
    fA_B = arg;
    /* ldA.b[p] */
    fA_A = (fA_B + $8);
    fA_9 = mem[fA_C];
    sub_44BC($32, mem[fA_C], mem[fA_C]);
    return (mem[fA_C] + 1);
}

void calc_odds_core() {
    fA_9 = mem[fA_C];
    /* ldA.b[p] */
    fA_6 = mem[((((fA_D + $2) >> $4) << $4) + $AAB4)];
    /* ldA.b[p] */
    fA_5 = mem[((((fA_C + $2) & $F) << $F) + $AA9A)];
    /* udivmod */
    /* udivmod */
    /* stA    g8 */
    tbl_a5c6_lookup($A, (fC_5 * $A), (fC_5 * $A));
    sub_44BC(mem[(((fC_5 * $A) << $D) + $A5D6)], $DE);
    /* stA    g8 */
    sub_44BC($20, (fC_6 - $A5D6), $DE);
    /* stA    g8 */
    sub_439D($DE, (fC_6 - $A5D6));
    calc_attack_odds_b((fC_6 - $A5D6));
    return (fC_6 - $A5D6);
}

void predict_combat() {
    scan_target_enemy(arg);
    if (!arg) goto $6CC8;  /* out-of-body */
    calc_odds_core($C, arg, arg);
    goto L6D4D;
    /* ldA.b[p] */
    fA_4 = mem[((((fA_C + $2) & $F) << $F) + $AA9A)];
    /* ldA.b[p] */
    fA_3 = mem[((((fA_D + $2) >> $4) << $4) + $AAB4)];
    rec_ptr_c77b(mem[((((fA_D + $2) >> $4) << $4) + $AAB4)]);
    fA_B = mem[((((fA_D + $2) >> $4) << $4) + $AAB4)];
    /* ldA.b[p] */
    fA_A = (fA_B + $8);
    fA_9 = mem[fA_C];
    /* udivmod */
    sub_44BC($9, (fA_9 + 1), (fA_A >> $3));
    fA_8 = ((fA_A >> $3) + 1);
    sub_44BC($F, ((fA_A >> $3) + 1), ((fA_A >> $3) + 1));
    fA_7 = ((fA_A >> $3) + 1);
    tbl_a5c6_lookup($A, ((fA_A >> $3) + 1), ((fA_A >> $3) + 1));
    sub_44BC(mem[((((fA_A >> $3) + 1) << $3) + $A5DC)], mem[((((fA_A >> $3) + 1) << $3) + $A5DC)]);
    fA_6 = mem[((((fA_A >> $3) + 1) << $3) + $A5DC)];
    sub_44BC($20, (fC_3 - $A5DC), (fC_3 - $A5DC));
    fA_5 = (fC_3 - $A5DC);
    sub_439D((fC_3 - $A5DC), (fC_3 - $A5DC));
  L6D4D:
    calc_attack_odds((fC_3 - $A5DC));
    calc_attack_odds((fC_3 - $A5DC));
    (fC_3 - $A5DC) = build_slot_coords();
    return (fC_3 - $A5DC);
}

void predict_combat_full() {
    scan_target_enemy(arg);
    if (!arg) goto $6DD8;  /* out-of-body */
    calc_odds_core($D, arg, arg);
    goto L6E50;
    fA_B = mem[fA_D];
    fA_A = mem[fA_C];
    update_slot_44bc(mem[fA_C]);
    fA_9 = mem[fA_C];
    update_slot_44bc(mem[fA_C]);
    fA_8 = mem[fA_C];
    /* ldA.b[p] */
    fA_7 = mem[((((fA_D + $2) >> $4) << $4) + $AAB4)];
    /* ldA.b[p] */
    fA_6 = mem[((((fA_C + $2) & $F) << $F) + $AA9A)];
    /* udivmod */
    fA_5 = (fC_7 * $A);
    /* udivmod */
    fA_4 = (fC_6 * $A);
    calc_stat_capped((fC_6 * $A), (fC_6 * $A));
    fA_3 = (fC_6 * $A);
    fA_2 = (fC_3 - $A);
    fA_1 = (fC_3 * $A);
    fA_0 = (fC_2 * $A);
    /* stA    g8 */
    set_flag_51F6($64, $15);
    /* addA   #i8 */
    sub_44BC((fC_0 + $A), (fC_0 + $A));
    /* stA    g8 */
    sub_44BC($E6, (fC_0 + $A), $E4);
    /* stA    g8 */
    /* udivmod */
    /* udivmod */
    /* stA    g8 */
    tbl_a5c6_lookup($A, (($E2 + fC_3) + 1), (($E2 + fC_3) + 1));
    sub_44BC(mem[(((($E2 + fC_3) + 1) << fC_3) + $A5E2)], $E0);
    /* stA    g8 */
    sub_439D($E0, mem[(((($E2 + fC_3) + 1) << fC_3) + $A5E2)]);
    set_flag_51F6($64, $15);
    /* addA   #i8 */
    sub_44BC(mem[(((($E2 + fC_3) + 1) << fC_3) + $A5E2)], mem[(((($E2 + fC_3) + 1) << fC_3) + $A5E2)]);
    /* stA    g8 */
    sub_44BC($E6, mem[(((($E2 + fC_3) + 1) << fC_3) + $A5E2)], $DE);
    /* stA    g8 */
    /* udivmod */
    /* udivmod */
    /* stA    g8 */
    tbl_a5c6_lookup($A, (($DC + fC_2) + 1), (($DC + fC_2) + 1));
    sub_44BC(mem[(((($DC + fC_2) + 1) << fC_2) + $A5E8)], $DA);
    /* stA    g8 */
    sub_439D($DA, mem[(((($DC + fC_2) + 1) << fC_2) + $A5E8)]);
  L6E50:
    calc_attack_odds(mem[(((($DC + fC_2) + 1) << fC_2) + $A5E8)]);
    calc_attack_odds(mem[(((($DC + fC_2) + 1) << fC_2) + $A5E8)]);
    mem[(((($DC + fC_2) + 1) << fC_2) + $A5E8)] = build_slot_coords();
    return mem[(((($DC + fC_2) + 1) << fC_2) + $A5E8)];
}

void predict_combat_tail() {
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_B = (((fA_D + $3) - (fA_C + $3)) + $2);
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_A = (((fA_D + $4) - (fA_C + $4)) + $2);
    if (!(fA_B < $0)) goto $6E1D;  /* out-of-body */
    if (!(fA_B >= $5)) goto $6E23;  /* out-of-body */
    if (!(fA_A < $0)) goto $6E29;  /* out-of-body */
    if (!(fA_A >= $5)) goto $6E2F;  /* out-of-body */
    /* ldA.b[p] */
    mem[(fA_C + $5)] = ((fC_B + $5) + $AB3C);
    return ((fC_B + $5) + $AB3C);
}

void initiate_combat() {
    predict_combat_tail(arg, arg);
    anim_swap_wrap(arg, arg);
    slot_owner(arg);
    mem[$C7EF] = arg;
    slot_owner(arg);
    mem[$C7F0] = arg;
    mem[$C7F1] = mem[fA_C];
    mem[$C7F5] = mem[fA_D];
    predict_combat_full(mem[fA_D], mem[fA_D]);
    mem[$C7F3] = mem[fA_C];
    mem[$C7F7] = mem[fA_D];
    resolve_battle(mem[fA_D], mem[fA_D]);
    /* ldA.b[p] */
    mem[(fA_C + $6)] = ((fA_C + $6) | $80);
    return ((fA_C + $6) | $80);
}

void initiate_combat_b() {
    predict_combat_tail(arg, arg);
    anim_swap_wrap(arg, arg);
    slot_owner(arg);
    mem[$C7EF] = arg;
    slot_owner(arg);
    mem[$C7F0] = arg;
    mem[$C7F1] = mem[fA_C];
    mem[$C7F5] = mem[fA_D];
    predict_combat(mem[fA_D], mem[fA_D]);
    mem[$C7F3] = mem[fA_C];
    mem[$C7F7] = mem[fA_D];
    resolve_battle(mem[fA_D], mem[fA_D]);
    /* ldA.b[p] */
    mem[(fA_C + $6)] = ((fA_C + $6) | $80);
    return ((fA_C + $6) | $80);
}

void place_unit_tile() {
    /* ldA.b[p] */
    fA_B = (($D - (fA_C + $3)) + $2);
    /* ldA.b[p] */
    fA_A = (($F - (fA_C + $4)) + $2);
    if (!(fA_B < $0)) goto $6FD1;  /* out-of-body */
    if (!(fA_B >= $5)) goto $6FD7;  /* out-of-body */
    if (!(fA_A < $0)) goto $6FDD;  /* out-of-body */
    if (!(fA_A >= $5)) goto $6FE3;  /* out-of-body */
    /* ldA.b[p] */
    mem[(fA_C + $5)] = ((fC_B + $5) + $AB3C);
    draw_bf_unit_at($F, $F, ((fC_B + $5) + $AB3C));
    return ((fC_B + $5) + $AB3C);
}

void add_slot_stat_cap() {
    /* udivmod */
    fA_B = ((mem[fA_C] + 1) * $6);
    rec_ptr_c77b(((mem[fA_C] + 1) * $6));
    /* ldA.b[p] */
    /* udivmod */
    /* swapAC */
    fA_B = (fA_B + $14);
    min_u($64, (fA_B + $14));
    return (fA_B + $14);
}

void apply_stat_change() {
    arg = check_query_ne();
    fA_B = arg;
    fA_A = $0;
    show_status_msg((fA_C + $9));
    fA_9 = $0;
  L6FB6:
    if (fA_B) goto L6FBE;
    if (fA_A) goto L6FDE;
  L6FBE:
    if (!fA_B) goto $6F8A;  /* out-of-body */
    fA_B = check_query_ne($F);
    fA_B = fA_B;
    goto L6FCD;
    fA_B = check_query_ne();
    fA_A = fA_B;
  L6FCD:
    sys_wait_vblank($1);
    fA_9 = (fA_9 + 1);
    if ((fA_9 >= $28)) goto L6FB6;
  L6FDE:
    (fA_9 >= $28) = msg_play_sfx();
    return (fA_9 >= $28);
}

void stat_change_check() {
    add_slot_stat_cap(arg);
    check_flag_ge(arg);
    return arg;
}

void build_fence() {
    place_unit_tile(arg, arg, arg);
    /* ldA.b[p] */
    mem[(fA_C + $6)] = ((fA_C + $6) | $80);
    apply_stat_change($0);
    ((fA_C + $6) | $80) = msg_play_sfx();
    stat_change_check(((fA_C + $6) | $80));
    if (!((fA_C + $6) | $80)) goto $7044;  /* out-of-body */
    mem[((fC_D + $A) + $FF00)] = $60;
    draw_grid_window($60, $60);
    return $1;
    return $0;
}

void build_fence_b() {
    place_unit_tile(arg, arg, arg);
    /* ldA.b[p] */
    mem[(fA_C + $6)] = ((fA_C + $6) | $80);
    apply_stat_change($1);
    ((fA_C + $6) | $80) = msg_play_sfx();
    stat_change_check(((fA_C + $6) | $80));
    if (!((fA_C + $6) | $80)) goto $70BD;  /* out-of-body */
    mem[((fC_D + $A) + $FF00)] = $0;
    draw_grid_window($0, $0);
    return $1;
    return $0;
}

void set_cell_bit7() {
    /* ldA.b[p] */
    mem[(fA_C + $6)] = ((fA_C + $6) | $80);
    return ((fA_C + $6) | $80);
}

void animate_unit_move() {
    mem[$FF66] = $0;
    mem[$FFFA] = $0;
    classify_owner($0);
    mem[$FFFC] = $0;
    rec_idx_c795($0);
    fA_7 = $0;
    if ($FF68) goto L709E;
    return $0;
  L709E:
    fA_8 = $0;
  L70A0:
    /* ldA.b[p] */
    fA_5 = ((((fA_C + $3) << 0) + $6) * $3);
    /* ldA.b[p] */
    fA_4 = (((((fA_C + $4) << $3) + $6) * $3) - 1);
    /* ldA.b[p] */
    mem[$FFFD] = (fA_8 + $FF68);
  L70BA:
    /* ldA.b[p] */
    /* ldA.b[p] */
    mem[$FFFF] = ((fA_C + $3) + ($FFFD + $AACE));
    /* ldA.b[p] */
    /* ldA.b[p] */
    mem[$FFFE] = ((fA_C + $4) + ($FFFD + $AAD3));
  L70E4:
    /* ldA.b[p] */
    mem[$FFFB] = ((($FFFE * $A) + $FFFF) + $FF00);
    if (!$FFFD) goto L70BA;
    if ((($FFFB & $C0) == $C0)) goto L71D2;
    if (!($FFFB & $C0)) goto $711F;  /* out-of-body */
    if (!$FFFC) goto L70E4;
    /* ldA.b[p] */
    if ((((($FFFE * $A) + $FFFF) + $FF00) & $F)) goto L71D2;
    mem[(fA_C + $5)] = ($FFFD - 1);
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    mem[((((fA_C + $4) * $A) + (fA_C + $3)) + $FF00)] = (((((fA_C + $4) * $A) + (fA_C + $3)) + $FF00) & $F0);
    mem[(fA_C + $3)] = $FFFF;
    mem[(fA_C + $4)] = $FFFE;
    rec_idx_c795($FFFE);
    /* ldA.b[p] */
    mem[((($FFFE * $A) + $FFFF) + $FF00)] = (((($FFFE * $A) + $FFFF) + $FF00) | ($FFFE + 1));
    mem[$FF66] = ($FF66 + 1);
    fA_6 = $0;
  L7179:
    if ((fA_6 & $3)) goto L7184;
    show_status_msg($8);
  L7184:
    /* swapAC */
    fA_5 = (fA_5 + $A5EE);
    /* swapAC */
    fA_4 = (fA_4 + $A5F8);
    draw_bf_unit(mem[((fA_6 << $A5F8) + $A602)], mem[((fA_6 << $A5F8) + $A602)], mem[((fA_6 << $A5F8) + $A602)]);
    sys_wait_vblank(mem[((fA_6 << $A5F8) + $A602)], $2);
    fA_6 = (fA_6 + 1);
    if ((fA_6 >= $8)) goto L7179;
    fA_8 = (fA_8 + 1);
    if ((fA_8 >= $3)) goto L70A0;
  L71C6:
    (fA_8 >= $3) = msg_play_sfx();
    draw_bf_unit_at((fA_8 >= $3));
    return $FFFA;
  L71D2:
    mem[$FFFA] = $FFFD;
    goto L71C6;
}

void classify_c795_slot() {
    rec_idx_c795(arg);
    /* switch2 */
    /* op_F4 */
    /* op_F4 */
    /* op_F6 */
    return $1;
}

void find_target_adjacent() {
    /* ldA.b[p] */
    mem[$FFFE] = (fA_C + $3);
    /* ldA.b[p] */
    mem[$FFFD] = (fA_C + $4);
    if (!$D) goto $7221;  /* out-of-body */
  L7215:
    mem[$FFFB] = $60;
    goto L7254;
  L721C:
    bf_tile_at_offset($FFFF, $FFFD, $FFFE);
    mem[$FFFC] = $FFFE;
    if (!($FFFC == $FFFB)) goto $728A;  /* out-of-body */
    /* ldC.w  L */
    /* ldA.b[p] */
    if ((((($FF52 * $A) + $A) + $FF00) & $F)) goto L7250;
    return $1;
  L7250:
  L7254:
    mem[$FFFF] = ($FFFF + 1);
    if (($FFFF >= $5)) goto L721C;
    return $0;
}

void start_player_turn() {
    classify_c795_slot(arg);
    if (!arg) goto $72E2;  /* out-of-body */
    find_target_adjacent($1, (arg + $2));
    return (arg + $2);
    return $0;
}

void find_target() {
    find_target_adjacent($0, arg);
    return arg;
}

void find_target_adjacent_b() {
    if (!fA_C) goto $721D;  /* out-of-body */
  L7295:
    /* ldA.b[p] */
    castle_field(($C884 + $E));
    /* ldA.b[p] */
    rec_ptr_lord((($C884 + $E) + $5));
    fA_B = (($C884 + $E) + $5);
    /* ldC.w  L */
    if ((fA_B != 0)) goto L72BC;
    build_lord_list($FFEC, $FFEC);
    if ($FFEC) goto L72BC;
    goto L72BD;
  L72BC:
  L72BD:
    return $1;
}

void begin_turn() {
    fA_B = $0;
  L72C5:
    $0 = clear_grid_flags();
    $0 = draw_all_bf_units();
    mem[$FF6C] = fA_B;
    fA_B = draw_prompt_box();
    set_word_51F2($18, $8);
    if (!fA_B) goto $72D0;  /* out-of-body */
  L72ED:
    format_print((mem[((fA_B << 0) + $AB55)] + 1), $44, c_s_s_turn);
    fA_7 = $0;
    if (!mem[((fA_B << $AB55) + $FF60)]) goto L736C;
    if (!mem[((fA_B << $FF60) + $FF6E)]) goto L7376;
    cursor_move($1);
    (mem[((fA_B << $FF60) + $FF6E)] + $3) = draw_prompt_box();
    fA_7 = $1;
    show_prompt_str(mem[((fA_B << $FF6E) + $AB55)], push_any_button_to_assume_nc);
    fA_9 = $51F2;
    fA_8 = $51F4;
    fA_A = $F0;
  L7330:
    if ((fA_A / $3C)) goto L734A;
    set_word_51F2((fA_A / $3C), (fA_A / $3C));
    /* udivmod */
    format_print((fA_A - 1), $A64A);
  L734A:
    sys_wait_vblank($1);
    (fA_A - 1) = check_query_ne();
    if (!(fA_A - 1)) goto $73B9;  /* out-of-body */
    mem[((fA_B << $3C) + $FF6E)] = $0;
    goto L736C;
    fA_A = (fA_A - 1);
    if ((fA_A <= $0)) goto L7330;
  L736C:
    if (!mem[((fA_B << $0) + $FF60)]) goto $7309;  /* out-of-body */
  L7376:
    if (mem[((fA_B << $FF60) + $FF6E)]) goto L7394;
    if (fA_7) goto L7389;
    cursor_move($1);
  L7389:
    fA_7 = draw_prompt_box();
    fA_7 = execute_retreat();
    if (!fA_7) goto $732D;  /* out-of-body */
    return $1;
  L7394:
    $1 = ai_move_dispatch();
    if (!$1) goto $7335;  /* out-of-body */
    return $1;
    fA_B = (fA_B + 1);
    if ((fA_B >= $2)) goto L72C5;
    return $0;
}

void load_battle_bg() {
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $4510);
    sys_copy_c($20, $10, $4510);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $4510);
    sys_copy_c($20, $20, $4510);
    sys_wait_vblank($1E);
    return ((fA_C * $5) + $3BCE);
}

void print_unit_name() {
    c0b1_name_out(arg);
    shift_bytes(arg, $FFF5);
    scan_bytes($1, $FFF5);
    set_word_51F2(((fA_D + $3) - ($FFF5 >> $1)));
    print_string($FFF5);
    return $FFF5;
}

void draw_battle_armies() {
    if (mem[($C7E7 + $2)]) goto L7444;
    /* ldA.b[p] */
    castle_field(($C886 + $E));
    goto L7449;
  L7444:
  L7449:
    fA_B = mem[($C7E7 + $2)];
    print_unit_name($2, mem[($C7E7 + $2)]);
    move_swap_accum($1);
    fA_A = mem[($C7E7 + $2)];
    /* udivmod */
    fA_9 = fC_A;
    if (!(fC_A / 0)) goto L74D3;
  L746D:
    fA_8 = $0;
    min_u($63, (fC_8 + 0));
    fA_9 = (fC_8 + 0);
    format_print((fC_8 + 0), mem[($C7E7 + $4)], $A64D);
    if (mem[($C7E5 + $2)]) goto L749C;
    /* ldA.b[p] */
    castle_field(($C884 + $E));
    goto L74A1;
  L749C:
  L74A1:
    fA_B = mem[($C7E5 + $2)];
    print_unit_name($17, mem[($C7E5 + $2)]);
    move_swap_accum($0);
    fA_A = mem[($C7E5 + $2)];
    /* udivmod */
    fA_9 = fC_A;
    if (!(fC_A / 0)) goto $7485;  /* out-of-body */
  L74C6:
    fA_8 = $0;
    min_u($63, (fC_8 + 0));
    fA_9 = (fC_8 + 0);
  L74D3:
    format_print((fC_8 + 0), mem[($C7E5 + $4)], $A65E);
    return mem[($C7E5 + $4)];
}

void draw_day_counter() {
    /* addA   #i16 */
    sys_vram_setaddr_1(($FF72 * $C0), $6, $1);
    draw_window($3, $1, $12);
    format_print($2, $C7DE, $A66F);
    return $C7DE;
}

void run_battle_turns() {
    mem[$C7DE] = $0;
  L751D:
    mem[$C7DE] = ($C7DE + 1);
    ($C7DE + 1) = iter_unit_moves();
    goto L756E;
  L752B:
    $0 = draw_battle_armies();
    $0 = draw_day_counter();
    $0 = clear_grid_flags();
    $0 = draw_all_bf_units();
    if (!($C7DE == $1)) goto L7583;
    if (!$FF72) goto $759D;  /* out-of-body */
    if ($FF72) goto L7550;
    load_battle_bg($9);
  L7550:
    load_battle_bg(($FF72 << $1));
    load_battle_bg((($FF72 << $1) + 1));
    (($FF72 << $1) + 1) = begin_turn();
    if (!(($FF72 << $1) + 1)) goto $75D2;  /* out-of-body */
    return ((($FF72 << $1) + 1) + $5);
  L756E:
    mem[$FF72] = ($FF72 + 1);
    if (($FF72 >= $4)) goto L752B;
    ($FF72 >= $4) = validate_show_msg();
    if (!($FF72 >= $4)) goto $74FE;  /* out-of-body */
    return (($FF72 >= $4) + $5);
  L7583:
    if (($C7DE >= $5)) goto L751D;
    mem[$C7DB] = $0;
    return $0;
}

void mark_active_slots() {
    fA_8 = $0;
  L7594:
    fA_B = mem[((fA_8 << 0) + $FF54)];
    rec_ptr_c795(((fA_8 * $5) + $4));
    fA_A = ((fA_8 * $5) + $4);
    fA_9 = (fA_B + $9);
    mem[(fA_9 + 1)] = mem[fA_A];
    /* ldA.b[p] */
    if (!(fA_9 != $FF)) goto $757F;  /* out-of-body */
    if (mem[(fA_9 + 1)]) goto L75C8;
    /* swapAC */
    mem[$C7DD] = ($C7DD | $FF);
  L75C8:
    fA_8 = (fA_8 + 1);
    if ((fA_8 >= $2)) goto L7594;
    return (fA_8 >= $2);
}

void check_and_resolve_battle() {
    if (!($C7ED == $FF)) goto $75C5;  /* out-of-body */
    (($C7ED == $FF) + $5) = resolve_battle();
    return (($C7ED == $FF) + $5);
}

void count_flagged_cells() {
    classify_owner(arg);
    fA_6 = arg;
    fA_A = $FF76;
    fA_9 = $FF00;
    fA_7 = $0;
  L7636:
    if (!fA_6) goto $7680;  /* out-of-body */
    /* ldA.b[p] */
    goto L765F;
    /* ldA.b[p] */
    mem[$FFF8] = (fA_9 & $F0);
    /* ldA.b[p] */
    if (!(fA_9 & $C0)) goto $76BF;  /* out-of-body */
  L765F:
    if (!($FFF8 != $60)) goto $76C8;  /* out-of-body */
    /* ldA.b[p] */
    mem[fA_A] = (fA_A + 1);
    fA_A = (fA_A + 1);
    fA_9 = (fA_9 + 1);
    fA_7 = (fA_7 + 1);
    if ((fA_7 >= $50)) goto L7636;
    return (fA_7 >= $50);
}

void bf_neighbor_check() {
    fA_B = mem[(($FF6C << 0) + $FF58)];
  L768E:
    fA_A = mem[(($FF6C << $FF58) + $FF5C)];
    fA_8 = $FD;
    fA_9 = $FD;
    fA_7 = (fC_9 + $FF5C);
    fA_6 = (fC_8 + $FF5C);
  L76A0:
    if (!(fA_7 < $0)) goto $767C;  /* out-of-body */
    if (!(fA_7 >= $A)) goto $7682;  /* out-of-body */
  L76AD:
    if (!(fA_6 < $0)) goto $7688;  /* out-of-body */
    if (!(fA_6 >= $8)) goto L768E;
    /* ldA.b[p] */
    mem[$FFF3] = (((fC_7 + $A) + $FF00) & $F);
    if (!(((fC_7 + $A) + $FF00) & $F)) goto L76A0;
    /* udivmod */
    /* ldC.w  L */
    if (!(($FFF3 - 1) != $5)) goto L76AD;
    return $1;
}

void trace_line_targets() {
    /* ldA.b[p] */
    mem[$FFFE] = (fA_C + $3);
    /* ldA.b[p] */
    mem[$FFFD] = (fA_C + $4);
    goto L7741;
  L7701:
    bf_tile_at_offset($FFFF, $FFFD, $FFFE);
    if (!($FFFE != $FF)) goto $7754;  /* out-of-body */
    /* ldC.w  L */
    /* ldA.b[p] */
    mem[$FFFC] = (((($FF52 * $A) + $A) + $FF00) & $F);
    if (!(((($FF52 * $A) + $A) + $FF00) & $F)) goto $776A;  /* out-of-body */
    /* udivmod */
    /* ldC.w  L */
    if (!(($FFFC - 1) != $5)) goto $7777;  /* out-of-body */
    return $1;
  L7741:
    mem[$FFFF] = ($FFFF + 1);
    if (($FFFF >= $5)) goto L7701;
    return $0;
}

void trace_line_targets_b() {
    mem[$FFFD] = $1;
    /* ldA.b[p] */
    mem[$FFFC] = (((fC_C + $A) + $FF00) & $F0);
    /* ldA.b[p] */
    mem[$FFFB] = (((fC_C + $A) + $FF00) & $F);
    if (!($FFFC == $60)) goto $7703;  /* out-of-body */
    mem[$FFFD] = $2;
    if (!$FFFB) goto $7790;  /* out-of-body */
    rec_ptr_c795(($FFFB - 1));
    fA_B = ($FFFB - 1);
    c795_idx_valid(($FFFB - 1));
  L779D:
    c795_idx_valid(($FFFB - 1), $FFC6);
  L77A3:
    if (!(($FFFB - 1) != top)) goto L779D;
    slot_owner(((($FFFB - 1) != top) + $7));
    mem[$FFFA] = ((($FFFB - 1) != top) + $7);
    if (!($FFFA < $13)) goto $7776;  /* out-of-body */
    if (($FFFA > $1A)) goto L77DE;
    if (!$FFFA) goto L77A3;
    if (($FFFA == $4)) goto L77DE;
    if (!($FFFA < $6)) goto $77C4;  /* out-of-body */
    if (!($FFFA > $8)) goto $77CC;  /* out-of-body */
  L77DE:
    /* udivmod */
    goto L77E7;
  L77E6:
  L77E7:
    /* swapAC */
    goto L7804;
    /* udivmod */
    goto L77E7;
    trace_line_targets((mem[fA_B] + $2));
    if ((mem[fA_B] + $2)) goto L77E6;
  L7804:
    mem[$FFFD] = ($FFFD + 1);
    return $FFFD;
}

void calc_move_range() {
    print_field($75, $50, $FF76);
    count_flagged_cells(arg, $FFC6);
  L782E:
  L7835:
    mem[((($FFC9 * $A) + $FFC8) + $FF76)] = $75;
    /* stA    g8 */
    /* stA    g8 */
    mem[$9E] = (fC_C + $A);
    /* ldA.b[p] */
    mem[($9E + $FF76)] = $0;
    if (!($9E != $9C)) goto L789B;
    /* ldA.b[p] */
    fA_B = ($9E / $A);
    /* ldA.b[p] */
    /* udivmod */
    fA_A = $9E;
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_7 = ($9E + $FF76);
    fA_9 = $1;
    bf_tile_at_offset($1, $1, $1);
    if (!($1 != $FF)) goto L7893;
    /* ldC.w  L */
    if (!($FFC8 == $FF)) goto $7824;  /* out-of-body */
    /* ldC.w  L */
    if (!($FFC9 == $FF)) goto L782E;
  L7893:
    /* stA    g8 */
    if (!fA_F) goto L7835;
  L789B:
    return $1;
}

void collect_range_slots() {
    /* ldA.b[p] */
    fA_1 = (fA_C + $3);
    /* ldA.b[p] */
    fA_0 = (fA_C + $4);
    /* ldA.b[p] */
  L7955:
    mem[$FFE1] = (((fA_C + $6) & $C) >> $2);
  L795C:
    /* stA    g8 */
    fA_5 = $FFF4;
    fA_2 = $FE;
  L796F:
  L7971:
    fA_3 = $FE;
  L7972:
    /* stA    g8 */
    /* stA    g8 */
    /* ldA.b[p] */
    if (!$DF) goto L7955;
  L7985:
    if (!($E6 < $0)) goto L795C;
    if (!($E6 >= $A)) goto $7963;  /* out-of-body */
    if (!($E4 < $0)) goto $796A;  /* out-of-body */
  L7997:
    if (!($E4 >= $8)) goto L7971;
    /* ldA.b[p] */
    mem[$FFDE] = (((($E4 * $A) + $E6) + $FF00) & $F);
    if (!(((($E4 * $A) + $E6) + $FF00) & $F)) goto L7985;
    rec_ptr_c795(($FFDE - 1));
    slots_differ(($FFDE - 1), ($FFDE - 1));
    if (!($FFDE - 1)) goto L7997;
    fA_5 = (fA_5 + $2);
    /* addA   #i8 */
    rec_ptr_c795((fA_5 + $2), ($FFDE - 1));
    mem[ptr] = ($FFDE - 1);
    /* stA    g8 */
    fA_3 = (fA_3 + 1);
    if ((fA_3 >= $3)) goto L7972;
    fA_2 = (fA_2 + 1);
    if ((fA_2 >= $3)) goto L796F;
    fA_4 = $0;
    mem[(fA_2 >= $3)] = $0;
    goto L7A1A;
  L79F5:
    /* ldA.b[p] */
    mem[(fA_C + $6)] = ((fA_C + $6) | $40);
    initiate_combat(((fA_C + $6) | $40), ((fA_C + $6) | $40));
    return $1;
  L7A06:
    if (!fA_4) goto $7A1E;  /* out-of-body */
    if (!(mem[fA_4] <= mem[mem[fA_5]])) goto $7A2C;  /* out-of-body */
    fA_4 = mem[fA_5];
  L7A1A:
    fA_5 = (fA_5 + $2);
    if (mem[fA_5]) goto L7A06;
    if (fA_4) goto L79F5;
    return $0;
}

void attack_all_in_range() {
  L7A2C:
    /* ldA.b[p] */
    fA_1 = (fA_C + $3);
    /* ldA.b[p] */
    fA_0 = (fA_C + $4);
  L7A33:
    /* ldA.b[p] */
    mem[$FFE1] = (((fA_C + $6) & $C) >> $2);
  L7A47:
    /* stA    g8 */
    fA_5 = $FFF4;
    fA_2 = $FE;
  L7A50:
    fA_3 = $FE;
  L7A53:
    /* stA    g8 */
  L7A59:
    /* stA    g8 */
    /* ldA.b[p] */
    if (!$DF) goto $7A17;  /* out-of-body */
    if (!($E6 < $0)) goto $7A1E;  /* out-of-body */
    if (!($E6 >= $A)) goto $7A25;  /* out-of-body */
    if (!($E4 < $0)) goto L7A2C;
    if (!($E4 >= $8)) goto L7A33;
    /* ldA.b[p] */
    mem[$FFDE] = (((($E4 * $A) + $E6) + $FF00) & $F);
    if (!(((($E4 * $A) + $E6) + $FF00) & $F)) goto L7A47;
    rec_ptr_c795(($FFDE - 1));
    slots_differ(($FFDE - 1), ($FFDE - 1));
    if (!($FFDE - 1)) goto L7A59;
    fA_5 = (fA_5 + $2);
    /* addA   #i8 */
    rec_ptr_c795((fA_5 + $2), ($FFDE - 1));
    mem[ptr] = ($FFDE - 1);
    /* stA    g8 */
    fA_3 = (fA_3 + 1);
    if ((fA_3 >= $3)) goto L7A53;
    fA_2 = (fA_2 + 1);
    if ((fA_2 >= $3)) goto L7A50;
    fA_4 = $0;
    mem[(fA_2 >= $3)] = $0;
    goto L7AFB;
  L7AD6:
    /* ldA.b[p] */
    mem[(fA_C + $6)] = ((fA_C + $6) | $10);
  L7AE0:
    initiate_combat_b(((fA_C + $6) | $10), ((fA_C + $6) | $10));
    return $1;
  L7AE7:
    if (!fA_4) goto L7AE0;
  L7AEE:
    if (!(mem[fA_4] >= mem[mem[fA_5]])) goto L7AEE;
    fA_4 = mem[fA_5];
  L7AFB:
    fA_5 = (fA_5 + $2);
    if (mem[fA_5]) goto L7AE7;
    if (fA_4) goto L7AD6;
    return $0;
}

void auto_place_fence() {
    start_player_turn(arg);
    if (!arg) goto $7B61;  /* out-of-body */
    fA_B = $4;
  L7B16:
    /* ldA.b[p] */
    /* ldA.b[p] */
    bf_tile_at_offset($4, (fA_C + $4), (fA_C + $3));
    fA_A = (fA_C + $3);
    if (fA_A) goto L7B47;
    /* ldC.w  L */
    /* ldA.b[p] */
    if ((((($FF52 * $A) + $A) + $FF00) & $F)) goto L7B47;
    build_fence($FF52, $FF50, (((($FF52 * $A) + $A) + $FF00) & $F));
    return (((($FF52 * $A) + $A) + $FF00) & $F);
  L7B47:
    fA_B = (fA_B - 1);
    if (fA_B) goto L7B16;
    return $0;
}

void ai_combat_action() {
    find_target(arg);
    if (!arg) goto $7AF0;  /* out-of-body */
    /* ldA.b[p] */
    /* ldA.b[p] */
    bf_tile_at_offset($D, (fA_C + $4), (fA_C + $3));
    fA_B = (fA_C + $3);
    if (!(fA_B == $60)) goto $7B08;  /* out-of-body */
    /* ldC.w  L */
    /* ldA.b[p] */
    if ((((($FF52 * $A) + $A) + $FF00) & $F)) goto L7B94;
    build_fence_b($FF52, $FF50, (((($FF52 * $A) + $A) + $FF00) & $F));
    return (((($FF52 * $A) + $A) + $FF00) & $F);
  L7B94:
    return $0;
}

void auto_fence() {
    find_target(arg);
    if (!arg) goto $7B84;  /* out-of-body */
    fA_B = $1;
  L7BA5:
    /* ldA.b[p] */
    /* ldA.b[p] */
    bf_tile_at_offset($1, (fA_C + $4), (fA_C + $3));
    fA_A = (fA_C + $3);
    if (!(fA_A == $60)) goto $7B92;  /* out-of-body */
    /* ldC.w  L */
    /* ldA.b[p] */
    if ((((($FF52 * $A) + $A) + $FF00) & $F)) goto L7BD9;
    build_fence_b($FF52, $FF50, (((($FF52 * $A) + $A) + $FF00) & $F));
    return (((($FF52 * $A) + $A) + $FF00) & $F);
  L7BD9:
    fA_B = (fA_B + 1);
    if ((fA_B >= $5)) goto L7BA5;
    return $0;
}

void calc_reach_map() {
    fA_B = mem[((fA_C << 0) + $FF58)];
    fA_A = mem[((fA_C << $FF58) + $FF5C)];
    /* ldA.b[p] */
    if (!(((fC_B + $A) + $FF00) & $F)) goto $7C13;  /* out-of-body */
  L7C0D:
    return $1;
}

void calc_reach_map_b() {
    fA_A = mem[((fA_C << 0) + $FF58)];
    fA_9 = mem[((fA_C << $FF58) + $FF5C)];
    /* ldA.b[p] */
    mem[$FFF9] = (((fC_A + $A) + $FF00) & $F);
    if (!(((fC_A + $A) + $FF00) & $F)) goto $7C73;  /* out-of-body */
    rec_ptr_c795(($FFF9 - 1));
    return ($FFF9 - 1);
    return $0;
}

void calc_reach_map_c() {
    fA_B = mem[((fA_D << 0) + $FFCA)];
  L7C51:
    fA_A = $FFCA;
    if (mem[fA_A]) goto L7C58;
    return mem[fA_A];
  L7C58:
    if (!(fC_C == $FFCA)) goto $7CCA;  /* out-of-body */
    mem[((fC_C == $FFCA) + $C)] = fA_B;
    mem[((fA_D << $FFCA) + $FFCA)] = fA_C;
    return fA_C;
    goto L7C51;
}

void calc_reach_map_d() {
    print_field($0, $4, $FF68);
    /* ldA.b[p] */
    fA_B = (fA_C + $3);
    /* ldA.b[p] */
    fA_A = (fA_C + $4);
    classify_owner((fA_C + $4));
    fA_3 = (fA_C + $4);
    /* ldA.b[p] */
    fA_9 = ((fA_C + $6) & $3);
    fA_8 = $75;
    goto L7D47;
  L7C9A:
    if (!(fC_D == $3)) goto $7C45;  /* out-of-body */
    if ((fC_E == $3)) goto L7D4E;
    mem[$FFF1] = $FF;
    fA_5 = $1;
  L7CAE:
    bf_tile_at_offset($1, $1, $1);
    mem[$FFF0] = $1;
    if (($FFF0 == $FF)) goto L7D10;
    if ((($FFF0 & $C0) == $C0)) goto L7D10;
    if (fA_3) goto L7CE7;
    if (!($FFF0 & $C0)) goto $7CC4;  /* out-of-body */
    if (($FFF0 != $60)) goto L7D10;
  L7CE7:
    /* ldC.w  L */
    /* ldA.b[p] */
    fA_7 = ((($FF52 * $A) + $A) + $FF76);
    if ((fC_8 >= $FF76)) goto L7D0A;
    if (!(fC_8 == $FF76)) goto L7D11;
    set_flag_51F6($2);
    if (!((fC_8 == $FF76) + $D)) goto L7D19;
  L7D0A:
    fA_8 = fA_7;
    mem[$FFF1] = fA_5;
  L7D10:
  L7D11:
    fA_5 = (fA_5 + 1);
    if ((fA_5 > $4)) goto L7CAE;
  L7D19:
    if (($FFF1 == $FF)) goto L7D4E;
    /* ldA.b[p] */
    /* swapAC */
    fA_B = (fA_B + $AACE);
    /* ldA.b[p] */
    /* swapAC */
    fA_A = (fA_A + $AAD3);
    mem[(fA_6 + $FF68)] = $FFF1;
  L7D47:
    fA_6 = (fA_6 + 1);
    if ((fC_9 >= $FF68)) goto L7C9A;
  L7D4E:
    if (!(fA_8 != $75)) goto $7DAB;  /* out-of-body */
    return $1;
    return $0;
}

void calc_reach_map_e() {
    print_field($0, $4, $FF68);
    /* ldA.b[p] */
    if (!(fC_D == 0)) goto L7DED;
    /* ldA.b[p] */
    if (!(fC_E == 0)) goto L7DF7;
    return $0;
    mem[$FFC6] = fA_C;
    /* ldA.b[p] */
    mem[$FFC8] = (fA_C + $3);
    /* ldA.b[p] */
    mem[$FFC9] = (fA_C + $4);
    /* ldA.b[p] */
    mem[$FFE2] = (((fA_C + $6) & $C) >> $2);
    /* ldA.b[p] */
    /* stA    g8 */
    c795_idx_valid(((fA_C + $6) & $3));
    /* stA    g8 */
    /* stA    g8 */
    fA_9 = fA_D;
    fA_8 = fA_E;
    /* ldA.b[p] */
    mem[$FFE3] = (((fC_9 + $A) + $FF00) & $F);
    if (!(((fC_9 + $A) + $FF00) & $F)) goto $7E17;  /* out-of-body */
    rec_ptr_c795(($FFE3 - 1));
    fA_B = ($FFE3 - 1);
    /* ldA.b[p] */
    /* ldA.b[p] */
    calc_move_range($0, (fA_C + $4), (fA_C + $3));
    fA_9 = $A;
    fA_8 = $8;
    /* ldA.b[p] */
    fA_7 = (fA_B + $3);
    /* ldA.b[p] */
    fA_6 = (fA_B + $4);
    fA_1 = $75;
    fA_2 = $FE;
  L7DEB:
  L7DED:
    fA_3 = $FE;
  L7DEE:
    fA_5 = (fC_3 + $F);
    fA_4 = (fC_2 + $F);
  L7DF7:
    if (!(fA_5 < $0)) goto L7E37;
    if (!(fA_5 >= $A)) goto L7E3D;
    if (!(fA_4 < $0)) goto $7E43;  /* out-of-body */
    if (!(fA_4 >= $8)) goto L7E49;
  L7E1D:
    /* ldA.b[p] */
    if (!((fC_3 + ((fA_2 + $2) * $5)) + $AADA)) goto $7E60;  /* out-of-body */
    /* ldA.b[p] */
    fA_0 = ((fC_5 + $A) + $FF76);
    /* le.s */
    if (!fC_0) goto L7E71;
  L7E37:
    fA_1 = fA_0;
    fA_9 = fA_5;
    fA_8 = fA_4;
  L7E3D:
    fA_3 = (fA_3 + 1);
    if ((fA_3 >= $3)) goto L7DEE;
    fA_2 = (fA_2 + 1);
  L7E49:
    if ((fA_2 >= $3)) goto L7DEB;
    if (!(fA_1 == $75)) goto $7EAB;  /* out-of-body */
    return $0;
    classify_owner($0, $0);
    /* stA    g8 */
    /* stA    g8 */
  L7E61:
    calc_move_range($E4, $1, $1);
    if (!$1) goto L7EBB;
    /* ldA.b[p] */
    fA_7 = (fA_C + $3);
  L7E71:
    /* ldA.b[p] */
    fA_6 = (fA_C + $4);
    rec_idx_c795($1, (fA_C + $4));
    mem[$FFE3] = ((fA_C + $4) / $5);
    fA_1 = $75;
    goto L7F3C;
  L7E86:
    if (!(fC_9 == $5)) goto L7E1D;
    if ((fC_8 == $5)) goto L7F46;
    mem[$FFE1] = $FF;
    /* stA    g8 */
  L7E9B:
    bf_tile_at_offset($DA, $1, $1);
    mem[$FFE0] = $1;
    if (($FFE0 == $FF)) goto L7F00;
  L7EBB:
    if ((($FFE0 & $C0) == $C0)) goto L7F00;
    if ($D6) goto L7ED6;
    if (!($FFE0 & $C0)) goto $7EA2;  /* out-of-body */
    if (($FFE0 != $60)) goto L7F00;
  L7ED6:
    /* ldC.w  L */
    /* ldA.b[p] */
    fA_0 = ((($FF52 * $A) + $A) + $FF76);
    if ((fC_1 >= $FF76)) goto L7EF9;
    if (!(fC_1 == $FF76)) goto L7EF0;
  L7EF0:
    set_flag_51F6($2);
    if (!((fC_1 == $FF76) + $F)) goto L7EF8;
  L7EF8:
  L7EF9:
    fA_1 = fA_0;
    mem[$FFE1] = $DA;
  L7F00:
    /* stA    g8 */
    if (($DA > $4)) goto L7E9B;
    if (($FFE1 == $FF)) goto L7F46;
    /* ldA.b[p] */
    /* swapAC */
  L7F20:
    fA_7 = (fA_7 + $AACE);
    /* ldA.b[p] */
    /* swapAC */
    fA_6 = (fA_6 + $AAD3);
    mem[($D8 + $FF68)] = $FFE1;
  L7F3C:
    /* stA    g8 */
    if (($D8 >= $E6)) goto L7E86;
  L7F46:
    if (!(fA_1 != $75)) goto L7F9B;
    return $1;
    /* stA    g8 */
    if (($E4 < $0)) goto L7E61;
    /* ldA.b[p] */
    /* ldA.b[p] */
    calc_move_range($0, (fA_C + $4), (fA_C + $3));
    fA_B = $0;
    /* stA    g8 */
    rec_ptr_c795($0, ($DC * $5));
    fA_A = ($DC * $5);
    goto L7FA9;
  L7F7B:
    chk_slot_flag(($DC * $5));
    if (!($DC * $5)) goto L7F20;
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_0 = ((((fA_A + $4) * $A) + (fA_A + $3)) + $FF76);
    /* le.s */
    if (!fC_0) goto $7F37;  /* out-of-body */
  L7F9B:
    fA_1 = fA_0;
    fA_B = fA_A;
    /* stA    g8 */
    fA_A = (fA_A + $7);
    /* addA   #i8 */
  L7FA9:
    if (($DA >= $5)) goto L7F7B;
    if (!fA_B) goto L7FE5;
    /* op_80 */
    fA_9 = $A;
    fA_8 = $8;
    /* ldA.b[p] */
    fA_7 = (fA_B + $3);
    /* ldA.b[p] */
    fA_6 = (fA_B + $4);
    fA_1 = $75;
    fA_2 = $FE;
  L7FC6:
    fA_3 = $FE;
  L7FC9:
    fA_5 = (fC_3 + $5);
    fA_4 = (fC_2 + $5);
    if (!(fA_5 < $0)) goto L7FED;
    /* op_80 */
    if (!(fA_5 >= $A)) goto L7FF3;
    /* op_80 */
    if (!(fA_4 < $0)) goto $7FF9;  /* out-of-body */
    /* op_80 */
  L7FE5:
    if (!(fA_4 >= $8)) goto L7FFF;
    /* op_80 */
  L7FED:
  L7FF3:
    /* ldA.b[p] */
    if (!((fC_3 + ((fA_2 + $2) * $5)) + $AADA)) goto L8016;
  L7FFF:
    /* op_80 */
    /* ldA.b[p] */
    fA_0 = ((fC_5 + $A) + $FF76);
    /* le.s */
    if (!fC_0) goto $8027;  /* out-of-body */
  L8010:
    /* op_80 */
    fA_1 = fA_0;
    fA_9 = fA_5;
  L8016:
    fA_8 = fA_4;
    fA_3 = (fA_3 + 1);
    if ((fA_3 >= $3)) goto L7FC9;
    fA_2 = (fA_2 + 1);
    if ((fA_2 >= $3)) goto L7FC6;
  L802C:
    if (!(fA_1 == $75)) goto $8061;  /* out-of-body */
    /* op_80 */
    return $0;
    calc_move_range($E4, $0, $0);
    if (!$0) goto L802C;
    /* op_80 */
    /* ldA.b[p] */
    fA_7 = (fA_C + $3);
    /* ldA.b[p] */
    fA_6 = (fA_C + $4);
    fA_1 = $75;
    goto L80DC;
  L804D:
    if (!(fC_9 == $75)) goto $80AB;  /* out-of-body */
    /* op_80 */
    if ((fC_8 == $75)) goto L80E6;
    mem[$1] = $FF;
    /* stA    g8 */
  L8062:
    bf_tile_at_offset($DA, $1, $1);
    if (!($1 != $FF)) goto L8010;
    /* op_80 */
    /* ldC.w  L */
    /* ldA.b[p] */
    fA_0 = ((($FF52 * $A) + $A) + $FF76);
    /* ldC.w  L */
    /* ldA.b[p] */
    if ((((($FF52 * $A) + $A) + $FF00) & $F)) goto L80A0;
    if (!(fC_1 >= $F)) goto $8038;  /* out-of-body */
    /* op_80 */
    fA_1 = fA_0;
    mem[$FFE1] = $DA;
  L80A0:
    /* stA    g8 */
    if (($DA > $4)) goto L8062;
    if (($FFE1 == $FF)) goto L80E6;
    /* ldA.b[p] */
    /* swapAC */
    fA_7 = (fA_7 + $AACE);
    /* ldA.b[p] */
    /* swapAC */
    fA_6 = (fA_6 + $AAD3);
    mem[($D8 + $FF68)] = $FFE1;
  L80DB:
  L80DC:
    /* stA    g8 */
    if (($D8 >= $E6)) goto L804D;
  L80E6:
    if (!(fA_1 != $75)) goto L80DB;
    /* op_80 */
    return $1;
}

void flash_cursor_cells() {
    fA_7 = ((fA_C << 0) + $6);
    fA_6 = ((fA_D << 0) + $7);
    fA_5 = $0;
  L8100:
    /* ldA.b[p] */
    mem[(fA_5 + $FFFC)] = ((fA_5 + $FFF8) ^ $C0);
    fA_5 = (fA_5 + 1);
    if ((fA_5 >= $4)) goto L8100;
    fA_5 = $0;
  L8120:
    sys_wait_vblank($A);
    fA_5 = (fA_5 + 1);
    if ((fA_5 >= $9)) goto L8120;
    return (fA_5 >= $9);
}

void eval_move_cost() {
  L8136:
    mem[$FFC6] = fA_C;
    /* ldA.b[p] */
    mem[$FFC8] = (fA_C + $3);
    /* ldA.b[p] */
    mem[$FFC9] = (fA_C + $4);
    /* ldA.b[p] */
    fA_B = (((fA_C + $6) & $C) >> $2);
    /* ldA.b[p] */
    /* ldA.b[p] */
    calc_move_range($0, (fA_C + $4), (fA_C + $3));
    /* ldA.b[p] */
    fA_A = (fA_D + $3);
    /* ldA.b[p] */
    fA_9 = (fA_D + $4);
    fA_4 = $75;
    fA_7 = $FE;
  L816A:
    fA_8 = $FE;
  L816D:
    fA_6 = (fC_8 + $2);
    fA_5 = (fC_7 + $2);
  L817F:
    /* ldA.b[p] */
    if (!((fC_8 + ((fA_7 + $2) * $5)) + $AADA)) goto L817F;
    /* op_FF */
    if (!(fC_6 == $AADA)) goto L8136;
    /* op_FF */
    if (!(fC_5 == $AADA)) goto $813E;  /* out-of-body */
    mem[$0] = fA_6;
    mem[fA_6] = fA_5;
  L81A0:
    fA_4 = $0;
    goto L81F6;
  L81A6:
    if (!(fA_6 < $0)) goto L81A0;
  L81AC:
    if (!($6 >= $A)) goto L81A6;
  L81B2:
    if (!($5 < $0)) goto L81AC;
    if (!($5 >= $8)) goto L81B2;
    /* ldA.b[p] */
    if ((((fC_6 + $A) + $FF00) & $C0)) goto L81F6;
    /* ldA.b[p] */
    if ((((fC_6 + $A) + $FF00) & $F)) goto L81F6;
    /* ldA.b[p] */
    fA_3 = ((fC_6 + $A) + $FF76);
    /* le.s */
    if (!fC_3) goto $81E3;  /* out-of-body */
    fA_4 = $3;
    mem[$3] = fA_6;
    mem[fA_6] = fA_5;
  L81F6:
    fA_8 = (fA_8 + 1);
    if ((fA_8 > $2)) goto L816D;
    fA_7 = (fA_7 + 1);
    if ((fA_7 > $2)) goto L816A;
    if (!(fA_4 == $75)) goto $821F;  /* out-of-body */
    return $1;
}

void trace_move_dir() {
    fA_8 = mem[((($FF6C ^ $1) << $1) + $FF58)];
    fA_7 = mem[((($FF6C ^ $1) << $1) + $FF5C)];
    fA_A = $FFC6;
    /* ldA.b[p] */
    /* ldA.b[p] */
    calc_move_range($0, (fA_A + $4), (fA_A + $3));
    fA_B = $0;
    fA_6 = $75;
    mem[$0] = $0;
  L8251:
    rec_ptr_c795((($FF6C ^ $1) * $5));
    fA_9 = (($FF6C ^ $1) * $5);
    goto L828B;
  L825B:
    chk_slot_flag((($FF6C ^ $1) * $5));
    if (!(($FF6C ^ $1) * $5)) goto $82E0;  /* out-of-body */
  L8262:
    /* ldA.b[p] */
    /* ldA.b[p] */
  L826D:
    /* ldA.b[p] */
    fA_5 = ((((fA_9 + $4) * $A) + $7309) + $FF76);
    if (!(fC_6 >= $FF76)) goto $82F7;  /* out-of-body */
    fA_B = fA_9;
    mem[$FFF1] = ($FFF1 + 1);
    fA_9 = (fA_9 + $7);
    /* addA   #i8 */
  L828B:
    if (($FFF1 >= $5)) goto L825B;
    if (!fA_B) goto L8251;
    /* op_FF */
    eval_move_cost($FFF8, $FFF8, $FFF8);
    if (!$FFF8) goto L8262;
    calc_move_range($F6DE, $6061, $6061);
    if (!$6061) goto L826D;
    calc_reach_map_d($3837);
    return $3837;
    return $3837;
}

void show_move_range() {
    mem[$FFF7] = $0;
    print_field($0, $4, $FF68);
    fA_9 = mem[((($FF6C ^ $1) << $1) + $FF58)];
    fA_8 = mem[((($FF6C ^ $1) << $1) + $FF5C)];
    mem[$FFC6] = fA_C;
    /* ldA.b[p] */
    mem[$FFC8] = (fA_C + $3);
    /* ldA.b[p] */
    mem[$FFC9] = (fA_C + $4);
    calc_reach_map_b(($FF6C ^ $1));
    fA_B = ($FF6C ^ $1);
    if (!fA_B) goto L831A;
    /* op_F8 */
    /* op_FF */
    eval_move_cost($FFFA, $FFFA, $FFFA);
    if ($FFFA) goto L8316;
  L8316:
    /* ldA.b[p] */
  L831A:
    if (!(fC_9 == $DE)) goto $8343;  /* out-of-body */
    /* ldA.b[p] */
    if (!(fC_8 == $C)) goto L834B;
    calc_move_range($0, (fC_8 == $C), (fC_8 == $C));
    if (!(fC_8 == $C)) goto L8369;
    calc_reach_map_d(fA_B, (fC_8 == $C), (fC_8 == $C));
    return (fC_8 == $C);
    rec_idx_c795((fC_8 == $C));
    if (!(((fC_8 == $C) / $5) == $2)) goto $838F;  /* out-of-body */
    /* op_FF */
  L834B:
    if ($FFF7) goto L8379;
    fA_9 = mem[((($FF6C ^ $1) << $1) + $FF58)];
    fA_8 = mem[((($FF6C ^ $1) << $1) + $FF5C)];
  L8369:
    calc_move_range($0, mem[((($FF6C ^ $1) << $1) + $FF5C)], mem[((($FF6C ^ $1) << $1) + $FF5C)]);
    calc_reach_map_d(mem[((($FF6C ^ $1) << $1) + $FF5C)], mem[((($FF6C ^ $1) << $1) + $FF5C)], mem[((($FF6C ^ $1) << $1) + $FF5C)]);
    return mem[((($FF6C ^ $1) << $1) + $FF5C)];
  L8379:
    return mem[((($FF6C ^ $1) << $1) + $FF5C)];
}

void dispatch_unit_action() {
    c795_idx_valid(arg);
    fA_8 = arg;
    rec_idx_c795(arg);
    fA_7 = arg;
    /* ldA.b[p] */
    mem[$FFFD] = (fA_C + $3);
    /* ldA.b[p] */
    mem[$FFFC] = (fA_C + $4);
    /* ldA.b[p] */
    mem[$FFFB] = (((fA_C + $6) & $C) >> $2);
    scan_range_template((((fA_C + $6) & $C) >> $2));
    if (!(((fA_C + $6) & $C) >> $2)) goto $8367;  /* out-of-body */
    /* op_FB */
    /* op_FF */
    if ((((fA_C + $6) & $C) >> $2)) goto L83B7;
    collect_range_slots((((fA_C + $6) & $C) >> $2));
    goto L83C4;
  L83B7:
    attack_all_in_range((((fA_C + $6) & $C) >> $2));
    goto L83C4;
    auto_fence((((fA_C + $6) & $C) >> $2));
  L83C4:
    set_cell_bit7((((fA_C + $6) & $C) >> $2));
    draw_bf_unit_at((((fA_C + $6) & $C) >> $2));
    return (((fA_C + $6) & $C) >> $2);
}

void collect_flagged_slots() {
    fA_A = $FFCA;
    rec_ptr_c795(($FF6C * $5));
    fA_B = ($FF6C * $5);
    fA_8 = $0;
    fA_9 = $0;
    goto L8405;
  L83E9:
    chk_slot_flag($0);
    if (!$0) goto $83EC;  /* out-of-body */
    fA_A = ($0 + $2);
    /* addA   #i8 */
    mem[($0 + $2)] = fA_B;
    fA_8 = (fA_8 + 1);
    fA_9 = (fA_9 + 1);
    fA_B = (fA_B + $7);
    /* addA   #i8 */
  L8405:
    if ((fA_9 >= $5)) goto L83E9;
    mem[(fA_9 >= $5)] = $0;
    return fA_8;
}

void animate_move_path() {
    mem[$FFE4] = $FF6C;
    fA_8 = mem[(($FFE4 << 0) + $FF58)];
    fA_7 = mem[(($FFE4 << $FF58) + $FF5C)];
    fA_6 = mem[((($FFE4 ^ $1) << $1) + $FF58)];
    fA_5 = mem[((($FFE4 ^ $1) << $1) + $FF5C)];
    calc_reach_map_b($FF6C);
    fA_B = mem[((($FFE4 ^ $1) << $1) + $FF5C)];
    if (!fA_B) goto L84C5;
    nop_ret($1);
    nop_ret($0, fA_B, $0);
    auto_place_fence(fA_B);
    if (fA_B) goto L8473;
    set_cell_bit7(fA_B);
    draw_bf_unit_at(fA_B);
  L8473:
    fA_B = $0;
    $0 = collect_flagged_slots();
    /* stA    g8 */
    mem[$FFC6] = $FFCA;
    mem[$FFC8] = fA_8;
    mem[$FFC9] = fA_7;
    calc_move_range($0, fA_7, fA_7);
    fA_B = $0;
    /* stA    g8 */
    /* stA    g8 */
    goto L84C3;
  L849F:
    fA_A = mem[fA_9];
    /* stA    g8 */
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    mem[(((($E0 + 1) - 1) << $3B60) + $FFE8)] = ((((fA_A + $4) * $A) + (fA_A + $3)) + $FF76);
  L84C3:
    fA_9 = (fA_9 + $2);
  L84C5:
    if (mem[fA_9]) goto L849F;
    goto L8530;
  L84CD:
    /* stA    g8 */
    /* stA    g8 */
    goto L84FF;
  L84DA:
  L84E7:
    if (!($D6 <= mem[(($DE << $FF76) + $FFE8)])) goto L84E7;
    /* op_FF */
    /* stA    g8 */
    /* stA    g8 */
  L84FF:
    /* stA    g8 */
    if (($DE >= $DA)) goto L84DA;
    fA_A = mem[(($E0 << $DA) + $FFCA)];
  L8520:
    mem[(($E0 << $FFCA) + $FFCA)] = mem[(($DC << $FFCA) + $FFCA)];
  L8529:
    mem[(($DC << $FFCA) + $FFCA)] = fA_A;
  L8530:
    /* stA    g8 */
    if (($E0 >= $DA)) goto L84CD;
    /* stA    g8 */
    fA_9 = $FFCA;
    fA_9 = (fA_9 + $2);
    /* addA   #i8 */
    fA_A = mem[(fA_9 + $2)];
    if (!mem[(fA_9 + $2)]) goto L8529;
    /* stA    g8 */
    mem[$0] = mem[(fA_9 + $2)];
    mem[$FFE3] = $0;
    /* stA    g8 */
    nop_ret($0, ($E0 + 1), $1);
    nop_ret($0, ($E0 + 1), $0);
    fA_B = fA_A;
    if (!fA_B) goto $8508;  /* out-of-body */
    /* stA    g8 */
    calc_reach_map_e(fA_B, fA_B);
    if (!fA_B) goto $85F3;  /* out-of-body */
    /* stA    g8 */
    animate_unit_move();
    mem[$FFE3] = fA_B;
    if (!$FFE3) goto L8520;
    /* stA    g8 */
    /* ldA.b[p] */
  L8587:
    if (!(($FFE3 + $3) >= $8)) goto $8528;  /* out-of-body */
    /* stA    g8 */
    goto $858E;  /* out-of-body */
    ai_combat_action((($FFE3 + $3) >= $8), (($FFE3 + $3) >= $8));
    mem[$FFE2] = $0;
    mem[$FFE3] = $0;
    $0 = draw_prompt_box();
    $0 = validate_target();
    if (!$0) goto $854D;  /* out-of-body */
    /* stA    g8 */
    return $0;
    if (!$FFE2) goto $857A;  /* out-of-body */
    /* stA    g8 */
    scan_range_template();
    if (!$FFE2) goto $8582;  /* out-of-body */
    /* stA    g8 */
    /* ldA.b[p] */
    if (!((($FFE2 + $6) & $C) >> $2)) goto L8587;
    /* stA    g8 */
    attack_all_in_range();
    goto L85CD;
    collect_range_slots(((($FFE2 + $6) & $C) >> $2));
  L85CD:
    set_cell_bit7(((($FFE2 + $6) & $C) >> $2));
    draw_bf_unit_at(((($FFE2 + $6) & $C) >> $2));
    ((($FFE2 + $6) & $C) >> $2) = check_placement();
    if (!((($FFE2 + $6) & $C) >> $2)) goto $861D;  /* out-of-body */
    /* stA    g8 */
    return ((($FFE2 + $6) & $C) >> $2);
    return $0;
}

void move_and_engage() {
    if (mem[(($FF6C << 0) + $FF60)]) goto L85FC;
    find_target_adjacent_b($FF6C);
    if (mem[(($FF6C << 0) + $FF60)]) goto L85FE;
  L85FC:
    return $0;
  L85FE:
    build_lord_list($FFEC, $FF6C);
    fA_1 = $FFEC;
    if (!fA_1) goto $8646;  /* out-of-body */
    /* stA    g16 */
    /* op_FF */
    set_flag_51F6(fA_1, fA_1);
    mem[$C7DF] = mem[((fA_1 << $FF60) + top)];
    show_prompt_str(mem[(($FF6C << top) + $AB55)], $A68A);
    mem[$C7DB] = ($FF6C ^ $1);
    return $1;
    if (!$FF6C) goto $8683;  /* out-of-body */
    /* stA    g16 */
  L8648:
    /* ldA.b[p] */
    castle_field(($C884 + $E));
    /* ldA.b[p] */
    rec_ptr_lord((($C884 + $E) + $5));
    fA_B = (($C884 + $E) + $5);
    /* ldC.w  L */
    if (!(fA_B != $1)) goto $86C1;  /* out-of-body */
    /* stA    g16 */
    /* stA    g16 */
}

void animate_move_wrap_a() {
    return animate_move_path();
}

void animate_move_wrap_b() {
    return animate_move_path();
}

void animate_move_wrap_c() {
    return animate_move_path_b();
}

void animate_move_path_b() {
    mem[$FFE4] = $FF6C;
    fA_8 = mem[(($FFE4 << 0) + $FF58)];
    fA_7 = mem[(($FFE4 << $FF58) + $FF5C)];
    fA_6 = mem[((($FFE4 ^ $1) << $1) + $FF58)];
    fA_5 = mem[((($FFE4 ^ $1) << $1) + $FF5C)];
    fA_B = $0;
    $0 = collect_flagged_slots();
    /* stA    g8 */
    /* stA    g8 */
    calc_reach_map($FFE4);
    if (!$FFE4) goto $872C;  /* out-of-body */
    mem[$40] = $FFE4;
    mem[$FFC6] = $FFCA;
    mem[$FFC8] = fA_8;
    mem[$FFC9] = fA_7;
    calc_move_range($0, fA_7, fA_7);
    fA_B = $0;
    /* stA    g8 */
    goto L8717;
  L86F2:
    fA_A = mem[fA_9];
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* stA    g8 */
    if (!($D5 <= $D7)) goto L8723;
    if (($D5 <= $D7)) goto $D585;  /* out-of-body */
    fA_B = fA_A;
  L8717:
    fA_9 = (fA_9 + $2);
    if (mem[fA_9]) goto L86F2;
    if (!fA_B) goto $86C3;  /* out-of-body */
  L8723:
    nop_ret($60, fA_B, $1);
    nop_ret($0, fA_B, $0);
    calc_reach_map_e(fA_B, fA_B, fA_B);
    if (!fA_B) goto L8779;
    animate_unit_move($0, $81, $3B);
    mem[$FFE3] = fA_B;
    if (!$FFE3) goto L8799;
    goto $8749;  /* out-of-body */
    ai_combat_action($A0, $FFE3, $FFE3);
    goto L8799;
    calc_reach_map($FFE4);
    if ($FFE4) goto L8799;
    goto L8794;
    /* ldA.b[p] */
    mem[$FFE7] = (((fC_8 + $A) + $FF00) & $F);
    rec_ptr_c795(($FFE7 - 1));
  L8779:
    fA_B = ($FFE7 - 1);
    mem[$FFC6] = fA_B;
    mem[$FFC8] = fA_8;
    mem[$FFC9] = fA_7;
    nop_ret($0, fA_7, $1);
    nop_ret($0, fA_7, $0);
  L8794:
    auto_place_fence(fA_7);
  L8799:
    set_cell_bit7(fA_7);
    draw_bf_unit_at(fA_7);
    if (!fA_B) goto $8759;  /* out-of-body */
    /* sdiv32 # */
    /* stA    g8 */
    calc_move_range($0, ($E1 + 1), ($E1 + 1));
    /* stA    g8 */
    fA_9 = (($E1 << $F) + $FFCA);
    goto L87F3;
  L87CA:
    fA_A = mem[fA_9];
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    mem[(($DF << $FFCA) + $FFE8)] = ((((fA_A + $4) * $A) + (fA_A + $3)) + $FF76);
    /* stA    g8 */
    fA_9 = (fA_9 + $2);
    /* addA   #i8 */
  L87F3:
    if (($DF >= $D9)) goto L87CA;
    goto L8863;
  L8800:
    /* stA    g8 */
    /* stA    g8 */
    goto L8832;
  L880D:
    if (!($D7 <= mem[(($DD << $D9) + $FFE8)])) goto L884D;
    /* op_FF */
    /* stA    g8 */
    /* stA    g8 */
  L8832:
    /* stA    g8 */
    if (($DD >= $D9)) goto L880D;
    fA_A = mem[(($DF << $D9) + $FFCA)];
  L884D:
    mem[(($DF << $FFCA) + $FFCA)] = mem[(($DB << $FFCA) + $FFCA)];
    mem[(($DB << $FFCA) + $FFCA)] = fA_A;
  L8863:
    /* stA    g8 */
    if (($DF >= $D9)) goto L8800;
    fA_9 = (($E1 << $D9) + $FFCA);
    /* stA    g8 */
  L887A:
    fA_9 = (fA_9 + $2);
    /* addA   #i8 */
    fA_A = mem[(fA_9 + $2)];
    if (!mem[(fA_9 + $2)]) goto $8864;  /* out-of-body */
    /* stA    g8 */
    mem[$DF81] = $0;
    nop_ret($0, $0, $1);
  L8893:
    show_move_range($0, $E8DE, $0);
    nop_ret($0, $0, $0);
    if (($FFE4 == $1)) goto $88BB;  /* out-of-body */
    rec_idx_c795($87, ($FFE4 == $1));
    if (((($FFE4 == $1) / $5) == $4)) goto $88BB;  /* out-of-body */
    if (!($DF != $D9)) goto L887A;
    fA_2 = draw_prompt_box($E93A);
    fA_2 = validate_target();
    if (!fA_2) goto L8893;
    dispatch_unit_action($CF41, fA_2);
    set_cell_bit7(fA_2);
    draw_bf_unit_at(fA_2);
    fA_2 = check_placement();
    if (!fA_2) goto $8958;  /* out-of-body */
    return $0;
}

void ai_move_dispatch() {
    move_toward_target($FF6C);
    /* ldA.b[p] */
    (*mem[((($FF6C + $FF64) << $FF64) + $A6A3)])();
    return mem[((($FF6C + $FF64) << $FF64) + $A6A3)];
}

void draw_battle_effect() {
    set_flag_51F6($3, $3, $60);
    /* addA   #i8 */
    if (!$FFE0) goto $8948;  /* out-of-body */
  L8929:
    set_flag_51F6(((fA_D * $12) + $A6D6), $30, $50);
    sys_build_oam($0, ($30 + ((fA_D * $12) + $A6D6)), ($30 + ((fA_D * $12) + $A6D6)));
    return ($30 + ((fA_D * $12) + $A6D6));
}

void play_hit_effect() {
    /* addA   #i8 */
    set_flag_51F6($2, $2, $60);
    /* addA   #i8 */
    if (!$FFE0) goto $89C0;  /* out-of-body */
  L8965:
    set_flag_51F6(((((fA_D << 0) << 0) << 0) + $A6D6), $30, $50);
    sys_build_oam($0, ($30 + ((((fA_D << 0) << 0) << 0) + $A6D6)), ($30 + ((((fA_D << 0) << 0) << 0) + $A6D6)));
    return ($30 + ((((fA_D << 0) << 0) << 0) + $A6D6));
}

void play_attack_effect() {
    draw_obj_decomp($10, $3526);
    sys_vram_setaddr_3($0, $9, $4E);
  L8994:
    draw_obj_decomp($7F, $10, $3528);
    sys_vram_setaddr_3($0, $9, $57);
    if (!($B != $4)) goto L8994;
    /* ldA.b[p] */
    draw_obj_decomp($7F, ((($B + $A738) << $A738) + $351A));
    sys_vram_setaddr_3($0, $4, $60);
    /* ldA.b[p] */
    draw_obj_decomp($7F, $10, (((($B + $A738) + 1) << $A738) + $351A));
    sys_vram_setaddr_3($0, $4, $64);
    show_status_msg($7F, $B);
    fA_B = $0;
  L89F1:
    if (!($B == $4)) goto L8A3C;
  L89FB:
    draw_battle_effect($2A40, $0);
    draw_battle_effect($2A40, $9);
    draw_battle_effect($2A40, $12);
    sys_wait_vblank($1);
    draw_battle_effect($2A40, $1B);
    draw_battle_effect($2A40, $24);
    draw_battle_effect($2A40, $2D);
    draw_battle_effect($2A40, $36);
    sys_wait_vblank($2);
    fA_A = (fA_A + 1);
  L8A3C:
    if ((fA_A >= $2)) goto L89FB;
    goto L8A92;
    fA_A = $0;
  L8A46:
    play_hit_effect($0, $0);
    draw_battle_effect($0, $4);
    play_hit_effect($0, $D);
    draw_battle_effect($0, $11);
    sys_wait_vblank($1);
    play_hit_effect($0, $1A);
    draw_battle_effect($0, $1E);
    play_hit_effect($0, $27);
    draw_battle_effect($0, $2B);
    sys_wait_vblank($2);
    fA_A = (fA_A + 1);
    if ((fA_A >= $2)) goto L8A46;
  L8A92:
    fA_B = (fA_B + 1);
    if ((fA_B >= $3)) goto L89F1;
    anim_step($40, $0);
    (fA_B >= $3) = msg_play_sfx();
    return (fA_B >= $3);
}

void print_assault_msg() {
    set_word_51F2($2, $12);
    format_print(mem[(($C7EF << 0) + $A73C)], $A93A);
    set_word_51F2($4, $16);
    if (!fA_C) goto $8AA1;  /* out-of-body */
  L8AD7:
    format_print($C7F1, $A93D);
    set_word_51F2($2, $5);
    format_print(mem[(($C7F0 << $A73C) + $A73C)], $A944);
    set_word_51F2($4, $7);
    if (!fA_C) goto $8B05;  /* out-of-body */
    /* op_F7 */
  L8B09:
    format_print($C7F5, $A948);
    return $C7F5;
}

void update_cell_display() {
    if (mem[fA_C]) goto L8B63;
    rec_idx_c795(mem[fA_C]);
    mem[$FFFF] = mem[fA_C];
    /* ldA.b[p] */
    mem[$FFFD] = (fA_C + $3);
    /* ldA.b[p] */
    mem[$FFFC] = (fA_C + $4);
    /* ldA.b[p] */
    mem[$FFFE] = ((($FFFC * $A) + $FFFD) + $FF00);
    mem[((($FFFC * $A) + $FFFD) + $FF00)] = ($FFFE & $F0);
    print_field($0, $4, $FF68);
  L8B63:
    if ($FFFA) goto L8B6E;
    draw_bf_unit_at($FFFA);
  L8B6E:
    return $FFFA;
}

void update_cell_display_b() {
    fA_B = ((fC_E + 0) - 1);
    fA_A = ((fC_F + 0) - 1);
    /* addA   #i8 */
    /* addA   #i8 */
    if (!$13) goto $8B40;  /* out-of-body */
  L8BA5:
    sys_scroll_path_a(((fA_B + 1) * $3), ((fA_D * $3) + $2), ((fA_C * $3) + $2));
    sys_color_math($87, $42, $20);
    return $26;
}

void show_cell_info() {
    draw_window($12, $8, $7);
    sys_window_logic($8, $4, $4);
    update_cell_display_b($12, $8, $7);
    print_string($1, $8, $A94E);
    return arg;
}

void draw_sys51() {
    draw_two($12, $8, $7);
    sys_set_windows_hdma($8);
    return arg;
}

void draw_cell_panel() {
    draw_window($18, $1, $4);
    update_cell_display_b($18, $1, $4);
    return arg;
}

void draw_anim_27() {
    draw_two($18, $1, $4);
    sys_color_math($E0, $0, $0);
    sys_set_windows($6);
    return arg;
}

void draw_battle_matchup() {
    sys_mem_setup($7E, $A965, $7E);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($A952, $0, $4510);
    sys_copy_c($20, $20, $4510);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($13, $0, $4510);
    sys_copy_c($20, $30, $4510);
    set_flag_51F6($3);
    fA_8 = (($FF72 * $5) + $3F8E);
    draw_obj_decomp($17, ((fA_8 * $A) + $34FC));
    /* switch2 */
    /* sdivmod */
    sys_vram_setaddr_1($0, $4E, $3A);
    draw_obj_decomp($7F, $17, ((((fA_8 * $5) + 1) << $5) + $34FC));
    sys_vram_setaddr_1($0, $50, $88);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($7F, $0, $4510);
    sys_copy_c($20, $50, $4510);
    draw_window($20, $0, $0);
  L8D1B:
    draw_window($20, $D, $0);
  L8D24:
    draw_obj_decomp($4, $17, ((((fA_8 * $5) + $2) << $5) + $34FC));
    sys_vram_setaddr_1($0, $E, $D8);
    draw_obj_decomp($7F, $17, ((((fA_8 * $5) + $3) << $5) + $34FC));
    sys_vram_setaddr_1($0, $10, $E6);
    draw_obj_decomp($7F, $17, ((((fA_8 * $5) + $4) << $5) + $34FC));
    sys_vram_setaddr_1($0, $14, $F6);
    draw_window($20, $11, $0);
    draw_window($20, $15, $0);
    draw_window($20, $19, $0);
    sys_screen_on($2, $2C1C, $5);
    fA_B = $80;
    fA_9 = $0;
    goto L8ED6;
    sys_vram_setaddr_1($0, $4E, $3A);
    draw_obj_decomp($7F, $17, ((((fA_8 * $5) + 1) << $5) + $34FC));
    sys_vram_setaddr_1($0, $50, $88);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($7F, $0, $4510);
    sys_copy_c($20, $50, $4510);
    draw_window($20, $0, $0);
    goto L8D1B;
    sys_vram_setaddr_1($0, $52, $3A);
    draw_obj_decomp($7F, $17, ((((fA_8 * $5) + 1) << $5) + $34FC));
  L8E36:
    sys_vram_setaddr_1($0, $34, $8C);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($7F, $0, $4510);
    sys_copy_c($20, $50, $4510);
    draw_window($20, $0, $0);
    draw_window($20, $E, $0);
    mem[$3] = $30;
    mem[$31DC] = $18;
    goto L8D24;
  L8E8F:
    if (!(fA_9 >= $10)) goto L8E36;
    fA_9 = (fA_9 >= $10);
    sys_set_mode38($2, $D009, ((fA_9 >= $10) - 1));
    fA_A = $1;
  L8EA3:
    mem[(((fA_A + 1) * $3) + $A953)] = (fC_A * $A953);
    fA_A = (fA_A + 1);
    if ((fA_A >= $5)) goto L8EA3;
    sys_effect_request($A952, $F, $2);
    /* udivmod */
    /* swapAC */
    fA_B = (fA_B - $14);
    sys_wait_vblank($E, $7E, $1);
  L8ED6:
    if ((fA_B <= $0)) goto L8E8F;
    sys_effect_cancel($2, $2, $2E5C);
    sys_set_scroll($0, $0, $2);
    return (fA_B <= $0);
}

void draw_stat_labels() {
    sys_decompress($17, $A960, $0);
    sys_vram_setaddr_1($0, $24, $1);
    sys_decompress($17, $AB3B, $0);
    sys_vram_setaddr_1($0, $9, $25);
    sys_decompress($17, $ABB7, $0);
    sys_vram_setaddr_1($0, $6, $2E);
    sys_decompress($17, $AC5E, $0);
    sys_vram_setaddr_1($0, $6, $34);
    return arg;
}

void combat_resolve_loop() {
    if (!$17) goto L8FBD;
    /* addA   #i8 */
  L8F61:
    /* addA   #i8 */
    fA_5 = fA_3;
    if (!$17) goto $8FDB;  /* out-of-body */
    /* addA   #i8 */
    (*$17)();
  L8F74:
    fA_3 = $FFE6;
    if (!$17) goto $8EF9;  /* out-of-body */
    /* addA   #i8 */
    /* op_EC */
    /* op_FF */
  L8F83:
    fA_2 = $FFE8;
    fA_4 = (fA_F * $13);
    sys_vram_setaddr_1((fC_C + $5), (fC_C + $5), (fC_C + $5));
    if (!$17) goto $8F43;  /* out-of-body */
    /* addA   #i8 */
    fA_4 = fA_0;
  L8FA8:
    fA_6 = $2000;
    if (!$17) goto L8F61;
    /* addA   #i8 */
  L8FB5:
    fA_B = $0;
    fA_A = $6;
    goto L9053;
  L8FBB:
    fA_9 = $0;
  L8FBD:
    if (fA_A) goto L8FEC;
    goto L8FDE;
  L8FC5:
    sys_mem_op_c($0, (fC_D + $C), $7E);
  L8FDE:
    fA_8 = (fA_8 + 1);
    if ((fA_8 >= ($13 << $C))) goto L8FC5;
    goto L9037;
  L8FEC:
    goto L902F;
  L8FF0:
    sys_mem_op_c($0, (fC_D + $C), $7E);
    goto L9026;
  L900E:
    fA_9 = (fA_9 + 1);
    mem[(fC_D + $C)] = (fC_5 + $C);
  L9026:
    fA_7 = (fA_7 + 1);
    if ((fC_F >= $C)) goto L900E;
  L902F:
    fA_8 = (fA_8 + 1);
    if ((fA_8 >= $13)) goto L8FF0;
  L9037:
    /* swapAC */
    fA_A = (fA_A - $13);
    if (!(fA_A >= $0)) goto $9094;  /* out-of-body */
    /* addA   #i16 */
    if (!$17) goto $9097;  /* out-of-body */
    /* addA   #i16 */
  L9052:
    fA_B = (fC_F + $0);
  L9053:
    fA_E = (fA_E - 1);
    if (((fA_E - 1) + 1)) goto L8FBB;
    sys_vram_set_addr(((fA_E - 1) + 1), ((fA_E - 1) + 1), $1);
    return ((fA_E - 1) + 1);
}

void draw_d83a() {
    sys_vram_set_addr(arg, arg, $1);
    return arg;
}

void combat_resolve_loop_b() {
    /* stA    g8 */
    /* ldA.b[p] */
    /* stA    g8 */
    if (!fA_C) goto $9027;  /* out-of-body */
    /* addA   #i16 */
    fA_4 = fA_C;
  L909A:
    fA_2 = $2000;
    if (!fA_C) goto $9043;  /* out-of-body */
    /* addA   #i16 */
    goto L90A8;
  L90A5:
  L90A8:
    fA_7 = $1CA;
  L90AA:
    /* ldA.b[p] */
    fA_B = ((fA_D << $A847) + $A8E9);
    /* ldA.b[p] */
    fA_A = ((fA_D << $A8E9) + $A8EA);
    fA_9 = (fC_A * $A8EA);
    if (!$D4) goto $9087;  /* out-of-body */
  L90C1:
    /* addA   #i16 */
    /* addA   #i16 */
    fA_8 = ((($D4 > $A8EA) * $A8EA) * $5);
    if (!fA_C) goto L90A5;
    /* addA   #i16 */
    if (!fA_C) goto L90AA;
    /* switch2 */
    fA_A = fA_C;
    /* switch2 */
    if (!fA_C) goto L90C1;
    /* addA   #i16 */
  L90E5:
    /* stA    g8 */
  L90EB:
    /* ldA.b[p] */
    fA_6 = (fA_D + $A91F);
    if (!fA_C) goto L90EB;
    /* addA   #i16 */
  L90FF:
    draw_obj(((fA_D << $357C) + $3546));
    fA_0 = ((fA_D << $357C) + $3546);
    print_field($0, $F0, ((fA_D << $357C) + $3546));
    if (fA_C) goto L9165;
    /* stA    g8 */
  L9116:
    /* stA    g8 */
    if (!(fA_D <= $18)) goto $9166;  /* out-of-body */
    /* op_91 */
    /* addA   #i8 */
    /* addA   #i16 */
    sys_decompress((fA_D <= $18), mem[(((fA_D * $3) + ($DC << $18)) + $A6C6)], $DA);
    goto L9159;
  L9145:
    /* addA   #i16 */
    sys_mem_setup($7F, (fA_0 + $DA), (fA_0 + $DA));
  L9159:
    /* stA    g8 */
    if (($DC >= $3)) goto L9116;
  L9165:
    if (!$D4) goto L9145;
    /* op_91 */
    /* stA    g8 */
    goto L91A5;
  L9176:
    goto L9199;
  L917A:
  L9189:
    /* stA    g8 */
    mem[(fC_1 + $E0)] = (fC_7 + $E0);
  L9199:
    /* stA    g8 */
    if ((fC_B >= $E0)) goto L917A;
  L91A5:
    /* stA    g8 */
    if ((fC_A >= $E0)) goto L9176;
    if (!fA_C) goto $918C;  /* out-of-body */
    /* op_91 */
    if (!(fA_D <= $18)) goto L9189;
    /* op_91 */
    /* addA   #i8 */
    sys_decompress((fA_D <= $18), mem[((fA_D * $3) + $A6CC)], $0);
    fA_0 = $0;
    fA_6 = $7F;
    sys_vram_setaddr_1($7F, $7F, $7F);
    return $7F;
}

void draw_combat_unit() {
    /* ldA.b[p] */
    if (!($C7EF + $A847)) goto $92FA;  /* out-of-body */
    /* op_93 */
    /* ldC.w  L */
    /* addA   #i16 */
    sys_vram_setaddr_1((($B * $A847) * $5), $FFF6, $1CA);
    sys_vram_set_addr($FFE8, $FFE6, $1);
    return (($B * $A847) * $5);
}

void calc_combat_damage() {
    if (!($C7F0 < $13)) goto L93BE;
    /* op_94 */
    if (!($C7F0 > $1A)) goto L93C7;
    /* op_94 */
    /* ldA.b[p] */
    /* udivmod */
    if (!($C7F7 >= ($C7F0 + $A862))) goto $93DA;  /* out-of-body */
    /* op_94 */
    anim_step($40, $41);
  L93BA:
  L93BE:
    sys_vram_write_b($FFEC, $FFEA, $1);
  L93C7:
  L93CA:
    if (!($C7EF < $13)) goto L93CA;
    /* op_93 */
  L93D3:
    if (!($C7EF > $1A)) goto L93D3;
    /* op_93 */
    /* ldA.b[p] */
    /* udivmod */
  L93E8:
    if (!($C7F3 >= ($C7EF + $A862))) goto $93E6;  /* out-of-body */
    /* op_93 */
    sys_vram_write_b($FFE8, $FFE6, $1);
    if (!$C7F3) goto $93FC;  /* out-of-body */
    /* op_94 */
    /* ldA.b[p] */
    if (($C7EF + $A847)) goto L950B;
    fA_4 = $C7EF;
    if (!$C7F1) goto L93BA;
    /* op_94 */
    /* ldA.b[p] */
    /* udivmod */
    min_u($C, (fA_4 + $A87D), ($C7F1 + 1));
    goto L94A6;
    if (!$C7F7) goto L93E8;
    /* op_93 */
    /* ldA.b[p] */
    if (($C7F0 + $A847)) goto L93C7;
    fA_4 = $C7F0;
    if (!$C7F5) goto $94A0;  /* out-of-body */
    /* op_94 */
    /* ldA.b[p] */
    /* udivmod */
    min_u($A, (fA_4 + $A87D), ($C7F5 + 1));
  L945C:
    fA_5 = $0;
    /* ldA.b[p] */
    /* udivmod */
    min_u($0, (fA_4 + $A87D), ($C7F7 + 1));
    /* swapAC */
    fA_5 = (fA_5 - $A);
    /* ldA.b[p] */
    fA_B = ((fA_4 << $A) + $A8E9);
    /* ldA.b[p] */
    fA_A = ((fA_4 << $A8E9) + $A8EA);
    /* ldA.b[p] */
    fA_7 = (fA_4 + $A91F);
    draw_obj((fA_4 + $A91F), $D83A, ((fA_4 << $A91F) + $357C));
    combat_resolve_loop((fA_4 + $A91F), (fA_4 + $A91F), ((fA_4 << $A91F) + $357C));
    goto L93C7;
  L94A6:
    fA_5 = $0;
    /* ldA.b[p] */
    /* udivmod */
    min_u((fA_4 + $A91F), (fA_4 + $A87D), ($C7F3 + 1));
    /* swapAC */
    fA_5 = (fA_5 - $A);
    /* ldA.b[p] */
    fA_B = ((fA_4 << $A) + $A8E9);
    /* ldA.b[p] */
    fA_A = ((fA_4 << $A8E9) + $A8EA);
    /* ldA.b[p] */
    fA_7 = (fA_4 + $A91F);
    draw_obj($D92A, ((fC_A * $A91F) * $60), ((fA_4 << $60) + $3546));
    combat_resolve_loop((fA_4 + $A91F), (fA_4 + $A91F), (((fA_4 << $60) + $3546) + (fA_4 + $A91F)));
    goto L950B;
    sys_vram_write_b($FFE8, $FFE6, $1);
  L950B:
    return (((fA_4 << $60) + $3546) + (fA_4 + $A91F));
}

void setup_combat_params() {
    set_flag_51F6($4);
    mem[$FF72] = arg;
    mem[$5200] = $0;
    prompt_range($1A, $0, attacker);
    mem[$C7EF] = $0;
    mem[$5200] = $0;
    /* ldA.b[p] */
    prompt_range(($C7EF + $A862), $1, strength);
    mem[$C7F1] = ($C7EF + $A862);
    mem[$5200] = $0;
    prompt_range($1A, $0, defender);
    mem[$C7F0] = $0;
    mem[$5200] = $0;
    /* ldA.b[p] */
    prompt_range(($C7F0 + $A862), $1, strength_A993);
    mem[$C7F5] = ($C7F0 + $A862);
    set_flag_51F6($C7F1);
    mem[$C7F3] = ($C7F0 + $A862);
    set_flag_51F6($C7F5);
    mem[$C7F7] = ($C7F0 + $A862);
    return ($C7F0 + $A862);
}

void setup_combat_params_b() {
    if (!($C7F0 < $13)) goto $9552;  /* out-of-body */
    /* op_95 */
    if (!($C7F0 > $18)) goto $955B;  /* out-of-body */
    /* op_95 */
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $4510);
    sys_multiply(((($FFEC + 1) * $3) - 1), (($FFEA + $5) * $3), $40);
    return (($FFEA + $5) * $3);
}

void draw_both_combatants() {
    mem[$FFEC] = ($FFEC + 1);
    draw_d83a(($FFEC + 1), $FFEA);
    ($FFEC + 1) = setup_combat_params_b();
    sys_vram_write_b(($FFEC - 1), $FFEA, $1);
    mem[$C] = ($FFEC - 1);
    draw_d83a($1, ($FFEC - 1), $FFEA);
    ($FFEC - 1) = setup_combat_params_b($0);
    sys_vram_write_b(($FFEC + $A), $FFEA, $1);
    return ($FFEC + $A);
}

void play_combat_anim() {
    sys_calc_4($0, $2, $0);
    fA_B = $F;
  L9628:
    sys_set_mode38($0, $0, $F);
    sys_wait_vblank($0, $0, $1);
    fA_B = (fA_B - 1);
    if ((fA_B <= $0)) goto L9628;
    anim_step($0, $28, $8);
    anim_step($0, $28, $30);
    sys_wait_vblank($1);
    sys_screen_off();
    sys_vram_write($0, $0, $1);
    sys_vram_write($0, $0, $2);
    sys_vram_write($0, $0, $3);
    return (fA_B <= $0);
}

void draw_defender_sprite() {
    if (!$FFE3) goto $9603;  /* out-of-body */
    /* op_96 */
  L9685:
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $4510);
    sys_copy_c($20, $10, $4510);
    sys_copy_c($20, $A0, $4510);
    return (((($C7F0 << 0) + $1) * $5) + $418E);
}

void run_combat_round() {
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $4510);
    sys_copy_c($100, $0, $4510);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $4510);
  L96FA:
    sys_copy_c($100, $80, $4510);
    if (!$FFE2) goto $970D;  /* out-of-body */
    /* op_97 */
  L970A:
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $4510);
    sys_copy_c($20, $0, $4510);
    (((($C7EF << 0) + $1) * $5) + $418E) = draw_defender_sprite();
    (((($C7EF << 0) + $1) * $5) + $418E) = draw_stat_labels();
    /* ldA.b[p] */
    if (!($C7EF + $A847)) goto L9785;
    /* op_97 */
    goto L9759;
    /* ldA.b[p] */
    /* udivmod */
    min_u(($C7EF + $A87D), ($C7F1 + 1));
  L9759:
    mem[$FFE4] = ($C7F1 + 1);
    /* ldA.b[p] */
    mem[$FFE6] = (($C7EF << $A) + $A8B3);
    /* ldA.b[p] */
    mem[$FFE8] = ((($C7EF << $A8B3) + $A8B4) + $4);
    if (!$FFE0) goto L96FA;
    /* op_97 */
  L9781:
    mem[$FFEA] = ($0 + $3);
  L9785:
    mem[$FFEC] = $11;
    /* ldA.b[p] */
    mem[$FFEE] = ($C7EF + $A898);
    mem[$FFF0] = $3;
    /* ldA.b[p] */
    mem[$FFF2] = (($C7EF << $A898) + $A8E9);
    /* ldA.b[p] */
    mem[$FFF4] = (($C7EF << $A8E9) + $A8EA);
    /* ldC.w  L */
    mem[$FFF6] = ($FFF2 * $A8EA);
    mem[$FFF8] = ($FFF6 << $A8EA);
    combat_resolve_loop_b($C7F0, $1);
    combat_resolve_loop_b($C7EF, $0);
    draw_d83a($FFEC, $FFEA);
    draw_combat_unit($FFEE);
    return $C7EF;
}

void resolve_battle() {
    if (!($C7ED == $FF)) goto $97FB;  /* out-of-body */
    /* op_98 */
    mem[$FFFA] = $1;
    mem[$FFE2] = $0;
    mem[$FFE3] = $1;
    $1 = setup_combat_params();
    goto L9817;
    c795_idx_valid($1);
    mem[$FFE2] = $1;
    c795_idx_valid($1);
    mem[$FFE3] = $1;
  L9817:
    /* ldA.b[p] */
    mem[$FFE0] = ($C7EF + $A9B0);
    if (!$FFFA) goto $9850;  /* out-of-body */
    /* op_99 */
    $FFFA = play_combat_anim();
    $FFFA = run_combat_round();
    $FFFA = draw_battle_matchup();
    draw_obj_decomp($10, $3544);
    sys_vram_setaddr_3($0, $40, $E);
    $FFFA = setup_combat_params_b($7F);
    if (!($C7ED != $FF)) goto $9815;  /* out-of-body */
    /* op_98 */
    ($C7ED != $FF) = draw_cell_panel();
    c795_idx_valid($1, ($C7ED != $FF));
    draw_window($3, $4, $12);
    c795_idx_valid($2, $1, mem[((($C7ED != $FF) << $FF) + $A9AC)]);
    draw_window($3, $4, $B);
    print_assault_msg(mem[((mem[((($C7ED != $FF) << $FF) + $A9AC)] << $A9AC) + $A9AC)], $2, $0);
    mem[((mem[((($C7ED != $FF) << $FF) + $A9AC)] << $A9AC) + $A9AC)] = show_cell_info(mem[((($C7ED != $FF) << $FF) + $A9AC)]);
    set_word_51F2($9, $8);
    tbl_a5c6_lookup(mem[((mem[((($C7ED != $FF) << $FF) + $A9AC)] << $A9AC) + $A9AC)], mem[((mem[((($C7ED != $FF) << $FF) + $A9AC)] << $A9AC) + $A9AC)]);
    format_print(mem[((mem[((mem[((($C7ED != $FF) << $FF) + $A9AC)] << $A9AC) + $A9AC)] << $A9AC) + $A99C)], $AA03);
    format_print(n_assault_by);
  L98A9:
    c795_idx_valid(mem[((mem[((mem[((($C7ED != $FF) << $FF) + $A9AC)] << $A9AC) + $A9AC)] << $A9AC) + $A99C)]);
    format_print(mem[((mem[((mem[((mem[((($C7ED != $FF) << $FF) + $A9AC)] << $A9AC) + $A9AC)] << $A9AC) + $A99C)] << $A99C) + $AB55)], n_the_ss);
    cursor_move($1);
    mem[((mem[((mem[((mem[((($C7ED != $FF) << $FF) + $A9AC)] << $A9AC) + $A9AC)] << $A9AC) + $A99C)] << $A99C) + $AB55)] = draw_sys51();
    sys_wait_vblank($F);
    if (!($C7EF >= $B)) goto L98A9;
    /* op_98 */
    goto L98FF;
  L98DD:
    if (!($C7EF >= $14)) goto $98C3;  /* out-of-body */
    /* op_98 */
    goto L98FF;
    if (!($C7EF == $15)) goto L98DD;
    /* op_98 */
    goto L98FF;
  L98F7:
    if (!($C7EF >= $18)) goto L98F7;
    /* op_98 */
  L98FF:
    fA_9 = $E;
    call_overlay($1, $E);
    $E = calc_combat_damage();
  L9909:
    if (!($C7ED == $FF)) goto L992E;
    /* op_99 */
    anim_step($40, $41);
    return ($C7ED == $FF);
    print_assault_msg($1);
    anim_step($40, $41);
    fA_9 = $0;
  L992B:
    if (!fA_9) goto L9961;
  L992E:
    /* op_99 */
  L9930:
  L9934:
    fA_B = fA_D;
    slot_owner(fA_D);
    fA_8 = fA_D;
    scan_target_enemy(fA_D);
    if (!fA_D) goto $9926;  /* out-of-body */
    /* op_99 */
    rec_ptr_c77b(fA_D);
    fA_A = (fA_D + $9);
    /* ldA.b[p] */
    unit_field_get2(fA_A);
    fA_7 = fA_A;
    /* udivmod */
    if (!(mem[fA_B] >= fA_7)) goto L99AB;
    /* op_9A */
    mem[(mem[fA_B] >= fA_7)] = $0;
  L9961:
    update_cell_display($0);
    $0 = build_slot_coords();
    if (!$FFFA) goto L9930;
    /* op_99 */
    $FFFA = show_cell_info();
    unit_field_get($FFFA);
    leaf_28AE($FFFA);
    fA_6 = $FFFA;
    if (!(fA_8 <= $18)) goto L9909;
    /* op_99 */
  L9988:
    fA_6 = (fC_6 + $18);
    set_word_51F2($A, (((fC_6 - $18) >> $1) + $8));
    unit_field_get((((fC_6 - $18) >> $1) + $8));
    if (!(fA_8 <= $18)) goto $994F;  /* out-of-body */
    /* op_99 */
  L99A5:
    goto L99AE;
  L99AB:
  L99AE:
    format_print((((fC_6 - $18) >> $1) + $8), $AA29, s_s);
    format_print($AA2A);
    $AA29 = draw_sys51();
    goto L9A4F;
    unit_field_get($AA29);
    if (!(fA_8 <= $18)) goto L99A5;
    /* op_99 */
  L99D9:
    show_prompt_str($AA29, $AA50, $AA3A);
    goto L9A4F;
    rec_idx_c795($AA50);
    fA_8 = $AA50;
    if (mem[fA_B]) goto L9A4A;
    if (!$FFFA) goto $9A21;  /* out-of-body */
    /* op_9A */
    $FFFA = show_cell_info();
    set_word_51F2($9, $8);
    c795_idx_valid($FFFA);
    format_print(mem[(($FFFA << $18) + $AB55)], the_s_s);
    format_print(mem[(((fA_8 / $5) << $5) + $A9A2)], $AA5B);
    cursor_move($1);
    mem[(((fA_8 / $5) << $5) + $A9A2)] = draw_sys51();
    goto L9A4A;
    c795_idx_valid(mem[(((fA_8 / $5) << $5) + $A9A2)], mem[(((fA_8 / $5) << $5) + $A9A2)]);
    show_prompt_str(mem[((mem[(((fA_8 / $5) << $5) + $A9A2)] << $A9A2) + $AB55)], $AA79);
  L9A4A:
    update_cell_display(mem[((mem[(((fA_8 / $5) << $5) + $A9A2)] << $A9A2) + $AB55)]);
  L9A4F:
    fA_9 = (fA_9 + 1);
    if ((fA_9 >= $2)) goto L992B;
    mem[$FF74] = $1;
    call_overlay($1, $9);
    return $1;
}

void confirm_prompt() {
    show_prompt_str(arg);
    return yea_nay_menu();
}

void execute_ai_attack() {
    anim_step($28, $30);
  L9A7E:
    arg = check_query_ne();
    if (arg) goto L9A7E;
    arg = check_query_ne();
    if (!arg) goto $9A0D;  /* out-of-body */
    /* op_9A */
    arg = draw_all_bf_units();
  L9A8D:
    arg = check_query_ne();
    if (arg) goto L9A8D;
    return arg;
}

void move_cursor() {
    sys_palette_addr($80, $7E, $AB6C);
    fA_6 = $300A;
    fA_7 = $300B;
    fA_8 = $300C;
    fA_9 = $300D;
    if ($F) goto L9AD7;
    if ($11) goto L9AD7;
    mem[$20] = $0;
    mem[$FFF2] = $0;
    mem[$FFF1] = $9;
    mem[$FFF0] = $7;
    goto L9B1D;
  L9AD7:
    /* ldA.b[p] */
    mem[$FFF3] = fA_C;
    field_sub($F, $FFF3);
    /* ldA.b[p] */
    mem[$FFF2] = fA_D;
    field_sub($11, $FFF2);
    /* ldA.b[p] */
    mem[$FFF1] = fA_C;
    field_add_cap($9, $F, $FFF1);
    /* ldA.b[p] */
    mem[$FFF0] = fA_D;
    field_add_cap($7, $11, $FFF0);
  L9B1D:
    fA_B = $0;
    fA_3 = $0;
  L9B21:
    $0 = check_query_ne();
    if ($0) goto L9B21;
    fA_A = $0;
    /* swapAC */
    fA_A = (fA_A ^ 0);
    if (!fA_A) goto L9B83;
    /* op_9B */
    /* ldA.b[p] */
    /* ldA.b[p] */
    sys_build_oam(((((fA_D << 0) + $6) * $3) - 1), (((fA_C << $3) + $6) * $3), $0);
    goto L9B5A;
    sys_clear_oam_range($2, $4, $0);
  L9B5A:
    sys_wait_vblank($FFF4, $2, $3);
    cursor_blink($0, (((fA_C << $3) + $6) * $3), $A);
    fA_B = (((fA_C << $3) + $6) * $3);
    /* switch2 */
    /* op_80 */
    /* addA   #i8 */
    mem[$0] = fA_0;
    mem[$809B] = fA_0;
    /* op_9C */
    /* op_F5 */
    /* op_9B */
  L9B83:
    /* op_9B */
    /* op_9C */
    fA_3 = $1;
    sys_clear_oam_range($9B, $4, $0);
    sys_palette_addr($80, $7E, $AB8C);
    return fA_3;
}

void battle_input_loop_b() {
    /* ldA.b[p] */
    mem[$FFFF] = fA_C;
    /* ldA.b[p] */
    mem[$FFFE] = fA_D;
  L9C37:
    if (!$F) goto $9C77;  /* out-of-body */
    /* op_9C */
  L9C3F:
    mem[$FFFD] = $1;
    if (!$F) goto L9C93;
    /* op_9C */
  L9C4D:
    mem[$FFFC] = $1;
    show_prompt_str($ABAC);
    mem[$1] = $FFFF;
    mem[$FFFF] = $FFFE;
    move_cursor($FFFD, $FFFD, $FFFD);
    if (!$FFFD) goto $9C19;  /* out-of-body */
    /* op_9C */
    /* ldA.b[p] */
    /* ldA.b[p] */
  L9C93:
    /* ldA.b[p] */
    if (!((((((fA_D + $2) - $FFFE) * $5) + ((fA_C + $2) - $FFFF)) + ($F * $19)) + $AAD8)) goto L9C37;
    /* op_9C */
    return $1;
}

void battle_input_loop_c() {
    /* ldA.b[p] */
    mem[$FFFF] = fA_C;
    /* ldA.b[p] */
    mem[$FFFE] = fA_D;
  L9CBC:
    mem[fA_D] = $FFFF;
    mem[$FFFF] = $FFFE;
    move_cursor($1, $FFFE, $FFFE);
    if (!$FFFE) goto L9CBC;
    /* op_9C */
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!(((((fA_D + 1) - $FFFE) * $3) + ((fA_C + 1) - $FFFF)) + $ABD9)) goto $9CA4;  /* out-of-body */
    /* op_9C */
    return $1;
}

void cmd_move() {
    classify_owner(arg);
    if (!arg) goto L9D12;
    /* op_9D */
    /* ldA.b[p] */
    if (!((((fC_D + $A) + $FF00) & $C0) == $C0)) goto L9D3A;
  L9D12:
    /* op_9D */
    return $0;
    /* ldA.b[p] */
    if (!(((fC_D + $A) + $FF00) & $C0)) goto L9D4D;
    /* op_9D */
    return $0;
    /* ldA.b[p] */
    mem[$FFFD] = (((fC_D + $A) + $FF00) & $F);
    if (!(((fC_D + $A) + $FF00) & $F)) goto $9D85;  /* out-of-body */
    /* op_9D */
  L9D3A:
    rec_ptr_c795(($FFFD - 1));
    fA_B = ($FFFD - 1);
    if (!(fC_B != $F)) goto $9D95;  /* out-of-body */
    /* op_9D */
    return $0;
  L9D4D:
    return $1;
}

void move_cursor_input() {
    fA_6 = $300A;
    fA_7 = $300B;
    fA_8 = $300C;
    fA_9 = $300D;
    sys_palette_addr($80, $7E, $AB6C);
  L9D77:
    print_field($0, $4, $FF68);
    /* ldA.b[p] */
    fA_5 = ((fA_C + $6) & $3);
    show_prompt_str($20, move_where);
    fA_1 = $51F2;
    fA_0 = $51F4;
    fA_3 = fA_D;
    fA_2 = fA_E;
    fA_B = $0;
    mem[$51FE] = $0;
    mem[$51FC] = $0;
    /* stA    g8 */
    /* stA    g8 */
    fA_4 = $0;
  L9DA5:
    $0 = check_query_ne();
    if ($0) goto L9DA5;
    fA_A = $0;
    if (!$E2) goto L9D77;
    /* op_9D */
    set_word_51F2($E2, $E2);
    format_print((fC_4 - $3), d_left);
    /* stA    g8 */
    /* stA    g8 */
    /* swapAC */
    fA_A = (fA_A ^ $3);
    if (!fA_A) goto $9DC5;  /* out-of-body */
    /* op_9D */
    sys_build_oam(((((fA_2 << $3) + $6) * $3) - 1), (((fA_3 << $3) + $6) * $3), $0);
    goto L9DFA;
    sys_clear_oam_range($2, $4, $0);
  L9DFA:
    sys_wait_vblank($FFF4, $2, $3);
    cursor_blink($0, (((fA_3 << $3) + $6) * $3), $A);
    fA_B = (((fA_3 << $3) + $6) * $3);
    /* switch2 */
    /* op_80 */
    /* op_9E */
    /* op_80 */
    fA_5 = fA_0;
    /* op_9E */
    /* op_F6 */
    /* op_9E */
    /* op_CE */
    /* op_9E */
    /* ldC.b  L */
    /* op_9E */
    /* op_9F */
    sys_clear_oam_range(fA_0, $4, $0);
    sys_palette_addr($80, $7E, $AB8C);
    return $1;
}

void move_cursor_input_b() {
    /* ldA.b[p] */
    mem[$FFFD] = (fA_C + $3);
    /* ldA.b[p] */
    mem[$FFFC] = (fA_C + $4);
    /* ldA.b[p] */
    mem[$FFFB] = (((fA_C + $6) & $C) >> $2);
    nop_ret($0, (((fA_C + $6) & $C) >> $2), $1);
  L9F4D:
  L9F50:
    battle_input_loop_b($FFFB, $FFFC, $FFFD);
    fA_5 = $FFFD;
    nop_ret($0, $FFFD, $0);
    if (!fA_5) goto $9F0D;  /* out-of-body */
    /* op_9F */
    /* ldA.b[p] */
    mem[$FFFA] = (((($FFFC * $A) + $FFFD) + $FF00) & $F);
    if (!$FFFA) goto $9F0B;  /* out-of-body */
    /* op_9F */
    rec_ptr_c795(($FFFA - 1));
  L9F8D:
    fA_B = $0;
    if (!$FFFA) goto $9F47;  /* out-of-body */
    /* op_9F */
    slots_differ($FFFA, $FFFA);
    if (!$FFFA) goto L9F50;
    /* op_9F */
    if (!$FFFB) goto L9F4D;
    /* op_9F */
    initiate_combat_b($FFFB, $FFFB);
    return fA_5;
}

void cmd_build_fence() {
  L9FC3:
    nop_ret($0, arg, $1);
    /* ldA.b[p] */
    mem[$FFFF] = (fA_C + $3);
    /* ldA.b[p] */
    mem[$FFFE] = (fA_C + $4);
    show_prompt_str(build_fence_where);
    battle_input_loop_c($FFFE, $FFFF);
    fA_A = $FFFF;
    nop_ret($0, $FFFF, $0);
    if (!fA_A) goto LA038;
    /* op_FF */
    /* ldA.b[p] */
    if ((((($FFFE * $A) + $FFA0) + $FF00) & $F0)) goto LA03A;
    /* ldA.b[p] */
    if ((((($FFFE * $A) + $FFFF) + $FF00) & $F)) goto LA03A;
    build_fence($FFFE, $FFFF, $FFFF);
    if ($FFFF) goto LA038;
    show_prompt_str($AC26);
  LA038:
    return $1;
  LA03A:
    show_prompt_str($AC42);
    goto L9FC3;
}

void cmd_break_fence() {
  LA04B:
    nop_ret($0, arg, $1);
    /* ldA.b[p] */
    mem[$FFFF] = (fA_C + $3);
    /* ldA.b[p] */
    mem[$FFFE] = (fA_C + $4);
    show_prompt_str(break_which_fence);
    battle_input_loop_c($FFFE, $FFFF);
    fA_A = $FFFF;
    nop_ret($0, $FFFF, $0);
    if (!fA_A) goto $A051;  /* out-of-body */
    /* op_FF */
    /* ldA.b[p] */
    if (!((((($FFFE * $A) + $FFA0) + $FF00) & $F0) != $60)) goto $A03D;  /* out-of-body */
    $728E = sub_27E9();
    goto LA04B;
}

void mark_cell() {
    set_cell_bit7(arg);
    return $1;
}

void cmd_unit_menu() {
    c795_idx_valid(arg);
    /* stA    g8 */
    rec_idx_c795(arg);
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$FFFF] = (fA_C + $3);
    /* ldA.b[p] */
    mem[$FFFE] = (fA_C + $4);
    /* ldA.b[p] */
    mem[$FFFD] = ((fA_C + $6) & $3);
    nop_ret($0, ((fA_C + $6) & $3), $1);
    move_cursor_input($FFFE, $FFFF, $FFFF);
    /* stA    g8 */
    nop_ret($0, $FFFF, $0);
    if (!$F7) goto $A165;  /* out-of-body */
    /* ldC.b  L */
    /* ldA.b[p] */
    mem[(fA_C + $6)] = ((fA_C + $6) | top);
    animate_unit_move(((fA_C + $6) | top));
    ((fA_C + $6) | top) = draw_prompt_box();
    return $F7;
}

void cmd_unit_menu_b() {
    fA_7 = $0;
    scan_range_template($0);
    if (!$0) goto $A1AB;  /* out-of-body */
    /* ldC.b  L */
    /* op_FF */
    fA_7 = (fA_7 + 1);
    mem[((((fA_7 + 1) - 1) << 0) + $0)] = $0;
    start_player_turn($0);
    if (!$0) goto LA1D7;
    /* ldC.b  L */
    /* op_FF */
    fA_7 = (fA_7 + 1);
    mem[((((fA_7 + 1) - 1) << $0) + $0)] = $1;
    find_target($1);
    if (!$1) goto $A103;  /* out-of-body */
    /* ldC.b  L */
    /* op_FF */
    fA_7 = (fA_7 + 1);
    mem[((((fA_7 + 1) - 1) << $0) + $1)] = $2;
    fA_7 = (fA_7 + 1);
    mem[((((fA_7 + 1) - 1) << $1) + $FFF8)] = $3;
    if (!fA_7) goto $A1A3;  /* out-of-body */
    mem[$3C60] = fA_7;
    nop_ret($1);
    show_prompt_str(which_command_n);
    goto LA1C6;
  LA1AD:
    format_print(mem[((mem[((fA_6 << $FFF8) + $FFF8)] << $FFF8) + $ACB8)], $ACF2);
  LA1C6:
    fA_6 = (fA_6 + 1);
    if ((fC_7 >= $ACB8)) goto LA1AD;
  LA1D2:
    menu_select($7, $19, $2);
  LA1D7:
    fA_5 = (fC_7 >= $ACB8);
    nop_ret($0, (fC_7 >= $ACB8), $0);
    if (!(fA_5 == $FF)) goto LA1D2;
    /* ldC.b  L */
    return $0;
}

void find_lord_by_name() {
    rec_idx_lord(arg);
    mem[$FFFF] = arg;
    lord_name_out_b($FFF5, $C884);
  LA223:
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$FFFE] = ($F3 + $FFF5);
    if ((($F3 + $FFF5) != $FF)) goto LA23A;
    return $0;
  LA23A:
    if (!($FFFE == $FFFF)) goto $A28D;  /* out-of-body */
    mem[$CF41] = ($FFFE == $FFFF);
    goto LA223;
}

void cmd_retreat() {
    if (!$FF6C) goto $A2B7;  /* out-of-body */
    mem[$86A4] = $FF6C;
  LA262:
    /* ldA.b[p] */
    castle_field(($C884 + $E));
    /* stA    g8 */
    /* ldA.b[p] */
    rec_ptr_lord(($E6 + $5));
    fA_B = ($E6 + $5);
    build_lord_list($FFEA, $FF6C);
    /* stA    g8 */
    if ($E4) goto LA2B6;
    if (!(fC_B == 0)) goto $A244;  /* out-of-body */
    mem[$F68E] = (fC_B == 0);
    (fC_B == 0) = sub_27E9();
    return $0;
    /* switch2 */
    /* ldC.b  L */
    /* op_EF */
    mem[(fC_B == 0)] = fA_0;
    if (!(fC_B == 0)) goto $A27F;  /* out-of-body */
    mem[$378E] = (fC_B == 0);
    /* blkcopy */
  LA2B6:
    show_prompt_str((fC_B == 0), retreat_to_which_province_n_);
    menu_select($6, $19, $2);
    /* stA    g8 */
    if (!(fA_2 == $FF)) goto $A266;  /* out-of-body */
    mem[$0] = (fA_2 == $FF);
    goto LA348;
  LA2D5:
    find_lord_by_name($2, fA_B);
    if (fA_B) goto LA34F;
    confirm_prompt(must_leave_behind_supplies_n);
    if (fA_B) goto LA2E9;
    return $0;
  LA2E9:
    mem[$C7DF] = fA_A;
    return $1;
    if ($E4) goto LA2FA;
    goto $A2B2;  /* out-of-body */
  LA2FA:
    show_prompt_str($AD55, retreat_to_which_province_n);
    fA_0 = $FFEA;
    goto LA31F;
  LA309:
    rec_idx_lord(mem[fA_0]);
    format_print((mem[fA_0] + 1), 2d);
    fA_0 = (fA_0 + $2);
  LA31F:
    /* stA    g8 */
    if (($E2 >= $E4)) goto LA309;
    menu_select($3, $19, $2);
    /* stA    g8 */
    if (!(($E2 >= $E4) == $FF)) goto $A379;  /* out-of-body */
  LA348:
    fA_A = mem[(($DE << $FF) + $FFEA)];
    if ((fC_B == $FFEA)) goto LA2D5;
  LA34F:
    confirm_prompt($0, $CF40, ok_to_retreat_n);
    if (!(fC_B == $FFEA)) goto $A3B7;  /* out-of-body */
    return (fC_B == $FFEA);
    return $0;
}

void execute_retreat() {
    fA_5 = $0;
    rec_ptr_c795(($FF6C * $5));
    fA_B = ($FF6C * $5);
    goto LA384;
  LA376:
    if (mem[fA_B]) goto LA38A;
    fA_5 = (fA_5 + 1);
    fA_B = (fA_B + $7);
    /* addA   #i8 */
  LA384:
    if ((fA_5 >= $5)) goto LA376;
  LA38A:
    /* ldA.b[p] */
    mem[$FFF6] = (fA_B + $3);
    /* ldA.b[p] */
    mem[$FFF5] = (fA_B + $4);
    goto LA4A1;
  LA399:
    bf_cell_to_slot($FFF5, $FFF6);
    fA_B = $FFF6;
    if (!$FFF6) goto $A349;  /* out-of-body */
    fA_8 = $E93B;
    /* ldC.w  L */
    if (!(fA_2 == $5)) goto LA41C;
    if (!fA_2) goto $A424;  /* out-of-body */
  LA3BC:
    /* op_F7 */
    /* op_FF */
    name_output($4, $DE67, $DE67);
  LA3C7:
    draw_bf_unit_at($4, $DE67);
    cmd_unit_menu($DE67);
    if (!$DE67) goto LA3BC;
    if (!$DE67) goto $A3B5;  /* out-of-body */
    cmd_unit_menu_b($9, $CF41, $DE67);
    if (!$DE67) goto $A3D4;  /* out-of-body */
    fA_2 = validate_target($5AAC, $E93B, $7);
    if (!fA_2) goto $A44E;  /* out-of-body */
    /* ldA.b[p] */
    mem[$FFF6] = (fA_B + $3);
    /* ldA.b[p] */
    mem[$FFF5] = (fA_B + $4);
    draw_grid_window($FFF5, $FFF6);
  LA41C:
    /* ldA.b[p] */
    mem[((($FFF5 * $A) + $FFF6) + $FF00)] = (((($FFF5 * $A) + $FFF6) + $FF00) & $F0);
    name_output($7, (((($FFF5 * $A) + $FFF6) + $FF00) & $F0), $FFF7);
    /* ldA.b[p] */
  LA42D:
    mem[$FFF6] = (fA_B + $3);
    /* ldA.b[p] */
    mem[$FFF5] = (fA_B + $4);
    draw_grid_window($FFF5, $FFF6);
    rec_idx_c795($FFF6);
    /* ldA.b[p] */
    mem[((($FFF5 * $A) + $FFF6) + $FF00)] = (((($FFF5 * $A) + $FFF6) + $FF00) | ($FFF6 + 1));
    goto LA3C7;
    (((($FFF5 * $A) + $FFF6) + $FF00) | ($FFF6 + 1)) = check_placement();
    if (!(((($FFF5 * $A) + $FFF6) + $FF00) | ($FFF6 + 1))) goto $A406;  /* out-of-body */
  LA468:
    $CF41 = query_a();
    if ($CF41) goto LA468;
    nop_ret($0, $CF41, $1);
    c795_idx_valid(mem[fA_B], mem[fA_B]);
  LA483:
  LA485:
    rec_idx_c795(mem[((mem[fA_B] << ($FFF6 + 1)) + $AB55)], mem[((mem[fA_B] << ($FFF6 + 1)) + $AB55)]);
    show_prompt_str(((mem[((mem[fA_B] << ($FFF6 + 1)) + $AB55)] / $5) + 1), unit_d_s_nstrength_d);
    ((mem[((mem[fA_B] << ($FFF6 + 1)) + $AB55)] / $5) + 1) = query_a();
    if (!((mem[((mem[fA_B] << ($FFF6 + 1)) + $AB55)] / $5) + 1)) goto LA42D;
    nop_ret($0);
  LA4A1:
    show_prompt_str(command_which_unit);
    move_cursor($A, $FFF5, $FFF6);
    if ($FFF6) goto LA399;
    if (!$FFFA) goto LA485;
    /* sp_adj #i8 */
    /* sp_adj #i8 */
    show_prompt_str($1, $8, done_auto_mode_n_animation_3);
    menu_select($11, $17, $2);
    fA_4 = $3A8A;
    if (!($3A8A != $FF)) goto LA483;
    if (!($5104 == $FF)) goto LA4F7;
    /* op_FF */
  LA4F7:
    show_prompt_str($2, mem[(($6CA4 << $FF) + $AB55)], $AE3E);
    mem[(($FF6C << $AB55) + $FF6E)] = $1;
    return $0;
}
