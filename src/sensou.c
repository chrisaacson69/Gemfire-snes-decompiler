
void entry() {
    arg = check_and_resolve_battle();
    return arg;
}

void rec_ptr_c795() {
    return ((0 * 0) + $C795);
}

void rec_idx_c795() {
    /* udivmod */
    return 0;
}

void c795_idx_valid() {
    rec_idx_c795(arg);
    return (0 <= 0);
}

void rec_ptr_c77b() {
    c795_idx_valid(arg);
    return ((0 * 0) + $C77B);
}

void bf_cell_field() {
    /* ldA.b[p] */
    return (0 & $FF00);
}

void dispatch_battle() {
    /* ldA.b[p] */
    mem[$FFFF] = (0 & $FF00);
    if (!(0 & $FF00)) goto L63FA;
    return ($FFFF - 1);
}

void bf_cell_to_slot() {
    /* ldA.b[p] */
    mem[$FFFF] = (0 & $FF00);
    if (!$FFFF) goto L6451;
    rec_ptr_c795(($FFFF - 1));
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
    if (!(0 & $80)) goto L64B1;
    goto L64DC;
}

void slot_owner() {
    rec_idx_c795(arg);
    mem[$FFFD] = (0 / 0);
    if (!(0 == 0)) goto L64FD;
    rec_ptr_c77b(0);
    fA_B = 0;
    /* ldA.b[p] */
    if (!(fA_B == $FF)) goto L6507;
    goto L650A;
}

void slot_tile_probe() {
    slot_owner(arg);
    mem[$FFFF] = arg;
    if (!(0 < 0)) goto L6562;
    c795_idx_valid(0);
    /* stA    g8 */
    mem[$FFFF] = 0;
    mem[$FFFF] = ((0 * (($FD << 0) << 0)) + 1);
    return $FFFF;
}

void bf_tile_at_offset() {
    mem[$FF50] = fA_C;
    mem[$FF52] = fA_D;
    /* ldA.b[p] */
    mem[$FFFF] = (fA_C + (fA_E + $AACE));
    /* ldA.b[p] */
    mem[$FFFE] = (fA_D + (fA_E + $AAD3));
    if (!(0 < (fA_E + $AAD3))) goto L6528;
    if (!(0 >= (fA_E + $AAD3))) goto L6530;
    if (!(0 < (fA_E + $AAD3))) goto L6538;
    if (!(0 >= (fA_E + $AAD3))) goto L6540;
    mem[$FF50] = $FFFF;
    mem[$FF52] = $FFFE;
    /* ldC.w  L */
    /* ldA.b[p] */
    return ((((0 * (fA_E + $AAD3)) + (fA_E + $AAD3)) + $FF00) & $F0);
}

void scan_range_template() {
    /* ldA.b[p] */
    fA_B = 0;
    /* ldA.b[p] */
    fA_A = 0;
    /* ldA.b[p] */
    mem[$FFF3] = (0 >> 0);
    /* stA    g8 */
    fA_8 = $FE;
    fA_9 = $FE;
    fA_7 = (fC_9 + $AAD8);
    fA_6 = (fC_8 + $AAD8);
    /* ldA.b[p] */
    if (!$F1) goto L6613;
    if (!(0 < $AAD8)) goto L6619;
    if (!(0 >= $AAD8)) goto L661F;
    if (!(0 < $AAD8)) goto L6625;
    if (!(0 >= $AAD8)) goto L662B;
    /* ldA.b[p] */
    mem[$FFF0] = (0 & $FF00);
    if (!(0 & $FF00)) goto L663D;
    rec_ptr_c795(($FFF0 - 1));
    slots_differ(($FFF0 - 1), ($FFF0 - 1));
    if (!($FFF0 - 1)) goto L664F;
    return 0;
}

void classify_owner() {
    slot_owner(arg);
    mem[$FFFF] = arg;
    if ((0 == 0)) goto L665F;
    if (!(0 == 0)) goto L66BF;
    return 0;
}

void scan_target_enemy() {
    slot_owner(arg);
    mem[$FFFF] = arg;
    if (!($FFFF < $13)) goto L65FC;
    if (!($FFFF > $1A)) goto L6605;
    return 0;
}

void scan_target_filtered() {
    slot_owner(arg);
    mem[$FFFF] = arg;
    if ((0 == 0)) goto L66BD;
    if (!(0 < 0)) goto L664D;
    if ((0 > 0)) goto L66BD;
    if (!($FFFF < $13)) goto L6672;
    if (!($FFFF > $1A)) goto L667B;
    return 0;
}

void byte_field_mask() {
    /* ldA.b[p] */
    return (0 & 0);
}

void byte_field_shr() {
    /* ldA.b[p] */
    return (0 >> 0);
}

void bf_cell_at() {
    /* ldA.b[p] */
    return (((fC_C + 0) + $FF00) & $F0);
}

void draw_grid_window() {
    /* ldA.b[p] */
    draw_window((((((0 >> $FF00) << $FF00) << $FF00) << $FF00) + $1B00), 0, 0);
    return 0;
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
    if (!(0 >= (0 * $600))) goto L67BE;
    goto L6764;
}

void draw_bf_unit_at() {
    /* ldA.b[p] */
    fA_B = (0 * 0);
    /* ldA.b[p] */
    fA_A = ((0 * 0) - 1);
    draw_bf_unit(0, 0, 0);
    return 0;
}

void draw_all_bf_units() {
    mem[$FFFD] = 0;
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
    fA_B = 0;
    anim_swap_cells(0, 0);
    fA_B = (fA_B + 1);
    if ((0 >= 0)) goto L6862;
    return (0 >= 0);
}

