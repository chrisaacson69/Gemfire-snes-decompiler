
void entry() {
    arg = command_dispatch();
    return arg;
}

void fmt_num_ascii() {
    fA_A = $1;
    goto L641E;
}

void input_quantity_msg() {
    lord_name_out_b($FFF6, $FFF6);
    fA_B = $0;
    /* ldA.b[p] */
    if (((fA_B + $FFF6) == $FF)) goto L6488;
    /* ldA.b[p] */
    rec_ptr_lord((fA_B + $FFF6));
    msg_dispatch((fA_B + $FFF6), (fA_B + $FFF6));
    if (!(fA_B + $FFF6)) goto L64FB;
    return $1;
}

void do_start_battle() {
    arg = start_battle_screen();
    return arg;
}

void do_battle_anim() {
    arg = battle_anim_seq();
    return arg;
}

void input_quantity() {
    sub_44BC($64, $19, arg);
    stat_add_cap(arg, arg);
    mem[$FDD4] = arg;
    sub_44BC($64, $32, arg);
    stat_add_cap(arg, arg);
    mem[$FDD6] = arg;
    sub_44BC($64, $4B, arg);
    stat_add_cap(arg, arg);
    mem[$FDD8] = arg;
    mem[$FDDA] = fA_E;
    mem[$FDDC] = $0;
    show_prompt($0);
    format_print($0, $0, d_d);
    fA_B = $51F2;
    fA_A = $51F4;
    print_string(n_some_half_most_all_input);
    fA_9 = $2;
    fA_8 = $19;
    fA_5 = $0;
    mem[$51FE] = $0;
    mem[$51FC] = $0;
    /* stA    g8 */
    fA_0 = $3007;
    set_word_51F2($3007, $3007);
    format_print($FDD4, $76F2);
    $3007 = check_query_ne();
    if ($3007) goto L6523;
    fA_1 = $0;
    /* swapAC */
    fA_1 = (fA_1 ^ 0);
    /* swapAC */
    /* stA    g8 */
    /* swapAC */
    fA_0 = (fA_0 ^ 0);
    sys_build_oam(((fA_8 * $3) - 1), (fA_9 * $3), $0);
    sys_wait_vblank($2, $1, $3);
    /* addA   #i8 */
    /* udivmod */
    fA_7 = fA_9;
    cursor_blink($FFE6, fA_9, $A);
    fA_5 = fA_9;
    /* switch2 */
    /* op_80 */
    /* op_80 */
    /* op_80 */
    /* stA    g8 */
    /* switch */
    goto L67A1;
}

void refresh_officer_list() {
    sub_5767(arg, $FDA4, $1);
    sub_5767($0, $13, $0);
    mem[mem[($13 + $4)]] = $1;
    return $1;
}

void add_lord_stat_capped() {
    sub_439D((fA_C << 0), ($FDA4 + $2));
    stat_add_cap_w($3E7, ($FDA4 + $2), ($FDA4 + $6));
    return ($FDA4 + $6);
}

void add_field_ratio() {
    rec_field_ne_ff($FDA4);
    fA_9 = arg;
    if (!fA_9) goto L6816;
    /* ldA.b[p] */
    castle_field($8, ($FDA4 + $E));
    goto L6816;
}

void calc_field_from_table() {
    rec_field_ne_ff($FDA4);
    fA_9 = arg;
    if (!fA_9) goto L68B4;
    /* ldA.b[p] */
    castle_field($8, ($FDA4 + $E));
    goto L6865;
}

void calc_field_from_table_b() {
    if (!fA_C) goto L683C;
    goto L68A6;
}

void calc_field_from_table_c() {
    rec_field_ne_ff($FDA4);
    fA_9 = arg;
    if (!fA_9) goto L68E2;
    /* ldA.b[p] */
    castle_field($8, ($FDA4 + $E));
    goto L68FC;
}

void add_two_stats_capped() {
    sub_439D(arg, (fA_C + $2));
    sub_439D((fA_C + $2), (fA_C + $4));
    stat_add_cap_w($3E7, (fA_C + $4), (fA_D + $2));
    stat_add_cap_w($3E7, (fA_D + $2), (fA_D + $4));
    return (fA_D + $4);
}

void apply_transfer_amount() {
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_C + $E) == (fA_D + $E))) goto L693B;
    return $1;
}

void attack_territory() {
    input_quantity_msg($FDA4);
    if (arg) goto L6A0B;
    show_prompt($7712);
    return $FF;
}

void send_command() {
    if ((mem[($FDA4 + $6)] == $3E7)) goto L6C55;
    if (!(mem[($FDA4 + $2)] >= $2)) goto L6CB4;
    show_prompt($C, $7955);
    return $FF;
}

