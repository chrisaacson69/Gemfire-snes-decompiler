
word entry() {
    return settei_main();
}

word show_scenario_prologue() {
    arg = start_battle_screen();
    draw_map_cell((fA_C + $40), $5, $11);
    set_word_51F2($7, $16);
    print_string(mem[((fA_C << 0) + $7053)]);
    set_word_51F2($C, $11);
    print_string($714D);
    print_string(mem[((fA_C << $7053) + $705B)]);
    mem[((fA_C << $7053) + $705B)] = poll_cursor();
    mem[((fA_C << $7053) + $705B)] = battle_anim_seq();
    return mem[((fA_C << $7053) + $705B)];
}

word check_koei_save_header() {
    fA_A = $C004;
    fA_9 = $C769;
    fA_B = ($C76D - $C004);
  L536F:
  L5378:
    sys_mem_setup($7E, ((fC_9 + $C) + $4000), $70);
    if (!(g_FFF6 == $4B)) goto L536F;
    if (!(g_FFF7 == $4F)) goto L5378;
    if (!(g_FFF8 == $45)) goto $5381;  /* out-of-body */
    if (!(g_FFF9 == $49)) goto $538A;  /* out-of-body */
    sys_mem_setup($7E, ((fC_A + $C) + $4000), $70);
    if (!(cur_month <= $C)) goto $5387;  /* out-of-body */
    g_C772 = $0;
    return $0;
}

word check_lord_province_consistency() {
    fA_8 = $0;
    fA_B = officer_unit_table;
    goto L545B;
  L53FB:
    /* ldA.b[p] */
    if (!((fA_B + $5) == $FF)) goto L5413;
    /* ldA.b[p] */
    if (((fA_B + $6) == $FF)) goto L5452;
    /* ldA.b[p] */
  L5413:
    rec_ptr_lord((fA_B + $5));
    fA_9 = (fA_B + $5);
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_B + $6) != (fA_9 + $E))) goto L5458;
    c0b1_name_out(g?);
    show_prompt_str(((fA_B + $6) != (fA_9 + $E)), g?, d_s_error);
  L5432:
    goto L5432;
    /* ldA.b[p] */
    /* switch */
    mem[g?] = mem[fA_9];
    mem[g?] = fA_B;
  L5452:
    fA_8 = (fA_8 + 1);
  L5458:
    fA_B = (fA_B + $A);
  L545B:
    if ((fA_8 >= $40)) goto L53FB;
    return (fA_8 >= $40);
}

word load_scenario_block() {
    fA_B = $C004;
    fA_A = ($C76D - $C004);
    /* switch */
    /* sar */
    /* neg */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b(g_9A54, $0, g_450E);
    sys_copy_block(g?, $7E, g_450E);
    return $4;
}

word load_and_show_scenario() {
    sys_calc_4($0, $1, $0);
    if (!(fA_C >= $4)) goto L54EC;
  L54EC:
    load_scenario_block($0, $0, g?);
    (fA_C >= $4) = check_lord_province_consistency($0, $0, $0);
    (fA_C >= $4) = list_lords($0);
    format_print((fA_C + 1), $715D);
    return $1;
}

word select_scenario() {
  L551E:
    arg = check_query_ne();
    if (arg) goto L551E;
    fA_A = $0;
    g_51FE = $0;
    g_51FC = $0;
    g_5204 = $2;
    g_5206 = $2;
    fA_6 = $3006;
    fA_7 = $3007;
    fA_8 = $0;
    fA_5 = $1;
  L5541:
    /* swapAC */
    fA_6 = (fA_6 ^ 0);
    /* swapAC */
    fA_7 = (fA_7 ^ 0);
  L5564:
    sys_build_oam(((g_5206 * $3) - 1), (g_5204 * $3), $0);
    /* udivmod */
    fA_9 = g_5206;
    if (!(fC_9 != $3)) goto $55F4;  /* out-of-body */
    load_and_show_scenario($2, $1, g?);
    fA_5 = (fC_9 != $3);
    goto L5586;
    sys_wait_vblank($0, g_FFF4, $3);
  L5586:
    fA_8 = fA_9;
  L5589:
    cursor_blink($0, g?, $A);
    fA_A = fA_9;
    /* switch2 */
    /* op_80 */
    /* sp_adj #i8 */
    if (fA_4) goto $EE55;  /* out-of-body */
    if (!fA_5) goto L5564;
    sys_clear_oam_range($2, $0);
    return fA_9;
    g_51FC = $1;
    if (!(fA_9 <= $0)) goto L5589;
    /* swapAC */
  L55BE:
    g_5206 = (g_5206 - $5);
  L55C1:
    if (!g_51FC) goto $5607;  /* out-of-body */
  L55CA:
    fA_6 = $3E06;
    fA_7 = $3E07;
    goto L5541;
    goto L55BE;
    g_51FC = $1;
    if (!(fA_9 >= $5)) goto L55CA;
    /* swapAC */
    goto L55BE;
    goto L55BE;
    g_51FE = $0;
    g_51FC = $0;
    goto L55C1;
}