void move_swap_accum() {
    fA_B = mem[((fA_C << 0) + $FF54)];
    fA_8 = mem[0];
    fA_9 = 0;
    /* ldA.b[p] */
    if (!(0 == $FF54)) goto L6824;
    /* ldA.b[p] */
    if ((0 < $FF54)) goto L68A6;
    rec_ptr_c795(0);
    fA_A = 0;
    /* swapAC */
    fA_8 = (fA_8 + $FF54);
    /* udivmod */
    return (0 + 1);
}

void iter_unit_moves() {
    fA_8 = 0;
    fA_B = $C77B;
    goto L68D0;
}

void check_placement() {
    fA_9 = 0;
    rec_ptr_c795(0);
    fA_A = 0;
    fA_B = mem[(((0 ^ 0) << 0) + $FF54)];
    if (mem[0]) goto L6916;
    if (mem[fA_A]) goto L6916;
    show_prompt_str(mem[(((0 ^ $FF54) << $FF54) + $AB55)], $A576);
    mem[$C7DB] = fA_9;
    return 0;
}

void validate_show_msg() {
    fA_A = 0;
    fA_B = mem[(((0 ^ 0) << 0) + $FF54)];
    if (mem[0]) goto L694F;
    show_prompt_str(mem[(((0 ^ $FF54) << $FF54) + $AB55)], $A58F);
    mem[$C7DB] = fA_A;
    return 0;
}

void validate_target() {
    /* stA    g8 */
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$FFFF] = (0 & $FF00);
    if (!$FFFF) goto L6933;
    rec_ptr_c795(($FFFF - 1));
    c795_idx_valid(($FFFF - 1));
    /* stA    g8 */
    if (!($FD != $FB)) goto L694B;
    mem[$C7DB] = $FB;
    /* stA    g8 */
    /* stA    g8 */
    if ((0 >= $FB)) goto L6965;
    if (!$F9) goto L6988;
    show_prompt_str(mem[(((0 ^ $FB) << $FB) + $AB55)], $A5A9);
    return $F9;
}

void scan_slots_around() {
    /* stA    g8 */
    goto L6A0E;
}

void clear_grid_flags() {
    fA_B = 0;
    fA_A = $C795;
    goto L6A3B;
}

void build_lord_list() {
    if (!fA_C) goto L6A9B;
    goto L6A54;
}

void move_toward_target() {
    fA_B = ((0 * 0) + $C77B);
    fA_A = ((0 * $C77B) + $C77B);
    fA_7 = 0;
    fA_6 = 0;
    fA_2 = (mem[0] + mem[(fA_7 + 1)]);
    fA_1 = (mem[0] + mem[(fA_6 + 1)]);
    if (!(fC_1 >= mem[(fA_6 + 1)])) goto L6AD6;
    if (!(0 >= mem[(fA_6 + 1)])) goto L6ADE;
    find_target_adjacent_b(0);
    if (!0) goto L6ADD;
    if (mem[((fA_C << mem[(fA_6 + 1)]) + $FF60)]) goto L6AF9;
    goto L6B00;
}

void build_slot_coords() {
    fA_7 = 0;
    fA_B = mem[((fA_7 << 0) + $FF54)];
    rec_ptr_c795((0 * $FF54));
    fA_A = (0 * $FF54);
    fA_8 = 0;
    fA_6 = 0;
    /* swapAC */
    fA_8 = (fA_8 + $FF54);
    fA_A = 0;
    fA_6 = (fA_6 + 1);
    if ((0 >= $FF54)) goto L6BEB;
    mem[0] = fA_8;
    fA_9 = 0;
    mem[(fA_9 + 1)] = mem[fA_A];
    fA_7 = (fA_7 + 1);
    if ((0 >= $FF54)) goto L6BD6;
    return (0 >= $FF54);
}

void tbl_a5c6_lookup() {
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    return ((((0 << 0) << 0) + 0) + $A5C6);
}

void calc_attack_odds() {
    scan_target_enemy(arg);
    if (!arg) goto L6C77;
    if (mem[fA_C]) goto L6C40;
    mem[mem[fA_C]] = 0;
    return 0;
}

void calc_attack_odds_b() {
    scan_target_enemy(arg);
    if (!arg) goto L6CA7;
    fA_B = mem[fA_C];
    /* udivmod */
    sub_439D(0, 0);
    return 0;
}

void update_slot_44bc() {
    rec_ptr_c77b(arg);
    fA_B = arg;
    /* ldA.b[p] */
    fA_A = 0;
    fA_9 = mem[fA_C];
    sub_44BC($32, mem[fA_C], mem[fA_C]);
    return (mem[fA_C] + 1);
}

void calc_odds_core() {
    fA_9 = mem[fA_C];
    /* ldA.b[p] */
    fA_6 = mem[(((0 >> 0) << 0) + $AAB4)];
    /* ldA.b[p] */
    fA_5 = mem[(((0 & $AAB4) << $AAB4) + $AA9A)];
    /* udivmod */
    /* udivmod */
    /* stA    g8 */
    tbl_a5c6_lookup(0, 0);
    sub_44BC(mem[((0 << $AA9A) + $A5D6)], $DE);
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
    calc_odds_core(0, 0);
    goto L6D4D;
}

void predict_combat_full() {
    scan_target_enemy(arg);
    if (!arg) goto L6DD8;
    calc_odds_core(0, 0);
    goto L6E50;
}

void predict_combat_tail() {
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_B = 0;
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_A = 0;
    if (!(0 < 0)) goto L6E1D;
    if (!(0 >= 0)) goto L6E23;
    if (!(0 < 0)) goto L6E29;
    if (!(0 >= 0)) goto L6E2F;
    /* ldA.b[p] */
    mem[0] = ((fC_B + 0) + $AB3C);
    return ((fC_B + 0) + $AB3C);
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
    mem[0] = (0 | $80);
    return (0 | $80);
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
    mem[0] = (0 | $80);
    return (0 | $80);
}

