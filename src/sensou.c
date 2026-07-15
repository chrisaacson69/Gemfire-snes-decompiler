
void entry() {
    arg = check_and_resolve_battle();
    return arg;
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
    if (!(((($D * $A) + $B) + $FF00) & $F)) goto L63FA;
    return ($FFFF - 1);
}

void bf_cell_to_slot() {
    /* ldA.b[p] */
    mem[$FFFF] = (((($D * $A) + $B) + $FF00) & $F);
    if (!$FFFF) goto L6451;
    rec_ptr_c795($4, ($FFFF - 1));
    return ($FFFF - 1);
}

void slots_differ() {
    c795_idx_valid(arg);
    c795_idx_valid(arg, arg);
    return (arg != top);
}

void chk_slot_flag() {
    if (!mem[fA_C]) goto L64A3;
    /* ldA.b[p] */
    if (!((fA_C + $6) & $80)) goto L64B1;
    goto L64DC;
}

void slot_owner() {
    rec_idx_c795(arg);
    mem[$FFFD] = (arg / $5);
    if (!((arg / $5) == $4)) goto L64FD;
    rec_ptr_c77b($5, ((arg / $5) == $4));
    fA_B = (((arg / $5) == $4) + $9);
    /* ldA.b[p] */
    if (!(fA_B == $FF)) goto L6507;
    goto L650A;
}

void slot_tile_probe() {
    slot_owner(arg);
    mem[$FFFF] = arg;
    if (!($FFFF < $4)) goto L6562;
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
    if (!($FFFF < $0)) goto L6528;
    if (!($FFFF >= $A)) goto L6530;
    if (!($FFFE < $0)) goto L6538;
    if (!($FFFE >= $8)) goto L6540;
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
    fA_9 = $FE;
    fA_7 = (fC_9 + $AAD8);
    fA_6 = (fC_8 + $AAD8);
    /* ldA.b[p] */
    if (!$F1) goto L6613;
    if (!(fA_7 < $0)) goto L6619;
    if (!(fA_7 >= $A)) goto L661F;
    if (!(fA_6 < $0)) goto L6625;
    if (!(fA_6 >= $8)) goto L662B;
    /* ldA.b[p] */
    mem[$6] = (((fC_7 + $A) + $FF00) & $F);
    if (!(((fC_7 + $A) + $FF00) & $F)) goto L663D;
    rec_ptr_c795($6, $6, ($FFF0 - 1));
    slots_differ($6, ($FFF0 - 1), ($FFF0 - 1));
    if (!($FFF0 - 1)) goto L664F;
    return $1;
}

void classify_owner() {
    slot_owner(arg);
    mem[$FFFF] = arg;
    if (($FFFF == $7)) goto L665F;
    if (!($FFFF == $C)) goto L66BF;
    return $1;
}

void scan_target_enemy() {
    slot_owner(arg);
    mem[$FFFF] = arg;
    if (!($FFFF < $13)) goto L65FC;
    if (!($FFFF > $1A)) goto L6605;
    return $1;
}

void scan_target_filtered() {
    slot_owner(arg);
    mem[$FFFF] = arg;
    if (($FFFF == $4)) goto L66BD;
    if (!($FFFF < $A)) goto L664D;
    if (($FFFF > $C)) goto L66BD;
    if (!($FFFF < $13)) goto L6672;
    if (!($FFFF > $1A)) goto L667B;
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
    if (!mem[fA_C]) goto L66E2;
    /* addA   #i8 */
    /* stA    g8 */
    /* addA   #i16 */
    /* stA    g8 */
    /* ldA.b[p] */
    /* swapAC */
    /* stA    g8 */
    if (!($FB >= $E)) goto L67BE;
    goto L6764;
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
}

void anim_swap_cells() {
    if (fA_C) goto L6816;
    return fA_C;
}

void nop_ret() {
    return arg;
}

void anim_swap_wrap() {
    fA_B = $0;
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
    if (!((fA_9 + $3) == $1)) goto L6824;
    /* ldA.b[p] */
    if ((fA_9 < $F)) goto L68A6;
    rec_ptr_c795($8, ((fA_C * $5) + $4));
    fA_A = ((fA_C * $5) + $4);
    /* swapAC */
    fA_8 = (fA_8 + $5);
    /* udivmod */
    return (fA_8 + 1);
}