word select_player_count() {
    g_5200 = $0;
    show_prompt(how_many_players_n_1_2_demo);
    menu_select($3, $19, $2);
    fA_B = $0;
    /* switch2 */
    fA_0 = fC_C;
    return $0;
}

word draw_advisor_panel() {
    draw_status_panel((fA_C + $40), mem[((fA_C << 0) + $71A6)], mem[((fA_C << $71A6) + $719E)]);
    return mem[((fA_C << $71A6) + $719E)];
}

word show_advisor_title() {
    sys_vram_write_b($19, $2, $3);
    set_word_51F2($1C, $19, $2);
    print_string($0, $2, mem[((fA_C << 0) + $71AE)]);
    return mem[((fA_C << 0) + $71AE)];
}

word select_advisor() {
    draw_two($D, $A, $2);
    fA_7 = $0;
  L5679:
    draw_advisor_panel($C, g?);
    fA_7 = (fA_7 + 1);
    if ((fA_7 >= $4)) goto L5679;
    sys_vram_setaddr_3($F840, $1E, $20);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($1B, $0, g_4510);
    show_prompt(g_71FF);
    fA_A = $3;
    fA_9 = $A;
    fA_8 = $0;
    fA_B = $0;
    show_advisor_title(g?);
    fA_7 = $0;
  L56BB:
    sys_multiply(((fA_9 * $3) - 1), (fA_A * $3), $8);
  L56D2:
    sys_wait_vblank($6, $5, $3);
    cursor_blink($0, g?, $A);
    fA_8 = (fA_A * $3);
    /* switch2 */
    /* op_80 */
    /* op_F8 */
  L56E5:
  L56FB:
    if (!(fA_C == $1)) goto L571F;
  L56FD:
    if (!(fC_B == $7)) goto $5727;  /* out-of-body */
    show_prompt($0, g?, g_7201);
    show_prompt(g_4510, g_71FF);
  L5714:
    show_advisor_title(g?);
    goto L5792;
  L571C:
  L571F:
    goto L579F;
    anim_step($1E, $8);
    sys_vram_write_b($A, $2, $1);
    show_scenario_prologue($C, $D, g?);
    return fA_B;
    if (!(fA_B <= $1)) goto L56D2;
    /* swapAC */
    fA_B = (fA_B - $7);
    /* swapAC */
  L574A:
    fA_9 = (fA_9 - $7);
    goto L5714;
    if (!(fA_B >= $2)) goto L56E5;
    /* swapAC */
    fA_B = (fA_B + $7);
    /* swapAC */
    goto L574A;
    if ((fA_B == $1)) goto L576C;
    if (!(fA_B == $3)) goto L56FD;
  L576C:
    fA_B = (fA_B - 1);
    /* swapAC */
  L5773:
    fA_A = (fA_A - $7);
    goto L5714;
    if (!fA_B) goto L56FB;
    if (!(fA_B == $2)) goto $5712;  /* out-of-body */
    fA_B = (fA_B + 1);
    /* swapAC */
    goto L5773;
    g_51FE = $0;
    g_51FC = $0;
  L5792:
    /* swapAC */
    fA_7 = (fA_7 ^ $7);
    if (fA_7) goto L571C;
  L579F:
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $0, g_4510);
    goto L56BB;
}