void place_unit_tile() {
    /* ldA.b[p] */
    fA_B = 0;
    /* ldA.b[p] */
    fA_A = 0;
    if (!(0 < 0)) goto L6FD1;
    if (!(0 >= 0)) goto L6FD7;
    if (!(0 < 0)) goto L6FDD;
    if (!(0 >= 0)) goto L6FE3;
    /* ldA.b[p] */
    mem[0] = ((fC_B + 0) + $AB3C);
    draw_bf_unit_at(((fC_B + 0) + $AB3C));
    return ((fC_B + 0) + $AB3C);
}

void add_slot_stat_cap() {
    /* udivmod */
    fA_B = (0 * 0);
    rec_ptr_c77b((0 * 0));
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
    fA_A = 0;
    show_status_msg(0);
    fA_9 = 0;
    if (fA_B) goto L6FBE;
    if (fA_A) goto L6FDE;
    if (!fA_B) goto L6F8A;
    0 = check_query_ne();
    fA_B = 0;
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
    mem[0] = (0 | $80);
    apply_stat_change();
    0 = msg_play_sfx();
    stat_change_check(0);
    if (!0) goto L7044;
    mem[((fC_D + $80) + $FF00)] = $60;
    draw_grid_window($60, $60);
    return 0;
}

void build_fence_b() {
    place_unit_tile(arg, arg, arg);
    /* ldA.b[p] */
    mem[0] = (0 | $80);
    apply_stat_change();
    0 = msg_play_sfx();
    stat_change_check(0);
    if (!0) goto L70BD;
    mem[((fC_D + $80) + $FF00)] = 0;
    draw_grid_window(0, 0);
    return 0;
}

void set_cell_bit7() {
    /* ldA.b[p] */
    mem[0] = (0 | $80);
    return (0 | $80);
}

void animate_unit_move() {
    mem[$FF66] = 0;
    mem[$FFFA] = 0;
    classify_owner(0);
    mem[$FFFC] = 0;
    rec_idx_c795(0);
    fA_7 = 0;
    if ($FF68) goto L709E;
    return 0;
}

void classify_c795_slot() {
    rec_idx_c795(arg);
    /* switch2 */
    /* op_F4 */
    /* op_F4 */
    /* op_F6 */
    return 0;
}

void find_target_adjacent() {
    /* ldA.b[p] */
    mem[$FFFE] = 0;
    /* ldA.b[p] */
    mem[$FFFD] = 0;
    if (!$D) goto L7221;
    goto L7215;
}

void start_player_turn() {
    classify_c795_slot(arg);
    if (!arg) goto L72E2;
    find_target_adjacent(0);
    return 0;
}

void find_target() {
    find_target_adjacent(0);
    return 0;
}

void find_target_adjacent_b() {
    if (!fA_C) goto L721D;
    goto L7295;
}

void begin_turn() {
    fA_B = 0;
    0 = clear_grid_flags();
    0 = draw_all_bf_units();
    mem[$FF6C] = fA_B;
    fA_B = draw_prompt_box();
    set_word_51F2($18);
    if (!fA_B) goto L72D0;
    goto L72ED;
}

void load_battle_bg() {
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($4510);
    sys_copy_c($20, $10, $4510);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($4510);
    sys_copy_c($20, $20, $4510);
    sys_wait_vblank($1E);
    return ((0 * $3A8E) + $3BCE);
}

void print_unit_name() {
    c0b1_name_out(arg);
    shift_bytes(arg, $FFF5);
    scan_bytes($FFF5);
    set_word_51F2((0 - (0 >> 0)));
    print_string($FFF5);
    return $FFF5;
}

void draw_battle_armies() {
    if (mem[0]) goto L7444;
    /* ldA.b[p] */
    castle_field(0);
    goto L7449;
}

void draw_day_counter() {
    /* addA   #i16 */
    syscall_bridge[($FF72 * $C0)]($1B);
    draw_window($1AF4, $12);
    format_print($C7DE, $A66F);
    return $C7DE;
}

void run_battle_turns() {
    mem[$C7DE] = 0;
    mem[$C7DE] = ($C7DE + 1);
    ($C7DE + 1) = iter_unit_moves();
    goto L756E;
}

void mark_active_slots() {
    fA_8 = 0;
    fA_B = mem[((fA_8 << 0) + $FF54)];
    rec_ptr_c795(0);
    fA_A = 0;
    fA_9 = 0;
    mem[(fA_9 + 1)] = mem[fA_A];
    /* ldA.b[p] */
    if (!(fA_9 != $FF)) goto L757F;
    if (mem[(fA_9 + 1)]) goto L75C8;
    /* swapAC */
    mem[$C7DD] = ($C7DD | $FF);
    fA_8 = (fA_8 + 1);
    if ((0 >= $FF)) goto L7594;
    return (0 >= $FF);
}

void check_and_resolve_battle() {
    if (!($C7ED == $FF)) goto L75C5;
    0 = resolve_battle();
    return 0;
}

void count_flagged_cells() {
    classify_owner(arg);
    fA_6 = arg;
    fA_A = $FF76;
    fA_9 = $FF00;
    fA_7 = 0;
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
    if (!(0 < $FF5C)) goto L767C;
    if (!(0 >= $FF5C)) goto L7682;
    if (!(0 < $FF5C)) goto L7688;
    if (!(0 >= $FF5C)) goto L768E;
    /* ldA.b[p] */
    mem[$FFF3] = (0 & $FF00);
    if (!(0 & $FF00)) goto L76A0;
    /* udivmod */
    /* ldC.w  L */
    if (!(0 != $FF00)) goto L76AD;
    return 0;
}

void trace_line_targets() {
    /* ldA.b[p] */
    mem[$FFFE] = 0;
    /* ldA.b[p] */
    mem[$FFFD] = 0;
    goto L7741;
}

