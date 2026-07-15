
void entry() {
    arg = settei_main();
    return arg;
}

void show_scenario_prologue() {
    arg = start_battle_screen();
    /* addA   #i8 */
    draw_map_cell(fA_C, $11);
    set_word_51F2($16);
    print_string(mem[((fA_C << 0) + $7053)]);
    set_word_51F2($11);
    print_string($714D);
    print_string(mem[((fA_C << $7053) + $705B)]);
    mem[((fA_C << $7053) + $705B)] = poll_cursor();
    mem[((fA_C << $7053) + $705B)] = battle_anim_seq();
    return mem[((fA_C << $7053) + $705B)];
}

void check_koei_save_header() {
    fA_A = $C004;
    fA_9 = $C769;
    fA_B = ($C76D - $C004);
    /* addA   #i16 */
    sys_mem_setup($7E, (fC_9 + $C004), $70);
    if (!($FFF6 == $4B)) goto L536F;
    if (!($FFF7 == $4F)) goto L5378;
    if (!($FFF8 == $45)) goto L5381;
    if (!($FFF9 == $49)) goto L538A;
    /* addA   #i16 */
    sys_mem_setup($7E, (fC_A + $49), $70);
    if (!(0 <= $49)) goto L5387;
    mem[0] = 0;
    return 0;
}

void check_lord_province_consistency() {
    fA_8 = 0;
    fA_B = $C0B1;
    goto L545B;
}

void load_scenario_block() {
    fA_B = $C004;
    fA_A = ($C76D - $C004);
    /* switch */
    /* sar */
    /* neg */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($9A54, $450E);
    sys_copy_block(0, $7E, $450E);
    return 0;
}

void load_and_show_scenario() {
    sys_calc_4();
    if (!(0 >= 0)) goto L54EC;
    load_scenario_block(0);
    0 = check_lord_province_consistency();
    0 = list_lords();
    format_print((fA_C + 1), $715D);
    return 0;
}

void select_scenario() {
    arg = check_query_ne();
    if (arg) goto L551E;
    fA_A = 0;
    mem[$51FE] = 0;
    mem[$51FC] = 0;
    mem[$5204] = 0;
    mem[$5206] = 0;
    fA_6 = $3006;
    fA_7 = $3007;
    fA_8 = 0;
    fA_5 = 0;
    /* swapAC */
    fA_6 = (fA_6 ^ 0);
    /* swapAC */
    fA_7 = (fA_7 ^ 0);
    syscall_bridge[(0 * 0)]($FFF4, ((0 * 0) - 1));
    /* udivmod */
    fA_9 = 0;
    if (!(fC_9 != 0)) goto L55F4;
    load_and_show_scenario(0);
    fA_5 = 0;
    goto L5586;
}

void select_player_count() {
    mem[$5200] = 0;
    show_prompt(how_many_players_n_1_2_demo);
    menu_select($19);
    fA_B = 0;
    /* switch2 */
    fA_0 = 0;
    fA_B = 0;
    return fA_B;
}

void draw_advisor_panel() {
    /* addA   #i8 */
    draw_status_panel(fA_C, mem[((fA_C << 0) + $71A6)], mem[((fA_C << $71A6) + $719E)]);
    return mem[((fA_C << $71A6) + $719E)];
}

void show_advisor_title() {
    sys_zero_word($1C);
    set_word_51F2($19);
    print_string(mem[((fA_C << 0) + $71AE)]);
    return mem[((fA_C << 0) + $71AE)];
}

void select_advisor() {
    draw_two();
    fA_7 = 0;
    draw_advisor_panel(0);
    fA_7 = (fA_7 + 1);
    if ((0 >= 0)) goto L5679;
    sys_copy_e($1B, $F840, $1E);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($4510);
    show_prompt($71FF);
    fA_A = 0;
    fA_9 = 0;
    fA_8 = 0;
    fA_B = 0;
    show_advisor_title(0);
    fA_7 = 0;
    sys_multiply($4510, ((0 * 0) - 1), (0 * 0));
    sys_wait_vblank();
    cursor_blink(0);
    fA_8 = 0;
    /* switch2 */
    /* op_80 */
    /* op_F8 */
    if (!(0 == $57)) goto L571F;
    if (!(fC_B == $57)) goto L5727;
    show_prompt(fA_8, $7201);
    show_prompt($71FF);
    show_advisor_title(0);
    goto L5792;
}

void render_message_with_names() {
    mem[$FFDD] = 0;
    /* ldA.b[p] */
    if (!fA_C) goto L5812;
    mem[$FFDE] = 0;
    goto L5847;
}