word render_message_with_names() {
    g_FFDD = $0;
    /* ldA.b[p] */
    if (!fA_C) goto $5812;  /* out-of-body */
    g_FFDE = $0;
    goto L5847;
  L57C4:
    /* ldA.b[p] */
    /* switch2 */
    /* op_EF */
    if (fA_0) goto L5831;
    /* op_EB */
    fA_9 = fA_C;
  L57E5:
    g_FFDD = $0;
    goto L5842;
    goto L57E5;
    name_output($4, (g_FFDE + g_FFDF), g?);
    /* swapAC */
    g_FFDE = (g_FFDE + g_FFDF);
    goto L5843;
    name_output($3, (g_FFDE + g_FFDF), g?);
    /* swapAC */
    g_FFDE = (g_FFDE + g_FFDF);
    goto L5843;
  L5831:
    name_output($2, (g_FFDE + g_FFDF), g?);
    /* swapAC */
    g_FFDE = (g_FFDE + g_FFDF);
  L5842:
  L5843:
    /* swapAC */
    fA_C = (fA_C + g_FFDF);
  L5847:
    /* ldA.b[p] */
    g_FFFF = fA_C;
    if ((fA_C == $1B)) goto L57C4;
    if (!g_FFFF) goto $5877;  /* out-of-body */
  L5858:
  L5862:
    shift_bytes(g?, mem[((g_FFDD << $9) + $7234)], (g_FFDE + g_FFDF));
    /* swapAC */
    g_FFDE = (g_FFDE + g_FFDF);
    if (!(g_FFFF < $80)) goto $580F;  /* out-of-body */
    if ((g_FFFF > $9F)) goto L58A1;
    if (!(g_FFFF < $E0)) goto L5858;
    if (!(g_FFFF > $FC)) goto L5862;
  L58A1:
    name_output($2, (g_FFDE + g_FFDF), g?);
    /* swapAC */
    g_FFDE = (g_FFDE + g_FFDF);
    /* swapAC */
    fA_C = (fA_C + g_FFDF);
    goto L58FE;
    g_FFDE = (g_FFDE + 1);
    fA_C = (fA_C + 1);
    /* ldA.b[p] */
    mem[(((g_FFDE + 1) - 1) + g_FFDF)] = ((fA_C + 1) - 1);
    /* ldA.b[p] */
    if ((fA_C == $DE)) goto L58E9;
    /* ldA.b[p] */
  L58E6:
    if (!(fA_C == $DF)) goto L58E6;
  L58E9:
    g_FFDE = (g_FFDE + 1);
    fA_C = (fA_C + 1);
  L58FB:
    /* ldA.b[p] */
    mem[(((g_FFDE + 1) - 1) + g_FFDF)] = ((fA_C + 1) - 1);
  L58FE:
    mem[(g_FFDE + g_FFDF)] = $0;
    print_string(g_FFDF);
    if (!fA_D) goto L594F;
    sys_wait_vblank(g?);
    goto L593A;
    if (!g_FFDE) goto $595F;  /* out-of-body */
    mem[(g_FFDE + g_FFDF)] = $0;
    print_string(g_FFDF);
  L593A:
    g_FFDF = query_a();
    if (!(g_FFDF == $80)) goto L58FB;
  L594F:
    format_print(g?, mem[((g_FFDD << $7) + $7234)], s_s);
    return mem[((g_FFDD << $7) + $7234)];
}