void trace_line_targets_b() {
    mem[$FFFD] = 0;
    /* ldA.b[p] */
    mem[$FFFC] = (((fC_C + 0) + $FF00) & $F0);
    /* ldA.b[p] */
    mem[$FFFB] = (0 & $FF00);
    if (!($FFFC == $60)) goto L7703;
    mem[$FFFD] = 0;
    if (!$FFFB) goto L7790;
    rec_ptr_c795(($FFFB - 1));
    fA_B = ($FFFB - 1);
    c795_idx_valid(($FFFB - 1));
    c795_idx_valid(($FFFB - 1), $FFC6);
    if (!(($FFFB - 1) != top)) goto L779D;
    slot_owner(0);
    mem[$FFFA] = 0;
    if (!($FFFA < $13)) goto L7776;
    if (($FFFA > $1A)) goto L77DE;
    if (!$FFFA) goto L77A3;
    if ((0 == $1A)) goto L77DE;
    if (!(0 < $1A)) goto L77C4;
    if (!(0 > $1A)) goto L77CC;
    /* udivmod */
    goto L77E7;
}

void calc_move_range() {
    print_field($75, $50, $FF76);
    count_flagged_cells(arg, $FFC6);
    mem[(((0 * 0) + $FFC8) + $FF76)] = $75;
    /* stA    g8 */
    /* stA    g8 */
    mem[$9E] = (fC_C + $FF76);
    /* ldA.b[p] */
    mem[($9E + $FF76)] = 0;
    if (!($9E != $9C)) goto L789B;
    /* ldA.b[p] */
    fA_B = (0 / $9C);
    /* ldA.b[p] */
    /* udivmod */
    fA_A = 0;
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_7 = ($9E + $FF76);
    fA_9 = 0;
    bf_tile_at_offset(0, 0, 0);
    if (!(0 != $FF)) goto L7893;
    /* ldC.w  L */
    if (!($FFC8 == $FF)) goto L7824;
    /* ldC.w  L */
    if (!($FFC9 == $FF)) goto L782E;
    /* stA    g8 */
    if (!fA_F) goto L7835;
    return 0;
}

void collect_range_slots() {
    /* ldA.b[p] */
    fA_1 = 0;
    /* ldA.b[p] */
    fA_0 = 0;
    /* ldA.b[p] */
    mem[$FFE1] = (0 >> 0);
    /* stA    g8 */
    fA_5 = $FFF4;
    fA_2 = $FE;
    fA_3 = $FE;
    /* stA    g8 */
    /* stA    g8 */
    /* ldA.b[p] */
    if (!$DF) goto L7955;
    if (!(0 < $AAD8)) goto L795C;
    if (!(0 >= $AAD8)) goto L7963;
    if (!(0 < $AAD8)) goto L796A;
    if (!(0 >= $AAD8)) goto L7971;
    /* ldA.b[p] */
    mem[$FFDE] = (0 & $FF00);
    if (!(0 & $FF00)) goto L7985;
    rec_ptr_c795(($FFDE - 1));
    slots_differ(($FFDE - 1), ($FFDE - 1));
    if (!($FFDE - 1)) goto L7997;
    fA_5 = 0;
    /* addA   #i8 */
    rec_ptr_c795(0, ($FFDE - 1));
    mem[ptr] = ($FFDE - 1);
    /* stA    g8 */
    fA_3 = (fA_3 + 1);
    if ((0 >= $FF00)) goto L7972;
    fA_2 = (fA_2 + 1);
    if ((0 >= $FF00)) goto L796F;
    fA_4 = 0;
    mem[(0 >= $FF00)] = 0;
    goto L7A1A;
}

void attack_all_in_range() {
    /* ldA.b[p] */
    fA_1 = 0;
    /* ldA.b[p] */
    fA_0 = 0;
    /* ldA.b[p] */
    mem[$FFE1] = (0 >> 0);
    /* stA    g8 */
    fA_5 = $FFF4;
    fA_2 = $FE;
    fA_3 = $FE;
    /* stA    g8 */
    /* stA    g8 */
    /* ldA.b[p] */
    if (!$DF) goto L7A17;
    if (!(0 < $AAD8)) goto L7A1E;
    if (!(0 >= $AAD8)) goto L7A25;
    if (!(0 < $AAD8)) goto L7A2C;
    if (!(0 >= $AAD8)) goto L7A33;
    /* ldA.b[p] */
    mem[$FFDE] = (0 & $FF00);
    if (!(0 & $FF00)) goto L7A47;
    rec_ptr_c795(($FFDE - 1));
    slots_differ(($FFDE - 1), ($FFDE - 1));
    if (!($FFDE - 1)) goto L7A59;
    fA_5 = 0;
    /* addA   #i8 */
    rec_ptr_c795(0, ($FFDE - 1));
    mem[ptr] = ($FFDE - 1);
    /* stA    g8 */
    fA_3 = (fA_3 + 1);
    if ((0 >= $FF00)) goto L7A53;
    fA_2 = (fA_2 + 1);
    if ((0 >= $FF00)) goto L7A50;
    fA_4 = 0;
    mem[(0 >= $FF00)] = 0;
    goto L7AFB;
}

void auto_place_fence() {
    start_player_turn(arg);
    if (!arg) goto L7B61;
    fA_B = 0;
    /* ldA.b[p] */
    /* ldA.b[p] */
    bf_tile_at_offset(0, 0, 0);
    fA_A = 0;
    if (fA_A) goto L7B47;
    /* ldC.w  L */
    /* ldA.b[p] */
    if ((0 & $FF00)) goto L7B47;
    build_fence($FF52, $FF50, (0 & $FF00));
    return (0 & $FF00);
}