void iter_unit_moves() {
    fA_8 = $0;
    fA_B = $C77B;
    goto L68D0;
}

void check_placement() {
    fA_9 = $0;
    rec_ptr_c795((((fA_9 ^ $1) * $5) + $4));
    fA_A = (((fA_9 ^ $1) * $5) + $4);
    fA_B = mem[(((fA_9 ^ $1) << $1) + $FF54)];
    if (mem[(fA_B + $6)]) goto L6916;
    if (mem[fA_A]) goto L6916;
    show_prompt_str(mem[(((fA_9 ^ $1) << $1) + $AB55)], $A576);
    mem[$C7DB] = fA_9;
    return $1;
}

void validate_show_msg() {
    fA_A = $0;
    fA_B = mem[(((fA_A ^ $1) << $1) + $FF54)];
    if (mem[(fA_B + $4)]) goto L694F;
    show_prompt_str(mem[(((fA_A ^ $1) << $1) + $AB55)], $A58F);
    mem[$C7DB] = fA_A;
    return $1;
}

void validate_target() {
    /* stA    g8 */
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$FFFF] = ((((mem[(($FD << $FF58) + $FF5C)] * $A) + mem[(($FD << 0) + $FF58)]) + $FF00) & $F);
    if (!$FFFF) goto L6933;
    rec_ptr_c795($9, ($FFFF - 1));
    c795_idx_valid(($FFFF - 1));
    /* stA    g8 */
    if (!($FD != $FB)) goto L694B;
    mem[$9] = $FB;
    /* stA    g8 */
    /* stA    g8 */
    if (($FD >= $2)) goto L6965;
    if (!$F9) goto L6988;
    show_prompt_str($9, mem[((($C7DB ^ $1) << $1) + $AB55)], $A5A9);
    return $F9;
}

void scan_slots_around() {
    /* stA    g8 */
    goto L6A0E;
}

void clear_grid_flags() {
    fA_B = $0;
    fA_A = $C795;
    goto L6A3B;
}

void build_lord_list() {
    if (!fA_C) goto L6A9B;
    goto L6A54;
}

void move_toward_target() {
    fA_B = ((fA_C * $D) + $C77B);
    fA_A = (((fA_C ^ $1) * $D) + $C77B);
    fA_7 = (fA_B + $9);
    fA_6 = (fA_A + $9);
    fA_2 = (mem[(fA_B + $6)] + mem[(fA_7 + 1)]);
    fA_1 = (mem[(fA_A + $6)] + mem[(fA_6 + 1)]);
    if (!(fC_1 >= $A)) goto L6AD6;
    if (!($C7DE >= $4)) goto L6ADE;
    find_target_adjacent_b($B, $B, ($C7DE >= $4));
    if (!($C7DE >= $4)) goto L6ADD;
    if (mem[((fA_C << $4) + $FF60)]) goto L6AF9;
    goto L6B00;
}

void build_slot_coords() {
    fA_7 = $0;
    fA_B = mem[((fA_7 << 0) + $FF54)];
    rec_ptr_c795((fA_7 * $5));
    fA_A = (fA_7 * $5);
    fA_8 = $0;
    fA_6 = $0;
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
    if (!arg) goto L6C77;
    if (mem[fA_C]) goto L6C40;
    mem[mem[fA_C]] = $1;
    return $1;
}

void calc_attack_odds_b() {
    scan_target_enemy(arg);
    if (!arg) goto L6CA7;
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
    if (!arg) goto L6CC8;
    calc_odds_core($C, arg, arg);
    goto L6D4D;
}

void predict_combat_full() {
    scan_target_enemy(arg);
    if (!arg) goto L6DD8;
    calc_odds_core($D, arg, arg);
    goto L6E50;
}

