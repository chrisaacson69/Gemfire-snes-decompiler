
void entry() {
    arg = settei_main();
    return arg;
}

void show_scenario_prologue() {
    arg = start_battle_screen();
    /* addA   #i8 */
    draw_map_cell(fA_C, $5, $11);
    set_word_51F2($7, $16);
    print_string(mem[((fA_C << 0) + $7053)]);
    set_word_51F2($C, $11);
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
    sys_mem_setup($7E, (fC_9 + $C), $70);
    if (!($FFF6 == $4B)) goto L536F;
    if (!($FFF7 == $4F)) goto L5378;
    if (!($FFF8 == $45)) goto L5381;
    if (!($FFF9 == $49)) goto L538A;
    /* addA   #i16 */
    sys_mem_setup($7E, (fC_A + $C), $70);
    if (!($C007 <= $C)) goto L5387;
    mem[($FFF9 == $49)] = $0;
    return $0;
}

void check_lord_province_consistency() {
    fA_8 = $0;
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
    sys_mem_op_b($9A54, $0, $450E);
    sys_copy_block($4, $7E, $450E);
    return $4;
}

void load_and_show_scenario() {
    sys_calc_4($0, $1, $0);
    if (!(fA_C >= $4)) goto L54EC;
    load_scenario_block($0, $0, (fA_C >= $4));
    (fA_C >= $4) = check_lord_province_consistency($0, $0, $0);
    (fA_C >= $4) = list_lords($0);
    format_print((fA_C + 1), $715D);
    return $1;
}

void select_scenario() {
    arg = check_query_ne();
    if (arg) goto L551E;
    fA_A = $0;
    mem[$51FE] = $0;
    mem[$51FC] = $0;
    mem[$5204] = $2;
    mem[$5206] = $2;
    fA_6 = $3006;
    fA_7 = $3007;
    fA_8 = $0;
    fA_5 = $1;
    /* swapAC */
    fA_6 = (fA_6 ^ 0);
    /* swapAC */
    fA_7 = (fA_7 ^ 0);
    sys_build_oam((($5206 * $3) - 1), ($5204 * $3), $0);
    /* udivmod */
    fA_9 = $5206;
    if (!(fC_9 != $3)) goto L55F4;
    load_and_show_scenario($2, $1, (fC_9 != $3));
    fA_5 = (fC_9 != $3);
    goto L5586;
}

void select_player_count() {
    mem[$5200] = $0;
    show_prompt(how_many_players_n_1_2_demo);
    menu_select($3, $19, $2);
    fA_B = $0;
    /* switch2 */
    fA_0 = fC_C;
    fA_B = $0;
    return fA_B;
}

void draw_advisor_panel() {
    /* addA   #i8 */
    draw_status_panel(fA_C, mem[((fA_C << 0) + $71A6)], mem[((fA_C << $71A6) + $719E)]);
    return mem[((fA_C << $71A6) + $719E)];
}

void show_advisor_title() {
    sys_vram_write_b($19, $2, $3);
    set_word_51F2($1C, $19, $2);
    print_string($0, $2, mem[((fA_C << 0) + $71AE)]);
    return mem[((fA_C << 0) + $71AE)];
}

void select_advisor() {
    draw_two($D, $A, $2);
    fA_7 = $0;
    draw_advisor_panel($C, $0);
    fA_7 = (fA_7 + 1);
    if ((fA_7 >= $4)) goto L5679;
    sys_vram_setaddr_3($F840, $1E, $20);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($1B, $0, $4510);
    show_prompt($71FF);
    fA_A = $3;
    fA_9 = $A;
    fA_8 = $0;
    fA_B = $0;
    show_advisor_title($0);
    fA_7 = $0;
    sys_multiply(((fA_9 * $3) - 1), (fA_A * $3), $8);
    sys_wait_vblank($6, $5, $3);
    cursor_blink($0, (fA_A * $3), $A);
    fA_8 = (fA_A * $3);
    /* switch2 */
    /* op_80 */
    /* op_F8 */
    if (!(fA_C == $1)) goto L571F;
    if (!(fC_B == $7)) goto L5727;
    show_prompt($0, fA_8, $7201);
    show_prompt($4510, $71FF);
    show_advisor_title((fC_B == $7));
    goto L5792;
}

void render_message_with_names() {
    mem[$FFDD] = $0;
    /* ldA.b[p] */
    if (!fA_C) goto L5812;
    mem[$FFDE] = $0;
    goto L5847;
}

