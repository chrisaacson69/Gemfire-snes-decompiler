
void entry() {
    arg = prebattle_main();
    return arg;
}

void build_unit_list() {
    fA_9 = $C90A;
    /* stA    g8 */
    /* stA    g8 */
    /* addA   #i8 */
    fA_A = fA_C;
    goto L6442;
}

void validate_units() {
    fA_9 = 0;
    fA_B = ((0 * 0) + $C77B);
    fA_A = 0;
    unit_class(0);
    fA_8 = 0;
    if (!(0 != $FF)) goto L650D;
    mem[(fA_8 + $C032)] = 0;
    fA_9 = (fA_9 + 1);
    if ((0 >= $C032)) goto L64EB;
    return (0 >= $C032);
}

void check_commanders() {
    fA_B = 0;
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto L655E;
    if (mem[(fA_B + 1)]) goto L6537;
    /* swapAC */
    mem[$C7DD] = ($C7DD | $FF);
    fA_B = 0;
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto L6598;
    if (mem[(fA_B + 1)]) goto L6554;
    /* swapAC */
    mem[$C7DD] = ($C7DD | $FF);
    return ($C7DD | $FF);
}

void unit_slot_active() {
    fA_B = ((0 * 0) + $C77B);
    return (0 != $C77B);
}

void side_has_units() {
    fA_B = ((0 * 0) + $C77B);
    if (mem[0]) goto L6589;
    build_unit_list(mem[fA_B]);
    if (mem[fA_B]) goto L6589;
    goto L658A;
}

void check_unit_slot() {
    fA_B = ((0 * 0) + $C77B);
    fA_A = 0;
    if (mem[0]) goto L65A7;
    if (!mem[(fA_A + 1)]) goto L6551;
    goto L65AC;
}

void sum_army_stat() {
    fA_B = 0;
    fA_8 = $C77B;
    goto L65F4;
}

void anim_lords_clash() {
    lord_altname_ptr($FFFF, $FFFF);
    /* addA   #i8 */
    name_output($FFFF);
    lord_altname_ptr($FFFE, $FFFE);
    /* addA   #i8 */
    name_output($FFFE);
    /* addA   #i8 */
    /* addA   #i8 */
    fA_9 = (0 * 0);
    /* addA   #i8 */
    fA_8 = (0 * 0);
    syscall_bridge[$7258]($20, $C0, $7E);
    goto L66B7;
}

void anim_force_compare() {
    /* ldA.b[p] */
    /* addA   #i16 */
    sys_copy_e($17, (0 * 0));
    lord_altname_ptr($FFFF, $FFFF);
    /* addA   #i8 */
    name_output($FFFF);
    lord_altname_ptr($FFFE, $FFFE);
    /* addA   #i8 */
    name_output($FFFE);
    lord_altname_ptr($FFFD, $FFFD);
    /* addA   #i8 */
    name_output($FFFD);
    lord_altname_ptr($FFFC, $FFFC);
    /* addA   #i8 */
    name_output($FFFC);
    /* addA   #i8 */
    fA_8 = (0 * 0);
    fA_7 = ((0 * 0) - 1);
    /* addA   #i8 */
    fA_6 = (0 * 0);
    fA_5 = ((0 * 0) - 1);
    show_status_msg($11);
    fA_9 = 0;
    calc32_weighted(0, (fC_9 - 0), (fC_9 - 0));
    fA_4 = (fC_9 - 0);
    calc32_weighted((fC_9 - 0), (fC_9 - 0), (fC_9 - 0));
    fA_3 = (fC_9 - 0);
    sys_div_calc_b($3420, 0, 0);
    sys_wait_vblank(0, (fC_9 - 0));
    fA_9 = (fA_9 + 1);
    if ((0 >= 0)) goto L674E;
    sys_clear_oam_range();
    0 = msg_play_sfx();
    return 0;
}

void calc_unit_power() {
    fA_B = ((0 * 0) + $C77B);
    /* ldA.b[p] */
    fA_A = 0;
    fA_9 = mem[0];
    fA_8 = ((0 >> $C77B) + 1);
    /* ldA.b[p] */
    if (!(0 != $FF)) goto L677A;
    /* udivmod */
    min_u($96, 0);
    /* swapAC */
    fA_8 = (fA_8 + $FF);
    return fA_8;
}