word show_scenario_select_screen() {
    arg = draw_prompt_box();
    arg = draw_layers_wrap_a();
    draw_map_units_b($1);
    arg = load_draw_map_gfx();
    leaf_28AE(mem[(((fA_C * $5) + (fA_D * $3)) + $6338)]);
    fA_B = mem[(((fA_C * $5) + (fA_D * $3)) + $6338)];
    set_word_51F2($1, (fC_B - $6338));
    format_print(mem[(((fA_C * $5) + (fA_D * $3)) + $6338)], (fA_C + 1), scenario_d_s);
    sys_decompress($12, $B9D0, $0);
  L59B1:
    sys_vram_setaddr_3($0, $A, $12);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($7F, $0, g_4510);
    if (!(fA_B & $1)) goto L59B1;
  L59DC:
    sys_multiply($16, ((($10 - (fA_B >> $1)) * $3) + $8), $8);
    draw_map_units_a($1, $D, $1);
    sys_wait_vblank(g_4510, $0, $3C);
    goto L5A7F;
  L5A02:
    format_print(mem[((((fA_C * $18) + (fA_D * $6)) + (fA_B << $8)) + $6E58)], mem[((fA_B << $6E58) + $7263)]);
    draw_status_panel(mem[((((fA_C * $18) + (fA_D * $6)) + (fA_B << $7263)) + $6FF3)], mem[(((fA_B << $6FF3) << $6FF3) + $726B)], mem[(((fA_B << $726B) << $726B) + $7269)]);
    print_string(g?, mem[((fA_B << $7269) + $7275)]);
    render_message_with_names($3, mem[(((((fA_B + 1) << $5) + (fA_C * $5)) + (fA_D * $3)) + $6338)]);
    sys_wait_vblank($3C);
  L5A7F:
    fA_B = (fA_B + 1);
    if ((fA_B >= mem[(((fA_C * $3) + (fA_D << $6338)) + $7243)])) goto L5A02;
    (fA_B >= mem[(((fA_C * $3) + (fA_D << $6338)) + $7243)]) = poll_cursor();
    draw_map_units_b($1);
    anim_step($D, $8);
    (fA_B >= mem[(((fA_C * $3) + (fA_D << $6338)) + $7243)]) = load_scene_gfx();
    (fA_B >= mem[(((fA_C * $3) + (fA_D << $6338)) + $7243)]) = draw_layers_wrap_b();
    draw_map_units_a($1);
    return (fA_B >= mem[(((fA_C * $3) + (fA_D << $6338)) + $7243)]);
}

word browse_family_lords() {
  L5AB4:
    /* ldA.b[p] */
    g_FFFD = (fA_C + $6);
    g_00FB = $0;
    g_00F9 = $0;
    fA_B = officer_unit_table;
    goto L5AE8;
  L5AC6:
    if (!(fC_C != 0)) goto $5AA8;  /* out-of-body */
    /* ldA.b[p] */
    if (!((fA_B + $6) == g_FFFD)) goto L5AB4;
    g_00F9 = (g_00F9 + 1);
    g_00FB = (g_00FB + 1);
    fA_B = (fA_B + $A);
  L5AE8:
    if ((g_00FB >= $40)) goto L5AC6;
    sys_vram_write_b($A, $2, $3);
    draw_panel_a(g_FFFD, $A, $3);
    draw_unit_status(g?, $E, $3);
    draw_cursor_sprite($6, $E, $9);
    draw_cursor_sprite($7, $10, $9);
    draw_cursor_sprite($8, $12, $9);
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    format_print((fA_C + $3), (fA_C + $2), $72B8);
    c0b1_name_out($0, (fA_C + $4), g?);
    format_print($D, (fA_C + $2), $72CD);
    c0b1_name_out_b($0, $C, g?);
    format_print(((fA_C + $2) + 1), $72D4);
    if (!(g_00F9 == $1)) goto $5BB7;  /* out-of-body */
  L5B62:
    format_print($72F2, g_00F9, $72DF);
    return $72F2;
}

word select_family() {
  L5B72:
    arg = check_query_ne();
    if (arg) goto L5B72;
    g_00F9 = $0;
    g_51FE = $0;
    g_51FC = $0;
    g_5204 = $2;
    g_5206 = $1;
    g_00F1 = $3006;
    g_00F3 = $3007;
    g_00F7 = $0;
    g_00F5 = $1;
    g_00EF = $0;
    sys_build_oam(((g_5206 * $3) - 1), (g_5204 * $3), $0);
    g_00F7 = (g_5206 >> $1);
    if (!(g_00F5 != g_00F7)) goto $5BD2;  /* out-of-body */
    show_two_lords($0, $0, $0);
    /* ldA.b[p] */
    g_FFFD = ((((fA_C << $C) << $C) + g_00F7) + $6025);
    rec_ptr_c0b1($2, $1, g_FFFD);
    fA_B = g_FFFD;
    /* ldA.b[p] */
    rec_ptr_lord(g_FFF1, $0, (fA_B + $5));
    show_two_lords($0, (fA_B + $5), $1);
    browse_family_lords($0, g?);
    /* ldA.b[p] */
    /* ldA.b[p] */
    g_00EF = (((fA_D ^ $1) + $C028) != (fA_B + $6));
    goto L5C13;
    sys_wait_vblank($3);
  L5C13:
    g_00F5 = g_00F7;
    cursor_blink(g_00F9, $A);
    g_00F9 = g_00F7;
    /* switch2 */
    /* op_80 */
    /* op_EF */
    if (!g_815C) goto $5BE1;  /* out-of-body */
    sys_clear_oam_range($5C, $2, $0);
    set_word_51F2($7, ((g_00F7 << $C) + 1), $3);
    print_string(g?, $72F4);
    show_two_lords($0, $0, $0);
    draw_two($D, $A, $2);
    show_scenario_select_screen($C, g_00F7, g?);
    return fA_B;
}

