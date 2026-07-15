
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
    fA_9 = $0;
    fA_B = ((fA_9 * $D) + $C77B);
    fA_A = (fA_B + $9);
    unit_class((fA_B + $9));
    fA_8 = (fA_B + $9);
    if (!((fA_B + $9) != $FF)) goto L650D;
    mem[(fA_8 + $C032)] = $3;
    fA_9 = (fA_9 + 1);
    if ((fA_9 >= $2)) goto L64EB;
    return (fA_9 >= $2);
}

void check_commanders() {
    fA_B = ($C7E5 + $9);
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto L655E;
    if (mem[(fA_B + 1)]) goto L6537;
    /* swapAC */
    mem[$5] = ($C7DD | $FF);
    fA_B = ($C7E7 + $9);
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto L6598;
    if (mem[(fA_B + 1)]) goto L6554;
    /* swapAC */
    mem[$5] = ($C7DD | $FF);
    return ($C7DD | $FF);
}

void unit_slot_active() {
    fA_B = ((fA_C * $D) + $C77B);
    return (mem[(fA_B + $4)] != $0);
}

void side_has_units() {
    fA_B = ((fA_C * $D) + $C77B);
    if (mem[(fA_B + $6)]) goto L6589;
    build_unit_list(mem[fA_B]);
    if (mem[fA_B]) goto L6589;
    goto L658A;
}

void check_unit_slot() {
    fA_B = ((fA_C * $D) + $C77B);
    fA_A = (fA_B + $9);
    if (mem[(fA_B + $6)]) goto L65A7;
    if (!mem[(fA_A + 1)]) goto L6551;
    goto L65AC;
}

void sum_army_stat() {
    fA_B = $0;
    fA_8 = $C77B;
    goto L65F4;
}

void anim_lords_clash() {
    lord_altname_ptr($1, $FFFF, $FFFF);
    /* addA   #i8 */
    name_output($FFFF);
    lord_altname_ptr($1, $FFFE, $FFFE);
    /* addA   #i8 */
    name_output($FFFE);
    /* addA   #i8 */
    /* addA   #i8 */
    fA_9 = ($FFFF * $3);
    /* addA   #i8 */
    fA_8 = (($FFFE + $3) * $3);
    sys_palette_addr($C0, $7E, $7258);
    goto L66B7;
}

void anim_force_compare() {
    /* ldA.b[p] */
    /* addA   #i16 */
    sys_vram_setaddr_3(((fA_C + $E) * $5), $1, $20);
    lord_altname_ptr($1, $FFFF, $FFFF);
    /* addA   #i8 */
    name_output($17, $FFFF);
    lord_altname_ptr($1, $FFFE, $FFFE);
    /* addA   #i8 */
    name_output($FFFE);
    lord_altname_ptr($1, $FFFD, $FFFD);
    /* addA   #i8 */
    name_output($FFFD);
    lord_altname_ptr($1, $FFFC, $FFFC);
    /* addA   #i8 */
    name_output($FFFC);
    /* addA   #i8 */
    fA_8 = ($FFFF * $3);
    fA_7 = ((($FFFE + $3) * $3) - 1);
    /* addA   #i8 */
    fA_6 = ($FFFD * $3);
    fA_5 = ((($FFFC + $3) * $3) - 1);
    show_status_msg($11);
    fA_9 = $0;
    calc32_weighted($0, (fC_9 - $3), (fC_9 - $3));
    fA_4 = (fC_9 - $3);
    calc32_weighted((fC_9 - $3), (fC_9 - $3), (fC_9 - $3));
    fA_3 = (fC_9 - $3);
    sys_div_calc_b((fC_9 - $3), (fC_9 - $3), $0);
    sys_wait_vblank($0, $3420, $1);
    fA_9 = (fA_9 + 1);
    if ((fA_9 >= $8)) goto L674E;
    sys_clear_oam_range((fC_9 - $3), $1, $0);
    (fA_9 >= $8) = msg_play_sfx($0);
    return (fA_9 >= $8);
}

void calc_unit_power() {
    fA_B = ((fA_C * $D) + $C77B);
    /* ldA.b[p] */
    fA_A = (fA_B + $8);
    fA_9 = mem[(fA_B + $6)];
    fA_8 = (((fC_9 + $C77B) >> $1) + 1);
    /* ldA.b[p] */
    if (!((fA_B + $9) != $FF)) goto L677A;
    /* udivmod */
    min_u($7, $96, (fC_9 + $FF));
    /* swapAC */
    fA_8 = (fA_8 + $5);
    return fA_8;
}