void ai_combat_action() {
    find_target(arg);
    if (!arg) goto L7AF0;
    /* ldA.b[p] */
    /* ldA.b[p] */
    bf_tile_at_offset($D, 0, 0);
    fA_B = 0;
    if (!(fA_B == $60)) goto L7B08;
    /* ldC.w  L */
    /* ldA.b[p] */
    if ((0 & $FF00)) goto L7B94;
    build_fence_b($FF52, $FF50, (0 & $FF00));
    return (0 & $FF00);
}

void auto_fence() {
    find_target(arg);
    if (!arg) goto L7B84;
    fA_B = 0;
    /* ldA.b[p] */
    /* ldA.b[p] */
    bf_tile_at_offset(0, 0, 0);
    fA_A = 0;
    if (!(fA_A == $60)) goto L7B92;
    /* ldC.w  L */
    /* ldA.b[p] */
    if ((0 & $FF00)) goto L7BD9;
    build_fence_b($FF52, $FF50, (0 & $FF00));
    return (0 & $FF00);
}

void calc_reach_map() {
    fA_B = mem[((fA_C << 0) + $FF58)];
    fA_A = mem[((fA_C << $FF58) + $FF5C)];
    /* ldA.b[p] */
    if (!(0 & $FF00)) goto L7C13;
    goto L7C0D;
}

void calc_reach_map_b() {
    fA_A = mem[((fA_C << 0) + $FF58)];
    fA_9 = mem[((fA_C << $FF58) + $FF5C)];
    /* ldA.b[p] */
    mem[$FFF9] = (0 & $FF00);
    if (!(0 & $FF00)) goto L7C73;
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
    print_field($FF68);
    /* ldA.b[p] */
    fA_B = 0;
    /* ldA.b[p] */
    fA_A = 0;
    classify_owner(0);
    fA_3 = 0;
    /* ldA.b[p] */
    fA_9 = (0 & 0);
    fA_8 = $75;
    goto L7D47;
}

void calc_reach_map_e() {
    print_field($FF68);
    /* ldA.b[p] */
    if (!(fC_D == 0)) goto L7DED;
    /* ldA.b[p] */
    if (!(fC_E == 0)) goto L7DF7;
    return 0;
}

void flash_cursor_cells() {
    fA_7 = 0;
    fA_6 = 0;
    fA_5 = 0;
    /* ldA.b[p] */
    mem[(fA_5 + $FFFC)] = ((fA_5 + $FFF8) ^ $C0);
    fA_5 = (fA_5 + 1);
    if ((0 >= $C0)) goto L8100;
    fA_5 = 0;
    sys_wait_vblank();
    fA_5 = (fA_5 + 1);
    if ((0 >= $C0)) goto L8120;
    return (0 >= $C0);
}

void eval_move_cost() {
    mem[$FFC6] = fA_C;
    /* ldA.b[p] */
    mem[$FFC8] = 0;
    /* ldA.b[p] */
    mem[$FFC9] = 0;
    /* ldA.b[p] */
    fA_B = (0 >> 0);
    /* ldA.b[p] */
    /* ldA.b[p] */
    calc_move_range(0, 0);
    /* ldA.b[p] */
    fA_A = 0;
    /* ldA.b[p] */
    fA_9 = 0;
    fA_4 = $75;
    fA_7 = $FE;
    fA_8 = $FE;
    fA_6 = (fC_8 + 0);
    fA_5 = (fC_7 + 0);
    /* ldA.b[p] */
    if (!((fC_8 + (0 * 0)) + $AADA)) goto L817F;
    /* op_FF */
    if (!(fC_6 == $AADA)) goto L8136;
    /* op_FF */
    if (!(fC_5 == $AADA)) goto L813E;
    mem[ptr] = fA_6;
    mem[fA_6] = fA_5;
    fA_4 = 0;
    goto L81F6;
}

void trace_move_dir() {
    fA_8 = mem[(((0 ^ 0) << 0) + $FF58)];
    fA_7 = mem[(((0 ^ $FF58) << $FF58) + $FF5C)];
    fA_A = $FFC6;
    /* ldA.b[p] */
    /* ldA.b[p] */
    calc_move_range(0, 0);
    fA_B = 0;
    fA_6 = $75;
    mem[$FFF1] = 0;
    rec_ptr_c795((0 * $FF5C));
    fA_9 = (0 * $FF5C);
    goto L828B;
}

void show_move_range() {
    mem[$FFF7] = 0;
    print_field($FF68);
    fA_9 = mem[(((0 ^ 0) << 0) + $FF58)];
    fA_8 = mem[(((0 ^ $FF58) << $FF58) + $FF5C)];
    mem[$FFC6] = fA_C;
    /* ldA.b[p] */
    mem[$FFC8] = 0;
    /* ldA.b[p] */
    mem[$FFC9] = 0;
    calc_reach_map_b((0 ^ $FF5C));
    fA_B = (0 ^ $FF5C);
    if (!fA_B) goto L831A;
    /* op_F8 */
    /* op_FF */
    eval_move_cost($FFFA, $FFFA, $FFFA);
    if ($FFFA) goto L8316;
    /* ldA.b[p] */
    if (!(fC_9 == $DE)) goto L8343;
    /* ldA.b[p] */
    if (!(fC_8 == $C)) goto L834B;
    calc_move_range(fA_B, 0, 0);
    if (!0) goto L8369;
    calc_reach_map_d(0, 0);
    return 0;
}

void dispatch_unit_action() {
    c795_idx_valid(arg);
    fA_8 = arg;
    rec_idx_c795(arg);
    fA_7 = arg;
    /* ldA.b[p] */
    mem[$FFFD] = 0;
    /* ldA.b[p] */
    mem[$FFFC] = 0;
    /* ldA.b[p] */
    mem[$FFFB] = (0 >> 0);
    scan_range_template((0 >> 0));
    if (!(0 >> 0)) goto L8367;
    /* op_FB */
    /* op_FF */
    if ((0 >> 0)) goto L83B7;
    collect_range_slots((0 >> 0));
    goto L83C4;
}