void calc_battle_power() {
    fA_A = mem[0];
    fA_9 = mem[0];
    calc_stat_capped(mem[0], mem[0]);
    fA_8 = mem[0];
    fA_7 = (fC_8 - 0);
    fA_6 = (fC_8 * 0);
    fA_5 = (fC_7 * 0);
    fA_4 = (fC_5 + 0);
    set_flag_51F6($64, $29);
    /* addA   #i8 */
    sub_44BC((fC_5 + 0), (fC_5 + 0));
    fA_3 = (fC_5 + 0);
    sub_44BC((fC_5 + 0), (fC_5 + 0), (fC_5 + 0));
    fA_2 = (fC_5 + 0);
    /* udivmod */
    /* udivmod */
    fA_1 = 0;
    sub_439D(0, 0);
    fA_B = 0;
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto L686B;
    set_flag_51F6();
    /* udivmod */
    sub_439D(fA_1, (fA_B + 1));
    set_flag_51F6($64, $29);
    /* addA   #i8 */
    sub_44BC((fA_B + 1), (fA_B + 1));
    fA_3 = (fA_B + 1);
    sub_44BC((fA_B + 1), (fA_B + 1), (fA_B + 1));
    fA_2 = (fA_B + 1);
    /* udivmod */
    /* udivmod */
    fA_1 = 0;
    sub_439D(0, 0);
    fA_B = 0;
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto L6807;
    set_flag_51F6();
    /* udivmod */
    sub_439D(fA_1, (fA_B + 1));
    return (fA_B + 1);
}

void present_forces() {
    mem[$C7DC] = 0;
    mem[$C771] = 0;
    mem[$C7DB] = 0;
    fA_B = mem[$C7E7];
    fA_A = mem[$C7E5];
    anim_force_compare(mem[$C7E5], mem[$C7E5]);
    goto L68F9;
}

void count_deploy_units() {
    fA_A = 0;
    fA_9 = 0;
    /* addA   #i8 */
    fA_B = $C884;
    goto L693A;
}

void draw_unit_page() {
    anim_step($1C);
    sys_set_scroll($12);
    fA_6 = 0;
    if (!$FDA0) goto L68F0;
    fA_B = ((0 * 0) + $C90A);
    set_word_51F2(((0 * 0) + $C90A), $12);
    format_print(($FDA0 + 1), ($FDA2 + 1), page_d_d);
    /* swapAC */
    fA_6 = (fA_6 + $C90A);
    goto L69EA;
}

void select_deploy_unit() {
    if (!$FDA0) goto L6A14;
    /* ldC.w  L */
    if (!($FDA2 == 0)) goto L6A1A;
    goto L6A19;
}

void deploy_units_menu() {
    arg = count_deploy_units();
    fA_B = arg;
    if (!arg) goto L6A17;
    unit_field_get(0);
    show_prompt_str(0, $728E);
    name_output(0, 0);
    name_output(0, $4E30);
    goto L6AFD;
}

void auto_deploy_units() {
    arg = count_deploy_units();
    fA_A = arg;
    if (arg) goto L6B61;
    fA_B = 0;
    fA_8 = (mem[0] + mem[(fA_B + 1)]);
    if (!(mem[0] <= (0 * mem[(fA_B + 1)]))) goto L6B56;
    fA_A = 0;
    goto L6B61;
}

void deploy_units() {
    if (!$C7E9) goto L6B0F;
    0 = deploy_units_menu();
    goto L6B8E;
}

void find_attacking_lord() {
    lord_name_out_b($C773, arg);
    fA_A = 0;
    /* ldA.b[p] */
    mem[$FFFB] = (fA_A + $C773);
    if (((fA_A + $C773) == $FF)) goto L6BDE;
    rec_ptr_lord($FFFB);
    fA_B = $FFFB;
    check_castle_msg($FFFB, mem[$C7E5]);
    if (mem[$C7E5]) goto L6BD3;
    rec_field_is_ff(mem[$C7E5]);
    if (!mem[$C7E5]) goto L6BA7;
    return 0;
}

void retreat_prompt() {
    rec_idx_lord(arg);
    mem[$FFFF] = arg;
    lord_name_out_b($FFF5, $C884);
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$FFFE] = ($F3 + $FFF5);
    if ((($F3 + $FFF5) != $FF)) goto L6C2A;
    return 0;
}

void retreat_move_loop() {
    if ($C7DF) goto L6CF1;
    show_prompt(retreat_to_which_province_n_);
    menu_select($19);
    /* stA    g8 */
    if ((0 == $FF)) goto L6C43;
    if ($FB) goto L6CB3;
    /* ldA.b[p] */
    castle_field(0);
    /* ldA.b[p] */
    rec_ptr_lord(0);
    fA_B = 0;
    /* ldC.w  L */
    if (!(fA_B == $FF)) goto L6C1C;
    show_prompt($72DD);
    goto L6C43;
}