void send_command_b() {
    lord_name_out_b($C773, $FDA4);
    /* stA    g8 */
    fA_B = $FDA4;
    goto L6D0A;
}

void hire_dismiss_officer() {
    show_prompt(which_one_n_hire_dismiss);
    menu_select($6, $19, $2);
    fA_9 = arg;
    if (!(arg == $FF)) goto L6EDF;
    return $FF;
}

void develop_menu() {
    show_prompt(which_one_n_cultivation_prot);
    menu_select($D, $19, $2);
    /* stA    g8 */
    if (!(arg == $FF)) goto L6FE1;
    return $FF;
}

void check_develop_limit() {
    if (!(mem[($FDA4 + $4)] >= $14)) goto L6FF4;
    show_prompt($7BC2);
    return $FF;
}

void transport_castle() {
    fA_5 = $0;
    fA_6 = $0;
    fA_B = $C331;
    goto L70FF;
}

void market_precheck() {
    if (!(mem[($FDA4 + $2)] == $3E7)) goto L724A;
    if (!(mem[($FDA4 + $4)] == $3E7)) goto L7256;
    show_prompt($7CEC);
    return $FF;
}

void save_game() {
    fA_8 = $C004;
    fA_9 = ($C76D - $C004);
    show_prompt(save_which_n_game_1_game_2);
    menu_select($8, $19, $2);
    fA_B = ($C76D - $C004);
    if (!(($C76D - $C004) == $FF)) goto L7327;
    return $FF;
}

void load_game() {
    fA_9 = $C004;
    fA_8 = $C769;
    fA_A = ($C76D - $C004);
    show_prompt(load_which_game_n_game_1_gam);
    menu_select($8, $19, $2);
    fA_B = ($C76D - $C004);
    if (!(($C76D - $C004) == $FF)) goto L73C9;
    return $FF;
}

void set_message_speed() {
    show_prompt_str(change_message_speed_to_n);
    print_string(0_1_2_3_4_5_6_7_8_9);
    menu_select($2, $19, $2);
    fA_B = arg;
    if (!(arg != $FF)) goto L7467;
    mem[$0] = fA_B;
    set_word_51F2($A, $9, $19);
    format_print($C02E, 2d);
    return $FF;
}

void reload_screen_gfx() {
    sys_vram_write($0, $0, $1);
    sys_vram_write($0, $0, $2);
    sys_vram_write($0, $0, $3);
    sys_palette_addr($0, $7E, $7E00);
    sys_palette_addr($10, $7E, $7E20);
    sys_decompress($12, $E400, $0);
    sys_vram_setaddr_1($0, $186, $1);
    sys_vram_set_addr($7, $B, $1);
    sys_wait_vblank($6, $A, $1E);
    sys_vram_set_addr($E, $5, $1);
    return arg;
}

void remove_officer_records() {
    confirm_dialog($7F3C);
    if (arg) goto L74D8;
    return $FF;
}

void toggle_flag_c02f() {
    /* swapAC */
    mem[$C02F] = ($C02F ^ 0);
    set_word_51F2($B, $19);
    if (!$C02F) goto L7507;
    goto L758A;
}

void render_settings_menu() {
    arg = do_start_battle();
    fA_A = $5;
    fA_B = $0;
    set_word_51F2($0, $12);
    /* switch2 */
    /* op_EF */
    format_print($C02E, mem[((fA_B << 0) + $7FAC)]);
    /* swapAC */
    fA_A = (fA_A + $7FAC);
    fA_B = (fA_B + 1);
    if ((fA_B >= $5)) goto L75BB;
    return (fA_B >= $5);
}

void settings_menu_dispatch() {
    arg = render_settings_menu();
    show_prompt($7FF8);
    fA_9 = $11;
    fA_8 = $5;
    mem[$5204] = fA_9;
    mem[$5206] = fA_8;
    mem[$5202] = $1;
    menu_select($0, $5, $11);
    fA_A = $1;
    fA_9 = $5204;
    fA_8 = $5206;
    if ((fA_A >= $2)) goto L764F;
    if (!(fA_A <= $3)) goto L76A5;
    do_battle_anim($2, $0, $FDA4);
    if (!(fA_A == $FF)) goto L76C1;
    fA_B = $FF;
    return fA_B;
}

void command_dispatch() {
    /* switch2 */
    /* blkcopy */
    (*mem[(($FDA8 << 0) + $800E)])();
    mem[$FD80] = mem[(($FDA8 << 0) + $800E)];
    return mem[(($FDA8 << 0) + $800E)];
}