void collect_flagged_slots() {
    fA_A = $FFCA;
    rec_ptr_c795((0 * 0));
    fA_B = (0 * 0);
    fA_8 = 0;
    fA_9 = 0;
    goto L8405;
}

void animate_move_path() {
    mem[$FFE4] = $FF6C;
    fA_8 = mem[(($FFE4 << 0) + $FF58)];
    fA_7 = mem[(($FFE4 << $FF58) + $FF5C)];
    fA_6 = mem[(((0 ^ $FF5C) << $FF5C) + $FF58)];
    fA_5 = mem[(((0 ^ $FF58) << $FF58) + $FF5C)];
    calc_reach_map_b($FF6C);
    fA_B = mem[(((0 ^ $FF58) << $FF58) + $FF5C)];
    if (!fA_B) goto L84C5;
    nop_ret();
    nop_ret(0);
    auto_place_fence(0);
    if (0) goto L8473;
    set_cell_bit7(0);
    draw_bf_unit_at(0);
    fA_B = 0;
    0 = collect_flagged_slots();
    /* stA    g8 */
    mem[$FFC6] = $FFCA;
    mem[$FFC8] = fA_8;
    mem[$FFC9] = fA_7;
    calc_move_range(0, 0);
    fA_B = 0;
    /* stA    g8 */
    /* stA    g8 */
    goto L84C3;
}

void move_and_engage() {
    if (mem[(($FF6C << 0) + $FF60)]) goto L85FC;
    find_target_adjacent_b($FF6C);
    if (mem[(($FF6C << 0) + $FF60)]) goto L85FE;
    return 0;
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
    fA_6 = mem[(((0 ^ $FF5C) << $FF5C) + $FF58)];
    fA_5 = mem[(((0 ^ $FF58) << $FF58) + $FF5C)];
    fA_B = 0;
    0 = collect_flagged_slots();
    /* stA    g8 */
    /* stA    g8 */
    calc_reach_map($FFE4);
    if (!$FFE4) goto L872C;
    mem[$40] = $FFE4;
    mem[$FFC6] = $FFCA;
    mem[$FFC8] = fA_8;
    mem[$FFC9] = fA_7;
    calc_move_range(0, 0);
    fA_B = 0;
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
    set_flag_51F6($7E, ((fA_D * $12) + $A6D6), $60);
    /* addA   #i8 */
    if (!$FFE0) goto L8948;
    goto L8929;
}

void play_hit_effect() {
    /* addA   #i8 */
    set_flag_51F6($7E, ((((fA_D << 0) << 0) << 0) + $A6D6), $60);
    /* addA   #i8 */
    if (!$FFE0) goto L89C0;
    goto L8965;
}

void play_attack_effect() {
    draw_obj_decomp($10, $3526);
    sys_effect_place_lite($7F);
    draw_obj_decomp($10, $3528);
    syscall_bridge[$57]($7F);
    if (!(0 != 0)) goto L8994;
    /* ldA.b[p] */
    draw_obj_decomp(((($B + $A738) << $A738) + $351A));
    syscall_bridge[$60]($7F);
    /* ldA.b[p] */
    draw_obj_decomp($10, (((($B + $A738) + 1) << $A738) + $351A));
    syscall_bridge[$64]($7F);
    show_status_msg();
    fA_B = 0;
    if (!(0 == $351A)) goto L8A3C;
    draw_battle_effect($2A40);
    draw_battle_effect(0);
    draw_battle_effect(0, $12);
    sys_wait_vblank();
    draw_battle_effect(0, $1B);
    draw_battle_effect(0, $24);
    draw_battle_effect(0, $2D);
    draw_battle_effect(0, $36);
    sys_wait_vblank();
    fA_A = (fA_A + 1);
    if ((0 >= $351A)) goto L89FB;
    goto L8A92;
}

void print_assault_msg() {
    set_word_51F2($12);
    format_print(mem[(($C7EF << 0) + $A73C)], $A93A);
    set_word_51F2($16);
    if (!fA_C) goto L8AA1;
    goto L8AD7;
}

void update_cell_display() {
    if (mem[fA_C]) goto L8B63;
    rec_idx_c795(mem[fA_C]);
    mem[$FFFF] = mem[fA_C];
    /* ldA.b[p] */
    mem[$FFFD] = 0;
    /* ldA.b[p] */
    mem[$FFFC] = 0;
    /* ldA.b[p] */
    mem[$FFFE] = (((0 * 0) + $FFFD) + $FF00);
    mem[(((0 * $FF00) + $FFFD) + $FF00)] = ($FFFE & $F0);
    print_field($FF68);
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
    draw_window($24A4, $12);
    sys_window_logic();
    update_cell_display_b($12);
    print_string($A94E);
    return 0;
}

void draw_sys51() {
    draw_two($12);
    sys_set_windows_hdma();
    return 0;
}

void draw_cell_panel() {
    draw_window($2384, $18);
    update_cell_display_b($18);
    return 0;
}

void draw_anim_27() {
    draw_two($18);
    sys_color_math($E0);
    sys_set_windows();
    return 0;
}