void calc_battle_power() {
    fA_A = mem[($C7E5 + $6)];
    fA_9 = mem[($C7E7 + $6)];
    calc_stat_capped(mem[($C7E7 + $6)], mem[($C7E7 + $6)]);
    fA_8 = mem[($C7E7 + $6)];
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
    fA_1 = ((fA_2 + fC_8) + $3);
    sub_439D(((fA_2 + fC_8) + $3), ($C7E5 + $6));
    fA_B = ($C7E5 + $9);
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto L686B;
    set_flag_51F6($8, $4);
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
    fA_1 = ((fA_2 + fC_7) + $3);
    sub_439D(((fA_2 + fC_7) + $3), ($C7E7 + $6));
    fA_B = ($C7E7 + $9);
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto L6807;
    set_flag_51F6($8, $4);
    /* udivmod */
    sub_439D(fA_1, (fA_B + 1));
    return (fA_B + 1);
}

void present_forces() {
    mem[$C7DC] = $3;
    mem[$C771] = $3;
    mem[$C7DB] = $0;
    fA_B = mem[$C7E7];
    fA_A = mem[$C7E5];
    anim_force_compare(mem[$C7E5], mem[$C7E5]);
    goto L68F9;
}

void count_deploy_units() {
    fA_A = $0;
    fA_9 = $0;
    /* addA   #i8 */
    fA_B = $C884;
    goto L693A;
}

void draw_unit_page() {
    anim_step($1C, $8);
    sys_vram_write_b($5, $11, $3);
    fA_6 = $6;
    if (!$FDA0) goto L68F0;
    fA_B = (($FDA2 * $E) + $C90A);
    set_word_51F2($9, (($FDA2 * $E) + $C90A), $12);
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
    unit_field_get($A, arg);
    show_prompt_str(arg, $728E);
    name_output($4, ($C7E5 + $9), ($C7E5 + $9));
    name_output($4, ($C7E5 + $9), $4E30);
    goto L6AFD;
}

void auto_deploy_units() {
    arg = count_deploy_units();
    fA_A = arg;
    if (arg) goto L6B61;
    fA_B = ($C7E7 + $9);
    fA_8 = (mem[($C7E7 + $6)] + mem[(fA_B + 1)]);
    if (!(mem[($C7E5 + $6)] <= (fA_8 * $A))) goto L6B56;
    fA_A = $0;
    goto L6B61;
}

void deploy_units() {
    if (!$C7E9) goto L6B0F;
    $C7E9 = deploy_units_menu($B);
    goto L6B8E;
}

void find_attacking_lord() {
    lord_name_out_b($C773, arg);
    fA_A = $0;
    /* ldA.b[p] */
    mem[$FFFB] = (fA_A + $C773);
    if (((fA_A + $C773) == $FF)) goto L6BDE;
    rec_ptr_lord($FFFB);
    fA_B = $FFFB;
    check_castle_msg($FFFB, mem[$C7E5]);
    if (mem[$C7E5]) goto L6BD3;
    rec_field_is_ff(mem[$C7E5]);
    if (!mem[$C7E5]) goto L6BA7;
    return $1;
}

void retreat_prompt() {
    rec_idx_lord(arg);
    mem[$FFFF] = arg;
    lord_name_out_b($FFF5, $C884);
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$FFFE] = ($F3 + $FFF5);
    if ((($F3 + $FFF5) != $FF)) goto L6C2A;
    return $0;
}

void retreat_move_loop() {
    if ($C7DF) goto L6CF1;
    show_prompt(retreat_to_which_province_n_);
    menu_select($6, $19, $2);
    /* stA    g8 */
    if (($C7DF == $FF)) goto L6C43;
    if ($FB) goto L6CB3;
    /* ldA.b[p] */
    castle_field($2, $0, ($C884 + $E));
    /* ldA.b[p] */
    rec_ptr_lord((($C884 + $E) + $5));
    fA_B = (($C884 + $E) + $5);
    /* ldC.w  L */
    if (!(fA_B == $FF)) goto L6C1C;
    show_prompt($C, $72DD);
    goto L6C43;
}