void predict_combat_tail() {
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_B = (((fA_D + $3) - (fA_C + $3)) + $2);
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_A = (((fA_D + $4) - (fA_C + $4)) + $2);
    if (!(fA_B < $0)) goto L6E1D;
    if (!(fA_B >= $5)) goto L6E23;
    if (!(fA_A < $0)) goto L6E29;
    if (!(fA_A >= $5)) goto L6E2F;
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
    if (!(fA_B < $0)) goto L6FD1;
    if (!(fA_B >= $5)) goto L6FD7;
    if (!(fA_A < $0)) goto L6FDD;
    if (!(fA_A >= $5)) goto L6FE3;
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
    if (fA_B) goto L6FBE;
    if (fA_A) goto L6FDE;
    if (!fA_B) goto L6F8A;
    fA_B = check_query_ne($F);
    fA_B = fA_B;
    goto L6FCD;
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
    if (!((fA_C + $6) | $80)) goto L7044;
    mem[((fC_D + $A) + $FF00)] = $60;
    draw_grid_window($60, $60);
    return $1;
}

void build_fence_b() {
    place_unit_tile(arg, arg, arg);
    /* ldA.b[p] */
    mem[(fA_C + $6)] = ((fA_C + $6) | $80);
    apply_stat_change($1);
    ((fA_C + $6) | $80) = msg_play_sfx();
    stat_change_check(((fA_C + $6) | $80));
    if (!((fA_C + $6) | $80)) goto L70BD;
    mem[((fC_D + $A) + $FF00)] = $0;
    draw_grid_window($0, $0);
    return $1;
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
    if (!$D) goto L7221;
    goto L7215;
}

void start_player_turn() {
    classify_c795_slot(arg);
    if (!arg) goto L72E2;
    find_target_adjacent($1, (arg + $2));
    return (arg + $2);
}

void find_target() {
    find_target_adjacent($0, arg);
    return arg;
}

void find_target_adjacent_b() {
    if (!fA_C) goto L721D;
    goto L7295;
}

void begin_turn() {
    fA_B = $0;
    $0 = clear_grid_flags();
    $0 = draw_all_bf_units();
    mem[$FF6C] = fA_B;
    fA_B = draw_prompt_box();
    set_word_51F2($18, $8);
    if (!fA_B) goto L72D0;
    goto L72ED;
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
    mem[$C7DE] = ($C7DE + 1);
    ($C7DE + 1) = iter_unit_moves();
    goto L756E;
}

void mark_active_slots() {
    fA_8 = $0;
    fA_B = mem[((fA_8 << 0) + $FF54)];
    rec_ptr_c795(((fA_8 * $5) + $4));
    fA_A = ((fA_8 * $5) + $4);
    fA_9 = (fA_B + $9);
    mem[(fA_9 + 1)] = mem[fA_A];
    /* ldA.b[p] */
    if (!(fA_9 != $FF)) goto L757F;
    if (mem[(fA_9 + 1)]) goto L75C8;
    /* swapAC */
    mem[$C7DD] = ($C7DD | $FF);
    fA_8 = (fA_8 + 1);
    if ((fA_8 >= $2)) goto L7594;
    return (fA_8 >= $2);
}

void check_and_resolve_battle() {
    if (!($C7ED == $FF)) goto L75C5;
    (($C7ED == $FF) + $5) = resolve_battle();
    return (($C7ED == $FF) + $5);
}

void count_flagged_cells() {
    classify_owner(arg);
    fA_6 = arg;
    fA_A = $FF76;
    fA_9 = $FF00;
    fA_7 = $0;
    if (!fA_6) goto L7680;
    /* ldA.b[p] */
    goto L765F;
}

void bf_neighbor_check() {
    fA_B = mem[(($FF6C << 0) + $FF58)];
    fA_A = mem[(($FF6C << $FF58) + $FF5C)];
    fA_8 = $FD;
    fA_9 = $FD;
    fA_7 = (fC_9 + $FF5C);
    fA_6 = (fC_8 + $FF5C);
    if (!(fA_7 < $0)) goto L767C;
    if (!(fA_7 >= $A)) goto L7682;
    if (!(fA_6 < $0)) goto L7688;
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
}