void finalize_retreat() {
    fA_A = 0;
    fA_1 = 0;
    /* ldA.b[p] */
    if (((fA_1 + $C773) == $FF)) goto L6D44;
    /* ldA.b[p] */
    rec_ptr_lord((fA_1 + $C773));
    fA_B = (fA_1 + $C773);
    msg_dispatch((fA_1 + $C773), $C884);
    if ((fA_1 + $C773)) goto L6D3B;
    if (!fA_A) goto L6D5B;
    check_castle_msg(0, $C884);
    if (0) goto L6D5F;
    check_castle_msg(0, $C884);
    if (!0) goto L6D97;
    fA_A = fA_B;
    fA_1 = (fA_1 + 1);
    if ((0 >= $C773)) goto L6CFB;
    if (fA_A) goto L6D5A;
    /* ldA.b[p] */
    castle_field(0);
    /* ldA.b[p] */
    rec_ptr_lord(0);
    fA_A = 0;
    mem[$C7DF] = fA_A;
    return fA_A;
}

void handle_retreat() {
    if (!$C7E9) goto L6D0F;
    0 = retreat_move_loop();
    goto L6D8E;
}

void set_outcome_flags() {
    mem[$C7DB] = 0;
    mem[$C7DC] = 0;
    mem[$C771] = 0;
    return 0;
}

void draw_battle_intro() {
    if (mem[0]) goto L6DC7;
    /* ldA.b[p] */
    castle_field(0);
    goto L6DCC;
}

void battle_decision_menu() {
    show_msg_465c($13);
    0 = classify_c007();
    mem[$5254] = 0;
    if (mem[0]) goto L6E9E;
    /* ldA.b[p] */
    castle_field(0);
    goto L6EA3;
}

void calc_battle_odds() {
    find_attacking_lord(mem[$C7E5]);
    if (mem[$C7E5]) goto L6FDD;
    unit_slot_active();
    if (!0) goto L6FA9;
    side_has_units();
    if (0) goto L7064;
    goto L7065;
}

void battle_decision_loop() {
    mem[$FF00] = $FF;
    if (!$C7E9) goto L6FFE;
    cursor_move();
    0 = battle_decision_menu();
    goto L709F;
}

void check_side_present() {
    /* ldA.b[p] */
    mem[$FFFF] = 0;
    lord_slot_refresh($FFFF);
    if (!$FFFF) goto L7075;
    /* ldA.b[p] */
    if ((0 & 0)) goto L70C0;
    return 0;
}

void prebattle_main() {
    mem[$C7E5] = $C77B;
    mem[$C7E7] = $C788;
    mem[$C7DF] = 0;
    mem[$C7DE] = 0;
    mem[$C7DD] = 0;
    mem[$C884] = mem[$C7E5];
    mem[$C886] = mem[$C7E7];
    check_side_present($C884);
    mem[$C7E9] = mem[$C7E7];
    check_side_present($C886);
    mem[$C7EB] = mem[$C7E7];
    name_output(0, $4E30);
    lord_name_out_b($C773, $C884);
    mem[$C886] = 0;
    /* ldA.b[p] */
    castle_field(0);
    fA_B = 0;
    lord_name_out($C886);
    rec_idx_lord(0, $C886);
    c0b1_name_out((0 + 1), (0 + 1));
    show_prompt_str((0 + 1), $746C);
    lord_name_out($C884);
    rec_idx_lord((0 + 1), $C884);
    format_print(((0 + 1) + 1), invaded_d_s);
    if ($C7E9) goto L71B0;
    if ($C7EB) goto L71B0;
    $C7EB = chk_c028_c029();
    if ($C7EB) goto L71B0;
    draw_province_info($C884);
    $C7EB = draw_two_wrap();
    draw_window($150, $12);
    syscall_bridge[$744C]($20, $30, $7E);
    sys_dma_vram_hi_b($1A, $A400, $30);
    draw_window($1A4);
    0 = battle_decision_loop();
    /* switch2 */
    if ($C7E9) goto L71E3;
    if ($C7EB) goto L71E3;
    $C7EB = chk_c028_c029();
    if ($C7EB) goto L71E3;
    $C7EB = present_forces();
    $C7EB = check_commanders();
    return $C7EB;
}