word play_scenario_narration() {
    fA_A = g_FFBB;
  L5CD7:
    /* ldA.b[p] */
    g_FFFB = fA_C;
    if ((g_FFFB == $A)) goto L5CEA;
    if (g_FFFB) goto L5D13;
  L5CEA:
    mem[g?] = $0;
    leaf_28AE(g_FFBB);
    fA_B = g_FFBB;
    cursor_x = (fC_B - $1);
    fA_A = g_FFBB;
    print_string(g?);
    print_string($72F6);
    goto L5D1C;
  L5D13:
    fA_A = (fA_A + 1);
    mem[((fA_A + 1) - 1)] = g_FFFB;
  L5D1C:
    if (!g_FFFB) goto $5D49;  /* out-of-body */
    fA_C = (fA_C + 1);
    goto L5CD7;
    return (fA_C + 1);
}

word expand_intro_string() {
    fA_B = g_000D;
    expand_ctrl_string(play_scenario_narration, g?, g?);
    return g_000D;
}

word show_scenario_story() {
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
    sys_mem_op_b($7F, $0, g_4510);
    sys_multiply($20, $4C, $8);
    set_word_51F2($D, $7, $2);
    play_scenario_narration($0, $1, mem[((fA_C << 0) + $6035)]);
    draw_map_units_a(g_4510, $1);
    mem[((fA_C << 0) + $6035)] = poll_cursor();
    draw_map_units_b($1);
    anim_step($D, $8);
    mem[((fA_C << 0) + $6035)] = load_scene_gfx();
    mem[((fA_C << 0) + $6035)] = draw_layers_wrap_b();
    draw_map_units_a($1);
    return mem[((fA_C << 0) + $6035)];
}

word run_setup_flow() {
    g_C02F = $1;
    draw_map_units_b($1);
    show_msg_4696($0);
    $1 = draw_main_screen();
    show_msg_465c($1, $1);
    load_and_show_scenario($0);
    fA_9 = $0;
  L5DEC:
    print_string(mem[((fA_9 << 0) + $5EDC)]);
    fA_9 = (fA_9 + 1);
    if ((fA_9 >= $6)) goto L5DEC;
    show_prompt(play_which_scenario);
    draw_map_units_a($1);
    (fA_9 >= $6) = select_scenario();
    fA_A = (fA_9 >= $6);
    if (!(fA_A >= $4)) goto $5DA2;  /* out-of-body */
    show_scenario_story(g?);
    (fA_A >= $4) = select_player_count();
    fA_7 = (fA_A >= $4);
    sys_vram_write_b($1, $2, $3);
    sys_vram_write_b($C, $2, $3);
    fA_9 = $0;
  L5E38:
    print_string($A, $D, mem[(((fA_A * $3) + (fA_9 << $E)) + $5F49)]);
    fA_9 = (fA_9 + 1);
    if ((fA_9 >= $4)) goto L5E38;
    goto L5E80;
  L5E57:
    show_prompt_str($0, (fA_9 + 1), player_d_choose_a_family);
    select_family($D, g?, g?);
    fA_B = (fA_9 + 1);
    /* ldA.b[p] */
    mem[(fA_9 + $C028)] = (fA_B + $6);
    select_advisor($B, (fA_9 + $C02A), g?);
    mem[$0] = (fA_9 + $C02A);
  L5E80:
    fA_9 = (fA_9 + 1);
    if ((fC_7 >= $C02A)) goto L5E57;
    g_C772 = $0;
    return $0;
}

word settei_main() {
    arg = run_setup_flow();
    confirm_dialog(5sshall_we_begin_n);
    if (!arg) goto $5E4C;  /* out-of-body */
    show_two_lords($0, $0, $0);
    arg = draw_prompt_box();
    draw_two($D, $1, $2);
    sys_vram_setaddr_1($9060, $14, $84);
    arg = classify_c007($1, $17, $1);
    show_msg_465c($15, (arg + $2));
    return (arg + $2);
}