void trace_line_targets_b() {
    mem[$FFFD] = $1;
    /* ldA.b[p] */
    mem[$FFFC] = (((fC_C + $A) + $FF00) & $F0);
    /* ldA.b[p] */
    mem[$FFFB] = (((fC_C + $A) + $FF00) & $F);
    if (!($FFFC == $60)) goto L7703;
    mem[$FFFD] = $2;
    if (!$FFFB) goto L7790;
    rec_ptr_c795(($FFFB - 1));
    fA_B = ($FFFB - 1);
    c795_idx_valid(($FFFB - 1));
    c795_idx_valid(($FFFB - 1), $FFC6);
    if (!(($FFFB - 1) != top)) goto L779D;
    slot_owner(((($FFFB - 1) != top) + $7));
    mem[$FFFA] = ((($FFFB - 1) != top) + $7);
    if (!($FFFA < $13)) goto L7776;
    if (($FFFA > $1A)) goto L77DE;
    if (!$FFFA) goto L77A3;
    if (($FFFA == $4)) goto L77DE;
    if (!($FFFA < $6)) goto L77C4;
    if (!($FFFA > $8)) goto L77CC;
    /* udivmod */
    goto L77E7;
}

void calc_move_range() {
    print_field($75, $50, $FF76);
    count_flagged_cells(arg, $FFC6);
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
    if (!($FFC8 == $FF)) goto L7824;
    /* ldC.w  L */
    if (!($FFC9 == $FF)) goto L782E;
    /* stA    g8 */
    if (!fA_F) goto L7835;
    return $1;
}

void collect_range_slots() {
    /* ldA.b[p] */
    fA_1 = (fA_C + $3);
    /* ldA.b[p] */
    fA_0 = (fA_C + $4);
    /* ldA.b[p] */
    mem[$FFE1] = (((fA_C + $6) & $C) >> $2);
    /* stA    g8 */
    fA_5 = $FFF4;
    fA_2 = $FE;
    fA_3 = $FE;
    /* stA    g8 */
    /* stA    g8 */
    /* ldA.b[p] */
    if (!$DF) goto L7955;
    if (!($E6 < $0)) goto L795C;
    if (!($E6 >= $A)) goto L7963;
    if (!($E4 < $0)) goto L796A;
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
}

void attack_all_in_range() {
    /* ldA.b[p] */
    fA_1 = (fA_C + $3);
    /* ldA.b[p] */
    fA_0 = (fA_C + $4);
    /* ldA.b[p] */
    mem[$FFE1] = (((fA_C + $6) & $C) >> $2);
    /* stA    g8 */
    fA_5 = $FFF4;
    fA_2 = $FE;
    fA_3 = $FE;
    /* stA    g8 */
    /* stA    g8 */
    /* ldA.b[p] */
    if (!$DF) goto L7A17;
    if (!($E6 < $0)) goto L7A1E;
    if (!($E6 >= $A)) goto L7A25;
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
}

void auto_place_fence() {
    start_player_turn(arg);
    if (!arg) goto L7B61;
    fA_B = $4;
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
}

void ai_combat_action() {
    find_target(arg);
    if (!arg) goto L7AF0;
    /* ldA.b[p] */
    /* ldA.b[p] */
    bf_tile_at_offset($D, (fA_C + $4), (fA_C + $3));
    fA_B = (fA_C + $3);
    if (!(fA_B == $60)) goto L7B08;
    /* ldC.w  L */
    /* ldA.b[p] */
    if ((((($FF52 * $A) + $A) + $FF00) & $F)) goto L7B94;
    build_fence_b($FF52, $FF50, (((($FF52 * $A) + $A) + $FF00) & $F));
    return (((($FF52 * $A) + $A) + $FF00) & $F);
}

void auto_fence() {
    find_target(arg);
    if (!arg) goto L7B84;
    fA_B = $1;
    /* ldA.b[p] */
    /* ldA.b[p] */
    bf_tile_at_offset($1, (fA_C + $4), (fA_C + $3));
    fA_A = (fA_C + $3);
    if (!(fA_A == $60)) goto L7B92;
    /* ldC.w  L */
    /* ldA.b[p] */
    if ((((($FF52 * $A) + $A) + $FF00) & $F)) goto L7BD9;
    build_fence_b($FF52, $FF50, (((($FF52 * $A) + $A) + $FF00) & $F));
    return (((($FF52 * $A) + $A) + $FF00) & $F);
}