void draw_battle_matchup() {
    sys_mem_setup($7E, $A965, $7E);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($13, $A952, $4510);
    sys_copy_c($20, $20, $4510);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($4510);
    sys_copy_c($20, $30, $4510);
    set_flag_51F6();
    fA_8 = 0;
    draw_obj_decomp($17, ((0 * $3F8E) + $34FC));
    /* switch2 */
    /* sdivmod */
    sys_clear_oam_range($8D24, $7F, $4E);
    draw_obj_decomp($2, $17, ((((0 * $1) + 1) << $1) + $34FC));
    syscall_bridge[$88]($7F, $50);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($4510);
    sys_copy_c($20, $50, $4510);
    draw_window($25DC, $20);
    draw_window($291C, $20);
    draw_obj_decomp($17, ((0 << $400E) + $34FC));
    syscall_bridge[$D8]($7F);
    draw_obj_decomp($17, ((0 << $34FC) + $34FC));
    syscall_bridge[$E6]($7F, $10);
    draw_obj_decomp($17, ((0 << $34FC) + $34FC));
    syscall_bridge[$F6]($7F, $14);
    draw_window($2A1C, $20, $11);
    draw_window($2B1C, $20, $15);
    draw_window($2C1C, $20, $19);
    sys_screen_on();
    fA_B = $80;
    fA_9 = 0;
    goto L8ED6;
}

void draw_stat_labels() {
    sys_decompress($17, $A960);
    sys_mem_op_c($7F);
    sys_decompress($17, $AB3B);
    sys_set_mode38($7F);
    sys_decompress($17, $ABB7);
    sys_mode7_center($7F);
    sys_decompress($17, $AC5E);
    sys_calc_2($7F);
    return 0;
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
    syscall_bridge[0]($7E, $D83A, 0);
    return 0;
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
    syscall_bridge[$1CA]($7F, (0 * $A847), $FFF6);
    syscall_bridge[$FFE6]($7E, $D92A, $FFE8);
    return 0;
}

void calc_combat_damage() {
    if (!($C7F0 < $13)) goto L93BE;
    /* op_94 */
    if (!($C7F0 > $1A)) goto L93C7;
    /* op_94 */
    /* ldA.b[p] */
    /* udivmod */
    if (!($C7F7 >= 0)) goto L93DA;
    /* op_94 */
    anim_step($40, $41);
    syscall_bridge[$FFEA]($FFEC);
    if (!($C7EF < $13)) goto L93CA;
    /* op_93 */
    if (!($C7EF > $1A)) goto L93D3;
    /* op_93 */
    /* ldA.b[p] */
    /* udivmod */
    if (!($C7F3 >= 0)) goto L93E6;
    /* op_93 */
    syscall_bridge[$FFE6]($FFE8);
    if (!$C7F3) goto L93FC;
    /* op_94 */
    /* ldA.b[p] */
    if (($C7EF + $A847)) goto L950B;
    fA_4 = $C7EF;
    if (!$C7F1) goto L93BA;
    /* op_94 */
    /* ldA.b[p] */
    /* udivmod */
    min_u((fA_4 + $A87D), (0 + 1));
    goto L94A6;
}

void setup_combat_params() {
    set_flag_51F6();
    mem[$FF72] = 0;
    mem[$5200] = 0;
    prompt_range($1A, attacker);
    mem[$C7EF] = 0;
    mem[$5200] = 0;
    /* ldA.b[p] */
    prompt_range(($C7EF + $A862), strength);
    mem[$C7F1] = 0;
    mem[$5200] = 0;
    prompt_range($1A, defender);
    mem[$C7F0] = 0;
    mem[$5200] = 0;
    /* ldA.b[p] */
    prompt_range(($C7F0 + $A862), strength_A993);
    mem[$C7F5] = 0;
    set_flag_51F6($C7F1);
    mem[$C7F3] = 0;
    set_flag_51F6($C7F5);
    mem[$C7F7] = 0;
    return 0;
}

void setup_combat_params_b() {
    if (!($C7F0 < $13)) goto L9552;
    /* op_95 */
    if (!($C7F0 > $18)) goto L955B;
    /* op_95 */
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($4510);
    sys_multiply(((0 * $18) - 1), (0 * $18), $40);
    return (0 * $18);
}

void draw_both_combatants() {
    mem[$FFEC] = ($FFEC + 1);
    draw_d83a(($FFEC + 1), $FFEA);
    ($FFEC + 1) = setup_combat_params_b();
    syscall_bridge[$FFEA](($FFEC - 1));
    mem[$FFEC] = ($FFEC - 1);
    draw_d83a(($FFEC - 1), $FFEA);
    ($FFEC - 1) = setup_combat_params_b();
    syscall_bridge[$FFEA](0);
    return 0;
}

void play_combat_anim() {
    sys_calc_4();
    fA_B = 0;
    sys_set_mode38(0);
    sys_wait_vblank();
    fA_B = (fA_B - 1);
    if ((0 <= 0)) goto L9628;
    anim_step($28);
    anim_step($28, $30);
    sys_wait_vblank();
    sys_screen_off();
    syscall_bridge();
    syscall_bridge();
    syscall_bridge();
    return 0;
}

void draw_defender_sprite() {
    if (!$FFE3) goto L9603;
    /* op_96 */
    goto L9685;
}

void run_combat_round() {
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($4510);
    sys_copy_c($100, $4510);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($4510);
    sys_copy_c($100, $80, $4510);
    if (!$FFE2) goto L970D;
    /* op_97 */
    goto L970A;
}

void resolve_battle() {
    if (!($C7ED == $FF)) goto L97FB;
    /* op_98 */
    mem[$FFFA] = 0;
    mem[$FFE2] = 0;
    mem[$FFE3] = 0;
    0 = setup_combat_params();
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
    syscall_bridge[$AB6C]($20, $80, $7E);
    fA_6 = $300A;
    fA_7 = $300B;
    fA_8 = $300C;
    fA_9 = $300D;
    if ($F) goto L9AD7;
    if ($11) goto L9AD7;
    mem[$FFF3] = 0;
    mem[$FFF2] = 0;
    mem[$FFF1] = 0;
    mem[$FFF0] = 0;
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
    move_cursor(0, 0);
    if (!0) goto L9CBC;
    /* op_9C */
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!(((0 * $FFFE) + ((fA_C + 1) - $FFFF)) + $ABD9)) goto L9CA4;
    /* op_9C */
    return 0;
}

