
void entry() {
    arg = command_dispatch();
    return arg;
}

void fmt_num_ascii() {
    fA_A = 0;
    goto L641E;
}

void input_quantity_msg() {
    lord_name_out_b($FFF6, $FFF6);
    fA_B = 0;
    /* ldA.b[p] */
    if (((fA_B + $FFF6) == $FF)) goto L6488;
    /* ldA.b[p] */
    rec_ptr_lord((fA_B + $FFF6));
    msg_dispatch((fA_B + $FFF6), (fA_B + $FFF6));
    if (!(fA_B + $FFF6)) goto L64FB;
    return 0;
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
    mem[$FDDC] = 0;
    show_prompt(0);
    format_print(0, 0, d_d);
    fA_B = $51F2;
    fA_A = $51F4;
    print_string(n_some_half_most_all_input);
    fA_9 = 0;
    fA_8 = $19;
    fA_5 = 0;
    mem[$51FE] = 0;
    mem[$51FC] = 0;
    /* stA    g8 */
    fA_0 = $3007;
    set_word_51F2($3007, $3007);
    format_print($FDD4, $76F2);
    $3007 = check_query_ne();
    if ($3007) goto L6523;
    fA_1 = 0;
    /* swapAC */
    fA_1 = (fA_1 ^ 0);
    /* swapAC */
    /* stA    g8 */
    /* swapAC */
    fA_0 = (fA_0 ^ 0);
    syscall_bridge[(0 * 0)]($FFE6, ((0 * 0) - 1));
    sys_wait_vblank();
    /* addA   #i8 */
    /* udivmod */
    fA_7 = 0;
    cursor_blink(0);
    fA_5 = 0;
    /* switch2 */
    /* op_80 */
    /* op_80 */
    /* op_80 */
    /* stA    g8 */
    /* switch */
    goto L67A1;
}

void refresh_officer_list() {
    sub_5767(arg, arg, $FDA4);
    sub_5767(mem[0], mem[0], $13);
    mem[arg] = 0;
    return 0;
}

void add_lord_stat_capped() {
    sub_439D((fA_C << 0), 0);
    stat_add_cap_w($3E7, 0, 0);
    return 0;
}

void add_field_ratio() {
    rec_field_ne_ff($FDA4);
    fA_9 = arg;
    if (!fA_9) goto L6816;
    /* ldA.b[p] */
    castle_field(0);
    goto L6816;
}

void calc_field_from_table() {
    rec_field_ne_ff($FDA4);
    fA_9 = arg;
    if (!fA_9) goto L68B4;
    /* ldA.b[p] */
    castle_field(0);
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
    castle_field(0);
    goto L68FC;
}

void add_two_stats_capped() {
    sub_439D(arg, 0);
    sub_439D(0, 0);
    stat_add_cap_w($3E7, 0, 0);
    stat_add_cap_w($3E7, 0, 0);
    return 0;
}

void apply_transfer_amount() {
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!(0 == 0)) goto L693B;
    return 0;
}

void attack_territory() {
    input_quantity_msg($FDA4);
    if (arg) goto L6A0B;
    show_prompt($7712);
    return $FF;
}

void send_command() {
    if ((mem[0] == $3E7)) goto L6C55;
    if (!(0 >= $3E7)) goto L6CB4;
    show_prompt($7955);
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
    menu_select($19);
    fA_9 = 0;
    if (!(0 == $FF)) goto L6EDF;
    return $FF;
}

void develop_menu() {
    show_prompt(which_one_n_cultivation_prot);
    menu_select($19);
    /* stA    g8 */
    if (!(0 == $FF)) goto L6FE1;
    return $FF;
}

void check_develop_limit() {
    if (!(mem[0] >= $14)) goto L6FF4;
    show_prompt($7BC2);
    return $FF;
}

void transport_castle() {
    fA_5 = 0;
    fA_6 = 0;
    fA_B = $C331;
    goto L70FF;
}

void market_precheck() {
    if (!(mem[0] == $3E7)) goto L724A;
    if (!(mem[0] == $3E7)) goto L7256;
    show_prompt($7CEC);
    return $FF;
}

void save_game() {
    fA_8 = $C004;
    fA_9 = ($C76D - $C004);
    show_prompt(save_which_n_game_1_game_2);
    menu_select($19);
    fA_B = 0;
    if (!(0 == $FF)) goto L7327;
    return $FF;
}

void load_game() {
    fA_9 = $C004;
    fA_8 = $C769;
    fA_A = ($C76D - $C004);
    show_prompt(load_which_game_n_game_1_gam);
    menu_select($19);
    fA_B = 0;
    if (!(0 == $FF)) goto L73C9;
    return $FF;
}

void set_message_speed() {
    show_prompt_str(change_message_speed_to_n);
    print_string(0_1_2_3_4_5_6_7_8_9);
    menu_select($19);
    fA_B = 0;
    if (!(0 != $FF)) goto L7467;
    mem[$C02E] = fA_B;
    set_word_51F2($19);
    format_print($C02E, 2d);
    return $FF;
}

void reload_screen_gfx() {
    syscall_bridge();
    syscall_bridge();
    syscall_bridge();
    syscall_bridge[$7E00]($20, $7E);
    syscall_bridge[$7E20]($20, $10, $7E);
    sys_decompress($12, $E400);
    syscall_bridge[$186]($7F);
    syscall_bridge[$7E40]($7E);
    sys_wait_vblank($1E);
    sys_set_var79($7E, $7EB8);
    return 0;
}

void remove_officer_records() {
    confirm_dialog($7F3C);
    if (arg) goto L74D8;
    return $FF;
}

void toggle_flag_c02f() {
    /* swapAC */
    mem[$C02F] = ($C02F ^ 0);
    set_word_51F2($19);
    if (!$C02F) goto L7507;
    goto L758A;
}

void render_settings_menu() {
    arg = do_start_battle();
    fA_A = 0;
    fA_B = 0;
    set_word_51F2(0, $12);
    /* switch2 */
    /* op_EF */
    format_print($C02E, mem[((fA_B << 0) + $7FAC)]);
    /* swapAC */
    fA_A = (fA_A + $7FAC);
    fA_B = (fA_B + 1);
    if ((0 >= $7FAC)) goto L75BB;
    return (0 >= $7FAC);
}

void settings_menu_dispatch() {
    arg = render_settings_menu();
    show_prompt($7FF8);
    fA_9 = $11;
    fA_8 = 0;
    mem[$5204] = fA_9;
    mem[$5206] = fA_8;
    mem[$5202] = 0;
    menu_select($11);
    fA_A = 0;
    fA_9 = $5204;
    fA_8 = $5206;
    if ((0 >= 0)) goto L764F;
    if (!(0 <= 0)) goto L76A5;
    do_battle_anim($FDA4);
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