void calc_reach_map() {
    fA_B = mem[((fA_C << 0) + $FF58)];
    fA_A = mem[((fA_C << $FF58) + $FF5C)];
    /* ldA.b[p] */
    if (!(((fC_B + $A) + $FF00) & $F)) goto L7C13;
    goto L7C0D;
}

void calc_reach_map_b() {
    fA_A = mem[((fA_C << 0) + $FF58)];
    fA_9 = mem[((fA_C << $FF58) + $FF5C)];
    /* ldA.b[p] */
    mem[$FFF9] = (((fC_A + $A) + $FF00) & $F);
    if (!(((fC_A + $A) + $FF00) & $F)) goto L7C73;
    rec_ptr_c795(($FFF9 - 1));
    return ($FFF9 - 1);
}

void calc_reach_map_c() {
    fA_B = mem[((fA_D << 0) + $FFCA)];
    fA_A = $FFCA;
    if (mem[fA_A]) goto L7C58;
    return mem[fA_A];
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
}

void calc_reach_map_e() {
    print_field($0, $4, $FF68);
    /* ldA.b[p] */
    if (!(fC_D == 0)) goto L7DED;
    /* ldA.b[p] */
    if (!(fC_E == 0)) goto L7DF7;
    return $0;
}

void flash_cursor_cells() {
    fA_7 = ((fA_C << 0) + $6);
    fA_6 = ((fA_D << 0) + $7);
    fA_5 = $0;
    /* ldA.b[p] */
    mem[(fA_5 + $FFFC)] = ((fA_5 + $FFF8) ^ $C0);
    fA_5 = (fA_5 + 1);
    if ((fA_5 >= $4)) goto L8100;
    fA_5 = $0;
    sys_wait_vblank($A);
    fA_5 = (fA_5 + 1);
    if ((fA_5 >= $9)) goto L8120;
    return (fA_5 >= $9);
}

void eval_move_cost() {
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
    fA_8 = $FE;
    fA_6 = (fC_8 + $2);
    fA_5 = (fC_7 + $2);
    /* ldA.b[p] */
    if (!((fC_8 + ((fA_7 + $2) * $5)) + $AADA)) goto L817F;
    /* op_FF */
    if (!(fC_6 == $AADA)) goto L8136;
    /* op_FF */
    if (!(fC_5 == $AADA)) goto L813E;
    mem[$0] = fA_6;
    mem[fA_6] = fA_5;
    fA_4 = $0;
    goto L81F6;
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
    rec_ptr_c795((($FF6C ^ $1) * $5));
    fA_9 = (($FF6C ^ $1) * $5);
    goto L828B;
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
    /* ldA.b[p] */
    if (!(fC_9 == $DE)) goto L8343;
    /* ldA.b[p] */
    if (!(fC_8 == $C)) goto L834B;
    calc_move_range($0, (fC_8 == $C), (fC_8 == $C));
    if (!(fC_8 == $C)) goto L8369;
    calc_reach_map_d(fA_B, (fC_8 == $C), (fC_8 == $C));
    return (fC_8 == $C);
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
    if (!(((fA_C + $6) & $C) >> $2)) goto L8367;
    /* op_FB */
    /* op_FF */
    if ((((fA_C + $6) & $C) >> $2)) goto L83B7;
    collect_range_slots((((fA_C + $6) & $C) >> $2));
    goto L83C4;
}

void collect_flagged_slots() {
    fA_A = $FFCA;
    rec_ptr_c795(($FF6C * $5));
    fA_B = ($FF6C * $5);
    fA_8 = $0;
    fA_9 = $0;
    goto L8405;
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
}

void move_and_engage() {
    if (mem[(($FF6C << 0) + $FF60)]) goto L85FC;
    find_target_adjacent_b($FF6C);
    if (mem[(($FF6C << 0) + $FF60)]) goto L85FE;
    return $0;
}

void animate_move_wrap_a() {
    arg = animate_move_path();
    return arg;
}

void animate_move_wrap_b() {
    arg = animate_move_path();
    return arg;
}