void cmd_move() {
    classify_owner(arg);
    if (!arg) goto L9D12;
    /* op_9D */
    /* ldA.b[p] */
    if (!((((fC_D + 0) + $FF00) & $C0) == $C0)) goto L9D3A;
    /* op_9D */
    return 0;
}

void move_cursor_input() {
    fA_6 = $300A;
    fA_7 = $300B;
    fA_8 = $300C;
    fA_9 = $300D;
    syscall_bridge[$AB6C]($20, $80, $7E);
    print_field($FF68);
    /* ldA.b[p] */
    fA_5 = (0 & 0);
    show_prompt_str(move_where);
    fA_1 = $51F2;
    fA_0 = $51F4;
    fA_3 = fA_D;
    fA_2 = fA_E;
    fA_B = 0;
    mem[$51FE] = 0;
    mem[$51FC] = 0;
    /* stA    g8 */
    /* stA    g8 */
    fA_4 = 0;
    0 = check_query_ne();
    if (0) goto L9DA5;
    fA_A = 0;
    if (!$E2) goto L9D77;
    /* op_9D */
    set_word_51F2($E2, $E2);
    format_print((fC_4 - 0), d_left);
    /* stA    g8 */
    /* stA    g8 */
    /* swapAC */
    fA_A = (fA_A ^ 0);
    if (!fA_A) goto L9DC5;
    /* op_9D */
    syscall_bridge[(0 * 0)]($FFF4, ((0 * 0) - 1));
    goto L9DFA;
}

void move_cursor_input_b() {
    /* ldA.b[p] */
    mem[$FFFD] = 0;
    /* ldA.b[p] */
    mem[$FFFC] = 0;
    /* ldA.b[p] */
    mem[$FFFB] = (0 >> 0);
    nop_ret(0);
    battle_input_loop_b($FFFB, $FFFC, $FFFD);
    fA_5 = $FFFD;
    nop_ret(0);
    if (!fA_5) goto L9F0D;
    /* op_9F */
    /* ldA.b[p] */
    mem[$FFFA] = (0 & $FF00);
    if (!$FFFA) goto L9F0B;
    /* op_9F */
    rec_ptr_c795(($FFFA - 1));
    goto L9F8D;
}

void cmd_build_fence() {
    nop_ret(0);
    /* ldA.b[p] */
    mem[$FFFF] = 0;
    /* ldA.b[p] */
    mem[$FFFE] = 0;
    show_prompt_str(build_fence_where);
    battle_input_loop_c($FFFE, $FFFF);
    fA_A = $FFFF;
    nop_ret(0);
    if (!fA_A) goto LA038;
    /* op_FF */
    /* ldA.b[p] */
    if (((((0 * 0) + $FFA0) + $FF00) & $F0)) goto LA03A;
    /* ldA.b[p] */
    if ((0 & $FF00)) goto LA03A;
    build_fence($FFFE, $FFFF, $FFFF);
    if ($FFFF) goto LA038;
    show_prompt_str($AC26);
    return 0;
}

void cmd_break_fence() {
    nop_ret(0);
    /* ldA.b[p] */
    mem[$FFFF] = 0;
    /* ldA.b[p] */
    mem[$FFFE] = 0;
    show_prompt_str(break_which_fence);
    battle_input_loop_c($FFFE, $FFFF);
    fA_A = $FFFF;
    nop_ret(0);
    if (!fA_A) goto LA051;
    /* op_FF */
    /* ldA.b[p] */
    if (!(((((0 * 0) + $FFA0) + $FF00) & $F0) != $60)) goto LA03D;
    $728E = sub_27E9();
    goto LA04B;
}

void mark_cell() {
    set_cell_bit7(arg);
    return 0;
}

void cmd_unit_menu() {
    c795_idx_valid(arg);
    /* stA    g8 */
    rec_idx_c795(arg);
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$FFFF] = 0;
    /* ldA.b[p] */
    mem[$FFFE] = 0;
    /* ldA.b[p] */
    mem[$FFFD] = (0 & 0);
    nop_ret(0);
    move_cursor_input($FFFE, $FFFF, $FFFF);
    /* stA    g8 */
    nop_ret(0);
    if (!$F7) goto LA165;
    /* ldC.b  L */
    /* ldA.b[p] */
    mem[0] = (0 | top);
    animate_unit_move((0 | top));
    (0 | top) = draw_prompt_box();
    return $F7;
}

void cmd_unit_menu_b() {
    fA_7 = 0;
    scan_range_template(0);
    if (!0) goto LA1AB;
    /* ldC.b  L */
    /* op_FF */
    fA_7 = (fA_7 + 1);
    mem[((((fA_7 + 1) - 1) << 0) + 0)] = 0;
    start_player_turn(0);
    if (!0) goto LA1D7;
    /* ldC.b  L */
    /* op_FF */
    fA_7 = (fA_7 + 1);
    mem[((((fA_7 + 1) - 1) << 0) + 0)] = 0;
    find_target(0);
    if (!0) goto LA103;
    /* ldC.b  L */
    /* op_FF */
    fA_7 = (fA_7 + 1);
    mem[((((fA_7 + 1) - 1) << 0) + 0)] = 0;
    fA_7 = (fA_7 + 1);
    mem[((((fA_7 + 1) - 1) << 0) + $FFF8)] = 0;
    if (!fA_7) goto LA1A3;
    mem[$3C60] = fA_7;
    nop_ret();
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
    return 0;
}

void cmd_retreat() {
    if (!$FF6C) goto LA2B7;
    mem[$86A4] = $FF6C;
    goto LA262;
}

void execute_retreat() {
    fA_5 = 0;
    rec_ptr_c795((0 * 0));
    fA_B = (0 * 0);
    goto LA384;
}