void finalize_retreat() {
    fA_A = $0;
    fA_1 = $0;
    /* ldA.b[p] */
    if (((fA_1 + $C773) == $FF)) goto L6D44;
    /* ldA.b[p] */
    rec_ptr_lord((fA_1 + $C773));
    fA_B = (fA_1 + $C773);
    msg_dispatch((fA_1 + $C773), $C884);
    if ((fA_1 + $C773)) goto L6D3B;
    if (!fA_A) goto L6D5B;
    check_castle_msg($D, fA_A, $C884);
    if (fA_A) goto L6D5F;
    check_castle_msg(fA_A, $C884);
    if (!fA_A) goto L6D97;
    fA_A = fA_B;
    fA_1 = (fA_1 + 1);
    if ((fA_1 >= $8)) goto L6CFB;
    if (fA_A) goto L6D5A;
    /* ldA.b[p] */
    castle_field($D, ($C884 + $E));
    /* ldA.b[p] */
    rec_ptr_lord((($C884 + $E) + $5));
    fA_A = (($C884 + $E) + $5);
    mem[$C7DF] = fA_A;
    return fA_A;
}

void handle_retreat() {
    if (!$C7E9) goto L6D0F;
    $C7E9 = retreat_move_loop($D);
    goto L6D8E;
}

void set_outcome_flags() {
    mem[$C7DB] = $1;
    mem[$C7DC] = $2;
    mem[$C771] = $3;
    return $3;
}

void draw_battle_intro() {
    if (mem[($C7E5 + $2)]) goto L6DC7;
    /* ldA.b[p] */
    castle_field(($C884 + $E));
    goto L6DCC;
}

void battle_decision_menu() {
    show_msg_465c($1, $13);
    arg = classify_c007();
    mem[$5254] = (arg + $6);
    if (mem[($C7E5 + $2)]) goto L6E9E;
    /* ldA.b[p] */
    castle_field(($C884 + $E));
    goto L6EA3;
}

void calc_battle_odds() {
    find_attacking_lord(mem[$C7E5]);
    if (mem[$C7E5]) goto L6FDD;
    unit_slot_active($0);
    if (!mem[$C7E5]) goto L6FA9;
    side_has_units($F, $0);
    if (mem[$C7E5]) goto L7064;
    goto L7065;
}

void battle_decision_loop() {
    mem[$FF00] = $FF;
    if (!$C7E9) goto L6FFE;
    cursor_move($2);
    ($C7E9 + $0) = battle_decision_menu();
    goto L709F;
}

void check_side_present() {
    /* ldA.b[p] */
    mem[$FFFF] = (fA_C + $E);
    lord_slot_refresh($FFFF);
    if (!$FFFF) goto L7075;
    /* ldA.b[p] */
    if (((fA_C + $F) & $2)) goto L70C0;
    return $1;
}

void prebattle_main() {
    mem[$C7E5] = $C77B;
    mem[$C7E7] = $C788;
    mem[$C7DF] = $0;
    mem[$C7DE] = $0;
    mem[$C7DD] = $0;
    mem[$C884] = mem[$C7E5];
    mem[$C886] = mem[$C7E7];
    check_side_present($C884);
    mem[$C7E9] = mem[$C7E7];
    check_side_present($C886);
    mem[$C7EB] = mem[$C7E7];
    name_output($4, ($C7E5 + $9), $4E30);
    lord_name_out_b($C773, $C884);
    mem[$C886] = $0;
    /* ldA.b[p] */
    castle_field(($C886 + $E));
    fA_B = ($C886 + $E);
    lord_name_out($C886);
    rec_idx_lord(($C886 + $E), $C886);
    c0b1_name_out((($C886 + $E) + 1), (($C886 + $E) + 1));
    show_prompt_str((($C886 + $E) + 1), $746C);
    lord_name_out($C884);
    rec_idx_lord((($C886 + $E) + 1), $C884);
    format_print(((($C886 + $E) + 1) + 1), invaded_d_s);
    if ($C7E9) goto L71B0;
    if ($C7EB) goto L71B0;
    $C7EB = chk_c028_c029();
    if ($C7EB) goto L71B0;
    draw_province_info($C884);
    $C7EB = draw_two_wrap();
    draw_window($D, $12, $2);
    sys_palette_addr($30, $7E, $744C);
    sys_vram_setaddr_1($A400, $30, $2C);
    draw_window($8, $9, $5);
    $C7EB = battle_decision_loop($1, $1A4, $6);
    /* switch2 */
    if ($C7E9) goto L71E3;
    if ($C7EB) goto L71E3;
    $C7EB = chk_c028_c029($1, $1A, $B);
    if ($C7EB) goto L71E3;
    $C7EB = present_forces($150, $1, $20);
    $C7EB = check_commanders($1);
    return $C7EB;
}