void animate_move_wrap_c() {
    arg = animate_move_path_b();
    return arg;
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
    if (!$FFE4) goto L872C;
    mem[$40] = $FFE4;
    mem[$FFC6] = $FFCA;
    mem[$FFC8] = fA_8;
    mem[$FFC9] = fA_7;
    calc_move_range($0, fA_7, fA_7);
    fA_B = $0;
    /* stA    g8 */
    goto L8717;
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
    if (!$FFE0) goto L8948;
    goto L8929;
}

void play_hit_effect() {
    /* addA   #i8 */
    set_flag_51F6($2, $2, $60);
    /* addA   #i8 */
    if (!$FFE0) goto L89C0;
    goto L8965;
}

void play_attack_effect() {
    draw_obj_decomp($10, $3526);
    sys_vram_setaddr_3($0, $9, $4E);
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
    if (!($B == $4)) goto L8A3C;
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
    if ((fA_A >= $2)) goto L89FB;
    goto L8A92;
}

void print_assault_msg() {
    set_word_51F2($2, $12);
    format_print(mem[(($C7EF << 0) + $A73C)], $A93A);
    set_word_51F2($4, $16);
    if (!fA_C) goto L8AA1;
    goto L8AD7;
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
    if ($FFFA) goto L8B6E;
    draw_bf_unit_at($FFFA);
    return $FFFA;
}

void update_cell_display_b() {
    fA_B = ((fC_E + 0) - 1);
    fA_A = ((fC_F + 0) - 1);
    /* addA   #i8 */
    /* addA   #i8 */
    if (!$13) goto L8B40;
    goto L8BA5;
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
    draw_window($20, $D, $0);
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
    /* addA   #i8 */
    fA_5 = fA_3;
    if (!$17) goto L8FDB;
    /* addA   #i8 */
    (*$17)();
    goto L8F74;
}

void draw_d83a() {
    sys_vram_set_addr(arg, arg, $1);
    return arg;
}

void combat_resolve_loop_b() {
    /* stA    g8 */
    /* ldA.b[p] */
    /* stA    g8 */
    if (!fA_C) goto L9027;
    /* addA   #i16 */
    fA_4 = fA_C;
    goto L909A;
}

void draw_combat_unit() {
    /* ldA.b[p] */
    if (!($C7EF + $A847)) goto L92FA;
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
    if (!($C7F7 >= ($C7F0 + $A862))) goto L93DA;
    /* op_94 */
    anim_step($40, $41);
    sys_vram_write_b($FFEC, $FFEA, $1);
    if (!($C7EF < $13)) goto L93CA;
    /* op_93 */
    if (!($C7EF > $1A)) goto L93D3;
    /* op_93 */
    /* ldA.b[p] */
    /* udivmod */
    if (!($C7F3 >= ($C7EF + $A862))) goto L93E6;
    /* op_93 */
    sys_vram_write_b($FFE8, $FFE6, $1);
    if (!$C7F3) goto L93FC;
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
    if (!($C7F0 < $13)) goto L9552;
    /* op_95 */
    if (!($C7F0 > $18)) goto L955B;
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
    if (!$FFE3) goto L9603;
    /* op_96 */
    goto L9685;
}

void run_combat_round() {
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $4510);
    sys_copy_c($100, $0, $4510);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $4510);
    sys_copy_c($100, $80, $4510);
    if (!$FFE2) goto L970D;
    /* op_97 */
    goto L970A;
}

void resolve_battle() {
    if (!($C7ED == $FF)) goto L97FB;
    /* op_98 */
    mem[$FFFA] = $1;
    mem[$FFE2] = $0;
    mem[$FFE3] = $1;
    $1 = setup_combat_params();
    goto L9817;
}

void confirm_prompt() {
    show_prompt_str(arg);
    arg = yea_nay_menu();
    return arg;
}

void execute_ai_attack() {
    anim_step($28, $30);
    arg = check_query_ne();
    if (arg) goto L9A7E;
    arg = check_query_ne();
    if (!arg) goto L9A0D;
    /* op_9A */
    arg = draw_all_bf_units();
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
}

void battle_input_loop_b() {
    /* ldA.b[p] */
    mem[$FFFF] = fA_C;
    /* ldA.b[p] */
    mem[$FFFE] = fA_D;
    if (!$F) goto L9C77;
    /* op_9C */
    goto L9C3F;
}