void show_scenario_select_screen() {
    arg = draw_prompt_box();
    arg = draw_layers_wrap_a();
    draw_map_units_b($1);
    arg = load_draw_map_gfx();
    leaf_28AE(mem[(((fA_C * $5) + (fA_D * $3)) + $6338)]);
    fA_B = mem[(((fA_C * $5) + (fA_D * $3)) + $6338)];
    set_word_51F2($1, (fC_B - $6338));
    format_print(mem[(((fA_C * $5) + (fA_D * $3)) + $6338)], (fA_C + 1), scenario_d_s);
    sys_decompress($12, $B9D0, $0);
    sys_vram_setaddr_3($0, $A, $12);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($7F, $0, $4510);
    if (!(fA_B & $1)) goto L59B1;
    goto L59DC;
}

void browse_family_lords() {
    /* ldA.b[p] */
    mem[$FFFD] = (fA_C + $6);
    /* stA    g8 */
    /* stA    g8 */
    fA_B = $C0B1;
    goto L5AE8;
}

void select_family() {
    arg = check_query_ne();
    if (arg) goto L5B72;
    /* stA    g8 */
    mem[$51FE] = $0;
    mem[$51FC] = $0;
    mem[$5204] = $2;
    mem[$5206] = $1;
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    sys_build_oam((($5206 * $3) - 1), ($5204 * $3), $0);
    /* stA    g8 */
    if (!($F5 != $F7)) goto L5BD2;
    show_two_lords($0, $0, $0);
    /* ldA.b[p] */
    mem[$1] = ((((fA_C << $C) << $C) + $F7) + $6025);
    rec_ptr_c0b1($FFF1, $2, $FFFD);
    fA_B = $FFFD;
    /* ldA.b[p] */
    rec_ptr_lord($0, $0, (fA_B + $5));
    show_two_lords($0, (fA_B + $5), $1);
    browse_family_lords((fA_B + $5));
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* stA    g8 */
    goto L5C13;
}

void play_scenario_narration() {
    fA_A = $FFBB;
    /* ldA.b[p] */
    mem[$FFFB] = fA_C;
    if (($FFFB == $A)) goto L5CEA;
    if ($FFFB) goto L5D13;
    mem[$FFFB] = $0;
    leaf_28AE($FFBB);
    fA_B = $FFBB;
    /* addA   #i8 */
    mem[$51F2] = (fC_B - $1);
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
    draw_map_units_b($1);
    arg = load_draw_map_gfx();
    set_word_51F2($2, $B);
    expand_intro_string((fA_C + 1), scenario_d);
    sys_decompress($12, $B9D0, $0);
    sys_vram_setaddr_3($0, $A, $12);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($7F, $0, $4510);
    sys_multiply($20, $4C, $8);
    set_word_51F2($D, $7, $2);
    play_scenario_narration($0, $1, mem[((fA_C << 0) + $6035)]);
    draw_map_units_a($4510, $1);
    mem[((fA_C << 0) + $6035)] = poll_cursor();
    draw_map_units_b($1);
    anim_step($D, $8);
    mem[((fA_C << 0) + $6035)] = load_scene_gfx();
    mem[((fA_C << 0) + $6035)] = draw_layers_wrap_b();
    draw_map_units_a($1);
    return mem[((fA_C << 0) + $6035)];
}

void run_setup_flow() {
    mem[$C02F] = $1;
    draw_map_units_b($1);
    show_msg_4696($0);
    $1 = draw_main_screen();
    show_msg_465c($1, $1);
    load_and_show_scenario($0);
    fA_9 = $0;
    print_string(mem[((fA_9 << 0) + $5EDC)]);
    fA_9 = (fA_9 + 1);
    if ((fA_9 >= $6)) goto L5DEC;
    show_prompt(play_which_scenario);
    draw_map_units_a($1);
    (fA_9 >= $6) = select_scenario();
    fA_A = (fA_9 >= $6);
    if (!(fA_A >= $4)) goto L5DA2;
    show_scenario_story((fA_A >= $4));
    (fA_A >= $4) = select_player_count();
    fA_7 = (fA_A >= $4);
    sys_vram_write_b($1, $2, $3);
    sys_vram_write_b($C, $2, $3);
    fA_9 = $0;
    print_string($A, $D, mem[(((fA_A * $3) + (fA_9 << $E)) + $5F49)]);
    fA_9 = (fA_9 + 1);
    if ((fA_9 >= $4)) goto L5E38;
    goto L5E80;
}

void settei_main() {
    arg = run_setup_flow();
    confirm_dialog(5sshall_we_begin_n);
    if (!arg) goto L5E4C;
    show_two_lords($0, $0, $0);
    arg = draw_prompt_box();
    draw_two($D, $1, $2);
    sys_vram_setaddr_1($9060, $14, $84);
    arg = classify_c007($1, $17, $1);
    show_msg_465c($15, (arg + $2));
    return (arg + $2);
}