void show_scenario_select_screen() {
    arg = draw_prompt_box();
    arg = draw_layers_wrap_a();
    draw_map_units_b();
    0 = load_draw_map_gfx();
    leaf_28AE(mem[(((0 * 0) + (0 * 0)) + $6338)]);
    fA_B = mem[(((0 * 0) + (0 * 0)) + $6338)];
    set_word_51F2((fC_B - $6338));
    format_print(mem[(((0 * $6338) + (0 * $6338)) + $6338)], (fA_C + 1), scenario_d_s);
    sys_decompress($12, $B9D0);
    sys_div_calc_a($7F);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($4510);
    if (!(0 & $6338)) goto L59B1;
    goto L59DC;
}

void browse_family_lords() {
    /* ldA.b[p] */
    mem[$FFFD] = 0;
    /* stA    g8 */
    /* stA    g8 */
    fA_B = $C0B1;
    goto L5AE8;
}

void select_family() {
    arg = check_query_ne();
    if (arg) goto L5B72;
    /* stA    g8 */
    mem[$51FE] = 0;
    mem[$51FC] = 0;
    mem[$5204] = 0;
    mem[$5206] = 0;
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    syscall_bridge[(0 * 0)]($FFF1, ((0 * 0) - 1));
    /* stA    g8 */
    if (!($F5 != $F7)) goto L5BD2;
    show_two_lords();
    /* ldA.b[p] */
    mem[$FFFD] = ((((fA_C << $F7) << $F7) + $F7) + $6025);
    rec_ptr_c0b1($FFFD);
    fA_B = $FFFD;
    /* ldA.b[p] */
    rec_ptr_lord(0);
    show_two_lords(0);
    browse_family_lords(0);
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* stA    g8 */
    goto L5C13;
}

void play_scenario_narration() {
    fA_A = $FFBB;
    /* ldA.b[p] */
    mem[$FFFB] = fA_C;
    if ((0 == 0)) goto L5CEA;
    if ($FFFB) goto L5D13;
    mem[$FFFB] = 0;
    leaf_28AE($FFBB);
    fA_B = $FFBB;
    /* addA   #i8 */
    mem[$51F2] = (fC_B - 0);
    fA_A = $FFBB;
    print_string($FFBB);
    print_string($72F6);
    goto L5D1C;
}

void expand_intro_string() {
    fA_B = $D;
    expand_ctrl_string(play_scenario_narration, $D, $D);
    return $D;
}

void show_scenario_story() {
    arg = draw_prompt_box();
    arg = draw_layers_wrap_a();
    draw_map_units_b();
    0 = load_draw_map_gfx();
    set_word_51F2();
    expand_intro_string((fA_C + 1), scenario_d);
    sys_decompress($12, $B9D0);
    sys_div_calc_a($7F);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($4510);
    sys_multiply($4510, $20, $4C);
    set_word_51F2();
    play_scenario_narration(mem[((fA_C << 0) + $6035)]);
    draw_map_units_a();
    0 = poll_cursor();
    draw_map_units_b();
    anim_step();
    0 = load_scene_gfx();
    0 = draw_layers_wrap_b();
    draw_map_units_a();
    return 0;
}

void run_setup_flow() {
    mem[$C02F] = 0;
    draw_map_units_b();
    show_msg_4696();
    0 = draw_main_screen();
    show_msg_465c();
    load_and_show_scenario();
    fA_9 = 0;
    print_string(mem[((fA_9 << 0) + $5EDC)]);
    fA_9 = (fA_9 + 1);
    if ((0 >= $5EDC)) goto L5DEC;
    show_prompt(play_which_scenario);
    draw_map_units_a();
    0 = select_scenario();
    fA_A = 0;
    if (!(0 >= $5EDC)) goto L5DA2;
    show_scenario_story(0);
    0 = select_player_count();
    fA_7 = 0;
    syscall_bridge();
    syscall_bridge();
    fA_9 = 0;
    print_string(mem[(((0 * $5EDC) + (fA_9 << $5EDC)) + $5F49)]);
    fA_9 = (fA_9 + 1);
    if ((0 >= $5F49)) goto L5E38;
    goto L5E80;
}

void settei_main() {
    arg = run_setup_flow();
    confirm_dialog(5sshall_we_begin_n);
    if (!arg) goto L5E4C;
    show_two_lords();
    0 = draw_prompt_box();
    draw_two($15);
    syscall_bridge[$84]($17, $9060, $14);
    0 = classify_c007();
    show_msg_465c(0);
    return 0;
}