void battle_input_loop_c() {
    /* ldA.b[p] */
    mem[$FFFF] = fA_C;
    /* ldA.b[p] */
    mem[$FFFE] = fA_D;
    mem[fA_D] = $FFFF;
    mem[$FFFF] = $FFFE;
    move_cursor($1, $FFFE, $FFFE);
    if (!$FFFE) goto L9CBC;
    /* op_9C */
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!(((((fA_D + 1) - $FFFE) * $3) + ((fA_C + 1) - $FFFF)) + $ABD9)) goto L9CA4;
    /* op_9C */
    return $1;
}

void cmd_move() {
    classify_owner(arg);
    if (!arg) goto L9D12;
    /* op_9D */
    /* ldA.b[p] */
    if (!((((fC_D + $A) + $FF00) & $C0) == $C0)) goto L9D3A;
    /* op_9D */
    return $0;
}

void move_cursor_input() {
    fA_6 = $300A;
    fA_7 = $300B;
    fA_8 = $300C;
    fA_9 = $300D;
    sys_palette_addr($80, $7E, $AB6C);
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
    if (!fA_A) goto L9DC5;
    /* op_9D */
    sys_build_oam(((((fA_2 << $3) + $6) * $3) - 1), (((fA_3 << $3) + $6) * $3), $0);
    goto L9DFA;
}

void move_cursor_input_b() {
    /* ldA.b[p] */
    mem[$FFFD] = (fA_C + $3);
    /* ldA.b[p] */
    mem[$FFFC] = (fA_C + $4);
    /* ldA.b[p] */
    mem[$FFFB] = (((fA_C + $6) & $C) >> $2);
    nop_ret($0, (((fA_C + $6) & $C) >> $2), $1);
    battle_input_loop_b($FFFB, $FFFC, $FFFD);
    fA_5 = $FFFD;
    nop_ret($0, $FFFD, $0);
    if (!fA_5) goto L9F0D;
    /* op_9F */
    /* ldA.b[p] */
    mem[$FFFA] = (((($FFFC * $A) + $FFFD) + $FF00) & $F);
    if (!$FFFA) goto L9F0B;
    /* op_9F */
    rec_ptr_c795(($FFFA - 1));
    goto L9F8D;
}

void cmd_build_fence() {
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
    return $1;
}

void cmd_break_fence() {
    nop_ret($0, arg, $1);
    /* ldA.b[p] */
    mem[$FFFF] = (fA_C + $3);
    /* ldA.b[p] */
    mem[$FFFE] = (fA_C + $4);
    show_prompt_str(break_which_fence);
    battle_input_loop_c($FFFE, $FFFF);
    fA_A = $FFFF;
    nop_ret($0, $FFFF, $0);
    if (!fA_A) goto LA051;
    /* op_FF */
    /* ldA.b[p] */
    if (!((((($FFFE * $A) + $FFA0) + $FF00) & $F0) != $60)) goto LA03D;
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
    if (!$F7) goto LA165;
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
    if (!$0) goto LA1AB;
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
    if (!$1) goto LA103;
    /* ldC.b  L */
    /* op_FF */
    fA_7 = (fA_7 + 1);
    mem[((((fA_7 + 1) - 1) << $0) + $1)] = $2;
    fA_7 = (fA_7 + 1);
    mem[((((fA_7 + 1) - 1) << $1) + $FFF8)] = $3;
    if (!fA_7) goto LA1A3;
    mem[$3C60] = fA_7;
    nop_ret($1);
    show_prompt_str(which_command_n);
    goto LA1C6;
}

void find_lord_by_name() {
    rec_idx_lord(arg);
    mem[$FFFF] = arg;
    lord_name_out_b($FFF5, $C884);
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$FFFE] = ($F3 + $FFF5);
    if ((($F3 + $FFF5) != $FF)) goto LA23A;
    return $0;
}

void cmd_retreat() {
    if (!$FF6C) goto LA2B7;
    mem[$86A4] = $FF6C;
    goto LA262;
}

void execute_retreat() {
    fA_5 = $0;
    rec_ptr_c795(($FF6C * $5));
    fA_B = ($FF6C * $5);
    goto LA384;
}
