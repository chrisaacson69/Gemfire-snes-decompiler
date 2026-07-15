
word entry() {
    return command_main();
}

word draw_gauge_bar() {
    sys_vram_setaddr_3($FC40, $9, $20);
    if (!fA_D) goto L534A;
  L532D:
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $0, g_4510);
  L534A:
    sys_multiply($97, ((fA_C * $18) + $18), $8);
    return ((fA_C * $18) + $18);
}

word build_castle_unit_list() {
    g_FD80 = $0;
    if ((g_FD82 == $2)) goto L536B;
    if (!(g_FD82 == $3)) goto $53DA;  /* out-of-body */
  L536B:
  L5372:
    call_overlay($4, $1, $3);
    return g_FD80;
}

word build_castle_unit_list_b() {
    fA_9 = $C90A;
    g_00F5 = $0;
    g_00F7 = $0;
    fA_A = (fA_C + $10);
    goto L53AF;
  L538F:
    /* ldA.b[p] */
    if (!(fC_D & 0)) goto $533A;  /* out-of-body */
    fA_9 = (fA_9 + $2);
    mem[((fA_9 + $2) + $FE)] = fA_A;
    g_00F5 = (g_00F5 + 1);
    g_00F7 = (g_00F7 + 1);
    fA_A = (fA_A + $4);
  L53AF:
    if ((g_00F7 >= $5)) goto L538F;
    if (!fA_E) goto L53FE;
    g_00F7 = $0;
    fA_A = $FD84;
    goto L53D8;
  L53C4:
    name_output($4, g?, $4E30);
    g_00F7 = (g_00F7 + 1);
    fA_A = (fA_A + $4);
  L53D8:
    if ((g_00F7 >= $7)) goto L53C4;
    fA_A = $FD84;
    /* ldA.b[p] */
    rec_ptr_c039((fA_C + $E));
    fA_B = (fA_C + $E);
    g_00F7 = $0;
    goto L543B;
  L53F3:
    /* ldA.b[p] */
    if (!((fA_B + $3) & g_FFF9)) goto L542F;
  L53FE:
    if (!(g_00F7 == $6)) goto L5411;
  L5410:
    mem[g?] = (g_00F7 + $F);
  L5411:
    /* ldA.b[p] */
    unit_field_get2(g?, (fA_A + 1), fA_A);
    mem[ptr] = fA_A;
    mem[(fA_A + $3)] = $1;
    g_00F5 = (g_00F5 + 1);
    fA_9 = (fA_9 + $2);
    mem[((fA_9 + $2) + $FE)] = fA_A;
  L542F:
    fA_A = (fA_A + $4);
    g_00F7 = (g_00F7 + 1);
  L543B:
    g_FFF9 = (g_FFF9 << $4);
    if ((g_00F7 >= $7)) goto L53F3;
    mem[g?] = $0;
    return g_00F5;
}

word list_units_paged() {
    sys_vram_write_b($5, $11, $3);
    fA_7 = $6;
    if (!g_FDA0) goto $53F4;  /* out-of-body */
    fA_B = ((g_FDA2 * $E) + $C888);
    set_word_51F2($D, g?, $12);
    format_print((g_FDA0 + 1), (g_FDA2 + 1), page_d_d);
    /* swapAC */
    fA_7 = (fA_7 + $C888);
    goto L54C3;
    fA_9 = $0;
    fA_B = $C888;
    goto L54C4;
  L5499:
    fA_B = (fA_B + $2);
    fA_A = mem[((fA_B + $2) + $FE)];
    if (!mem[((fA_B + $2) + $FE)]) goto $546C;  /* out-of-body */
    set_word_51F2($12, g?, $12);
    /* ldA.b[p] */
    c0b1_name_out($0, ((fA_A + $5) + 1), g?);
    format_print(((fA_A + $5) + 1), 7s_2d);
    /* swapAC */
    fA_7 = (fA_7 + $4);
  L54C3:
    fA_9 = (fA_9 + 1);
  L54C4:
    if ((fA_9 >= $8)) goto L5499;
    return (fA_9 >= $8);
}

word unit_stat_screen() {
    anim_step($1C, $8);
    sys_vram_write_b($5, $11, $3);
    fA_6 = $6;
    if (!g_FDA0) goto L5502;
    fA_B = ((g_FDA2 * $E) + $C90A);
    set_word_51F2($D, g?, $12);
  L5502:
    format_print((g_FDA0 + 1), (g_FDA2 + 1), page_d_d_5EB6);
    /* swapAC */
    fA_6 = (fA_6 + $C90A);
    goto L558D;
    fA_8 = $0;
    fA_B = $C90A;
    goto L558E;
  L5520:
    fA_B = (fA_B + $2);
    fA_A = mem[((fA_B + $2) + $FE)];
    if (!mem[((fA_B + $2) + $FE)]) goto $54BD;  /* out-of-body */
    unit_class($0, $12, g?);
    fA_9 = mem[((fA_B + $2) + $FE)];
    if (!(mem[((fA_B + $2) + $FE)] != $FF)) goto $55A8;  /* out-of-body */
    draw_scaled(g?, g?, $12);
    set_word_51F2(g?, $15);
    /* ldA.b[p] */
    if (!(fA_9 + $C032)) goto $55B4;  /* out-of-body */
    /* ldA.b[p] */
    unit_field_get((fA_9 + $C032), g?);
    format_print((fA_9 + $C032), 7s_d);
    goto L5586;
    unit_field_get(g?);
    goto L5582;
    set_word_51F2($5ECB, g?, $12);
    unit_field_get((fA_9 + $C032), g?);
  L5582:
    format_print((fA_9 + $C032), $5ECE);
  L5586:
    /* swapAC */
    fA_6 = (fA_6 + $C032);
  L558D:
    fA_8 = (fA_8 + 1);
  L558E:
    if ((fA_8 >= $8)) goto L5520;
    return (fA_8 >= $8);
}

word unit_stat_screen_b() {
  L559D:
    if (!g_FDA0) goto $555A;  /* out-of-body */
    if (!(g_FDA2 == g_FDA0)) goto $5560;  /* out-of-body */
    goto L55BC;
  L55BC:
    fA_A = fA_C;
    menu_select($0, $6, $11);
    fA_B = fA_C;
    if (!(fA_C == $FF)) goto L559D;
    return $0;
}

word draw_unit_detail() {
    if (fA_C) goto L561B;
    return fA_C;
  L561B:
    /* ldA.b[p] */
  L561D:
    g_FFFF = fA_C;
    /* ldA.b[p] */
    rec_ptr_unit($1, g_FFFE, fA_C);
    name_output((fA_C + $10));
    g_FFFE = ((g_FFFE & $C) >> $2);
    draw_two($D, $6, $2);
    draw_two($D, $E, $2);
    draw_status_panel((g_FFFF + $44), $6, $2);
    draw_icon(g_FFFE, $D, $3);
    draw_panel_b($8, $1, g_FFFF);
    unit_field_get($8, g?);
    format_print(g_FFFF, $60F8);
    draw_cursor_sprite($A, $8, $8);
    /* ldA.b[p] */
    if (!((fA_C + $3) & $1)) goto L561D;
    format_print(mem[(fA_C + 1)], $6101);
    goto L569D;
    print_string($610B);
  L569D:
    draw_cursor_sprite($B, $A, $8);
    unit_field_set(g_FFFF);
    format_print(g_FFFF, $6113);
    format_print(mem[((g_FFFF << $6) + $5ED1)], $611D);
    return mem[((g_FFFF << $6) + $5ED1)];
}

word print_unit_stats() {
    format_print(mem[(sel_rec_ptr + $2)], $6127);
    format_print(mem[(sel_rec_ptr + $4)], $6132);
    format_print(mem[(sel_rec_ptr + $6)], $613D);
    /* ldA.b[p] */
    format_print((sel_rec_ptr + $8), $6148);
    /* ldA.b[p] */
    format_print((sel_rec_ptr + $9), $6152);
    /* ldA.b[p] */
    format_print((sel_rec_ptr + $A), $615C);
    return (sel_rec_ptr + $A);
}

word inc_unit_field() {
    /* ldA.b[p] */
    mem[(sel_rec_ptr + $D)] = ((sel_rec_ptr + $D) + 1);
    mem[(sel_rec_ptr + $B)] = (mem[(sel_rec_ptr + $B)] + g?);
    return (mem[(sel_rec_ptr + $B)] + g?);
}

word list_castle_officers() {
    fA_B = $0;
    g_00FB = $0;
    goto L575B;
  L5741:
    /* ldA.b[p] */
    if (!((fA_C + $3) & g_FFFD)) goto $579C;  /* out-of-body */
    fA_B = (fA_B + 1);
    g_00FB = (g_00FB + 1);
  L575B:
    g_FFFD = (g_FFFD >> $1);
    if ((g_00FB >= $7)) goto L5741;
    return fA_B;
}

word list_castle_officers_b() {
  L576D:
    if (mem[fA_D]) goto L5780;
  L5772:
    /* ldA.b[p] */
    castle_field((fA_D + $E));
    /* ldA.b[p] */
    goto L5784;
  L5780:
    /* ldA.b[p] */
  L5784:
    g_FFFD = (mem[fA_D] + $3);
    fA_B = ((fA_C * $D) + $C77B);
    mem[g?] = fA_D;
    mem[(fA_B + $2)] = mem[fA_D];
    mem[(fA_B + $4)] = fA_F;
    mem[(fA_B + $6)] = g_0013;
    mem[(fA_B + $8)] = g_FFFD;
    if (!(fA_C == $1)) goto L576D;
    if (!g_0015) goto L5772;
  L57C5:
    name_output($4, (fA_B + $9), $4E30);
    sub_439D(g_0015, g?, (fA_D + $2));
    sub_439D((fA_B + $9), g?, (fA_D + $4));
  L57DE:
    sub_439D($4, g_0013, (fA_D + $6));
  L57E3:
    if (!(fA_C == $1)) goto L57DE;
    if (!g_0015) goto L57E3;
    name_output($4, g_0015, $4E30);
    return g_0015;
}

word list_names() {
    if (!fA_C) goto L5831;
    fA_B = $0;
    fA_A = (fA_D + $10);
    goto L581B;
  L580A:
    /* ldA.b[p] */
    if (!((fA_A + $3) & $3)) goto $5832;  /* out-of-body */
    fA_B = (fA_B + 1);
    fA_A = (fA_A + $4);
  L581B:
    if ((fA_B >= $5)) goto L580A;
    name_output($4, g?, g?);
    name_output($4, g?, $4E30);
  L5831:
    return (fA_B >= $5);
}

word show_lord_stats() {
    sub_439D(g?, (sel_rec_ptr + $2));
    stat_add_cap_w($3E7, g?, (g_0013 + $2));
    sub_439D(g?, (sel_rec_ptr + $4));
    stat_add_cap_w($3E7, g?, (g_0013 + $4));
    sub_439D(g?, (sel_rec_ptr + $6));
    stat_add_cap_w($3E7, g?, (g_0013 + $6));
    list_names(g_0013, g?);
    rec_field_is_ff(g_0013);
    if (!(g_0013 + $6)) goto $583A;  /* out-of-body */
    /* ldA.b[p] */
    castle_field((sel_rec_ptr + $E));
    fA_B = (sel_rec_ptr + $E);
    field_add_cap($64, $3, (fA_B + $9));
    mem[g_0013] = $0;
    /* ldA.b[p] */
    mem[(g_0013 + $E)] = (sel_rec_ptr + $E);
    show_lord_info(g_0013);
    return (sel_rec_ptr + $E);
}

word adjust_lord_stat() {
    if (!fA_C) goto $588B;  /* out-of-body */
    rec_idx_c039((fA_D + $2), g?);
    mem[ptr] = (fA_D + $2);
    rec_idx_c039((fA_E + $2), g?);
    goto L58DD;
    mem[(fA_D + $2)] = $FF;
  L58DD:
    mem[(fA_E + $2)] = $FF;
    return $FF;
}

word show_message_prompt() {
    build_unit_label(g?);
    show_prompt_str(arg, s_we_have_nreceived_a_messag);
    return poll_cursor();
}

word show_province_msg() {
    show_message_prompt(g?);
    rec_idx_c039(g?);
    province_name_ptr(arg);
    show_prompt_str(arg, $6185);
    return arg;
}

word check_castle_owner() {
    /* ldA.b[p] */
    if (!((fA_E + $2) == $FF)) goto $5945;  /* out-of-body */
  L5920:
    goto L592D;
    /* ldA.b[p] */
    rec_ptr_c039((fA_E + $2));
  L592D:
    fA_B = (fA_E + $2);
    rec_idx_c039(g?);
    lord_slot_refresh((fA_E + $2));
    g_00E9 = (fA_E + $2);
    rec_idx_c039(g?);
    lord_slot_refresh((fA_E + $2));
    g_00E7 = (fA_E + $2);
    if (fA_B) goto L594E;
    goto L5958;
  L594E:
    rec_idx_c039(g?);
    lord_slot_refresh($0);
  L5958:
    g_00E5 = $0;
    /* ldA.b[p] */
    rec_ptr_c0b1((fA_D + 1));
    fA_8 = (fA_D + 1);
    /* ldA.b[p] */
    rec_ptr_c0b1((fA_E + 1));
    fA_7 = (fA_E + 1);
    if (fA_B) goto L5974;
    goto L597C;
  L5974:
    /* ldA.b[p] */
    rec_ptr_c0b1((fA_B + 1));
  L597C:
    fA_6 = (fA_B + 1);
    g_00E3 = $0;
    if (fA_C) goto L599E;
    if (!g_00E7) goto L5920;
    show_status_msg($22);
    show_province_msg(g?, g?);
    g_00E7 = draw_prompt_box();
    goto L5AA9;
  L599E:
    if (!g_00E7) goto L59F3;
    /* ldA.b[p] */
    rec_ptr_c0b1(g?, $0, (fA_E + 1));
  L59AC:
    /* ldA.b[p] */
    rec_ptr_lord(g?, ((fA_E + 1) + $5));
    fA_A = ((fA_E + 1) + $5);
    show_two_lords(g?, sel_rec_ptr, $1);
    show_message_prompt(g?);
    rec_idx_c039(g?);
    province_name_ptr(((fA_E + 1) + $5));
  L59CF:
    show_prompt_str(((fA_E + 1) + $5), the_s_family_seeks_nan_allia);
    ((fA_E + 1) + $5) = poll_cursor();
    show_prompt(what_shall_we_do_n_refuse_ac);
    menu_select($8, $19, $2);
    g_00E3 = ((fA_E + 1) + $5);
    if (!(g_00E3 != $FF)) goto L59AC;
  L59F3:
    if (!(g_00E3 == $1)) goto L5A1D;
    if (!fA_B) goto L5A21;
    rec_idx_c039($2, $0, g?);
    province_name_ptr(fA_B);
    show_prompt_str(fA_B, renounce_alliance_with_the_n);
    fA_B = yea_nay_menu();
    if (!fA_B) goto L59CF;
    adjust_lord_stat(g?, g?, $0);
  L5A1D:
    if (!g_00E5) goto $5A45;  /* out-of-body */
  L5A21:
    show_province_msg(g?, g?);
  L5A28:
    if (!g_00E3) goto L5A6A;
  L5A2C:
    rec_idx_c039(g?);
    province_name_ptr(g_00E3);
    show_prompt_str(g_00E3, $621E);
    goto L5A47;
    show_prompt($6245);
  L5A47:
    show_two_lords($0, $0, $0);
    goto L5A9E;
  L5A52:
    list_castle_officers(g?);
    fA_5 = g_00E3;
    list_castle_officers(g?);
    fA_4 = g_00E3;
    /* le.s */
    if (!fC_4) goto $5ACA;  /* out-of-body */
  L5A6A:
    fA_3 = (fC_5 - $A);
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_8 + $4) < (fA_7 + $4))) goto $5AF5;  /* out-of-body */
    if ((fA_3 > $2)) goto L5A82;
    goto L5A83;
  L5A82:
  L5A83:
    g_00E3 = $1;
    if (!$1) goto L5A28;
    if (!fA_B) goto L5A2C;
    adjust_lord_stat(g?, g?, $0);
    if (!g_00E5) goto $5A38;  /* out-of-body */
    show_province_msg(g?, g?);
  L5A9E:
    g_00E5 = draw_prompt_box();
    if (!g_00E3) goto L5A52;
  L5AA9:
    adjust_lord_stat(g?, g?, $1);
    return g_00E3;
}

word scan_lords() {
    fA_9 = $0;
    fA_A = $0;
    fA_B = lord_table;
    goto L5AD8;
  L5ABF:
    /* ldA.b[p] */
    if (!((fA_B + $E) == g_000B)) goto $5A98;  /* out-of-body */
    fA_9 = (fA_9 + 1);
    fA_A = (fA_A + 1);
    fA_B = (fA_B + $24);
  L5AD8:
    if ((fA_A >= $1E)) goto L5ABF;
    return fA_9;
}

word build_battle_units() {
    g_00FB = g_FFF7;
    g_00FD = $0;
    goto L5B71;
  L5AF2:
    /* ldA.b[p] */
    if (!((fA_C + $3) & g_FFFF)) goto L5B64;
    ((fA_C + $3) & g_FFFF) = draw_map_c_wrap();
    if (!(g_00FD == $6)) goto $5B16;  /* out-of-body */
  L5B14:
    mem[g_00FB] = (g_00FD + $F);
    /* ldA.b[p] */
    unit_field_get2(g_00FB, (g_00FB + 1), g_00FB);
    mem[ptr] = g_00FB;
    mem[(g_00FB + $3)] = $1;
    draw_unit_detail(g_00FB);
    show_status_msg($21);
    unit_field_get(g_00FB);
    if (!(g_00FD == $6)) goto $5B89;  /* out-of-body */
  L5B4B:
    /* ldA.b[p] */
    rec_ptr_c0b1($1, $6278, (fA_D + 1));
    build_unit_label((fA_D + 1));
    show_prompt_str((fA_D + 1), s_we_gained_n_s_s);
    (fA_D + 1) = poll_cursor();
  L5B64:
    (fA_D + 1) = draw_map_panel();
    g_00FD = (g_00FD + 1);
  L5B71:
    g_FFFF = (g_FFFF << $B);
    if ((g_00FD >= $7)) goto L5AF2;
    return (g_00FD >= $7);
}

word is_lord_active() {
    rec_field_is_ff(g?);
    if (arg) goto L5B9E;
    /* ldA.b[p] */
    lord_slot_refresh((fA_C + $E));
    if (!(fA_C + $E)) goto $5B31;  /* out-of-body */
    /* ldA.b[p] */
    if (((fA_C + $F) & $2)) goto L5B9E;
    return $1;
  L5B9E:
    return $0;
}

word check_flag_c771() {
    if (!game_state_flag) goto $5B56;  /* out-of-body */
    return game_state_flag;
}

word show_indexed_msg() {
    sys_vram_write_b($19, $2, $3);
    set_word_51F2($10, $19, $2);
    format_print($2, mem[(((fA_C * $3) + (fA_D << 0)) + $6279)], s);
    return mem[(((fA_C * $3) + (fA_D << 0)) + $6279)];
}

word prompt_choice_window() {
    sys_vram_setaddr_1(((fA_C * $480) + $92E0), $24, $C2);
    draw_window($C, $13, $3);
    fA_A = $FF;
    fA_B = $0;
    g_FFF9 = $0;
    g_51FE = $0;
    g_51FC = $0;
    fA_9 = $0;
    if (!fA_C) goto L5CAD;
    show_indexed_msg($3, g?, (fA_C - 1));
  L5C5B:
    (fA_C - 1) = check_query_ne($17, $1, $3AC);
    if ((fA_C - 1)) goto L5C5B;
    fA_A = fA_B;
    /* swapAC */
    g_FFF9 = (g_FFF9 ^ $C);
    draw_gauge_bar($2, g_FFF9, g?);
    sys_wait_vblank($3);
    cursor_blink(g?, $A);
    fA_9 = g_FFF9;
    /* switch2 */
    /* op_80 */
    g_105C = fA_0;
    /* op_F0 */
    fA_0 = fA_0;
    /* op_F0 */
    /* op_80 */
    (*fA_1)();
    fA_0 = fA_0;
    fA_A = $FF;
  L5CAD:
    anim_step(fA_2, $9, $8);
    return fA_A;
}

word command_menu() {
  L5D1C:
    fA_A = $FF;
    rec_field_ne_ff(sel_rec_ptr);
    if (!$FF) goto L5D60;
    /* ldA.b[p] */
    castle_field((sel_rec_ptr + $E));
  L5D3B:
    fA_B = mem[sel_rec_ptr];
    build_unit_label(g?);
    show_prompt_str(mem[sel_rec_ptr], s_what_is_nyour_command);
    prompt_choice_window($0);
    g_FD82 = mem[sel_rec_ptr];
    if (!(mem[sel_rec_ptr] == $FF)) goto L5DBA;
    confirm_dialog(all_done_n);
    if (!(mem[sel_rec_ptr] == $FF)) goto $5D2C;  /* out-of-body */
  L5D60:
    goto L5DD4;
    if (!(g_FD82 == $4)) goto $5DDE;  /* out-of-body */
  L5D6C:
    (g_FD82 == $4) = build_castle_unit_list();
  L5D6F:
    fA_A = (g_FD82 == $4);
    goto L5DCC;
  L5D73:
    show_two_lords($0, sel_rec_ptr, $1);
    show_prompt_str(mem[((g_FD82 << $D) + 0c_cdcoc_military)], choose_a_s_command);
    prompt_choice_window((g_FD82 + 1));
    g_FDA8 = (g_FD82 + 1);
    if (!((g_FD82 + 1) == $FF)) goto $5D43;  /* out-of-body */
    goto L5D6F;
    if (!(g_FDA8 == $4)) goto L5D6C;
    fA_9 = g_FD82;
    g_FD82 = $4;
    $4 = build_castle_unit_list();
    fA_A = $4;
  L5DBA:
    g_FD82 = fA_9;
    goto L5DC4;
    fA_9 = build_castle_unit_list();
    fA_A = fA_9;
  L5DC4:
    if ((fA_A == $FF)) goto L5D73;
  L5DCC:
    if ((fA_A == $FF)) goto L5D1C;
  L5DD4:
    return (fA_A == $FF);
}

word draw_command_screen() {
    show_two_lords($0, sel_rec_ptr, $1);
    draw_unit_panel(sel_rec_ptr);
    arg = command_menu();
    show_two_lords($0, $0, $0);
    arg = print_unit_stats();
    sys_vram_write_b($13, $2, $1);
    return draw_prompt_box($0, $3, $D);
}

word dispatch_command() {
    g_FDA6 = $0;
    call_overlay($1, $5);
    return $0;
}

word command_main() {
    arg = draw_prompt_box();
    goto L5E96;
  L5E22:
    /* ldA.b[p] */
    rec_ptr_lord((cur_lord_idx + $C00A));
    fA_B = (cur_lord_idx + $C00A);
    sel_rec_ptr = (cur_lord_idx + $C00A);
    rec_idx_lord(g?);
    format_print(((cur_lord_idx + $C00A) + 1), (cur_lord_idx + 1), $6388);
    is_lord_active(g?);
    if (!(cur_lord_idx + 1)) goto L5EA1;
    (cur_lord_idx + 1) = draw_command_screen();
    goto L5E57;
    (cur_lord_idx + 1) = dispatch_command();
  L5E57:
    if (!(game_state_flag == $1)) goto L5ED7;
    call_overlay($1, $6);
    if (!(game_state_flag == $2)) goto L5EDF;
    call_overlay($1, $7);
    call_overlay($1, $8);
    (game_state_flag == $2) = check_flag_c771();
    if (!game_state_flag) goto $5E10;  /* out-of-body */
    call_overlay($1, $10);
    if (game_state_flag) goto L5E9F;
    cur_lord_idx = (cur_lord_idx + 1);
  L5E96:
    if ((cur_lord_idx >= $1E)) goto L5E22;
  L5E9F:
    return (cur_lord_idx >= $1E);
    fA_8 = (cur_lord_idx >= $1E);
  L5EA1:
    fA_0 = (cur_lord_idx >= $1E);
    fA_5 = (cur_lord_idx >= $1E);
    fA_F = (cur_lord_idx >= $1E);
    fA_5 = (cur_lord_idx >= $1E);
    fA_9 = (cur_lord_idx >= $1E);
    fA_5 = fA_0;
    fA_D = fA_0;
    fA_0 = (fA_0 + $3);
    fA_5 = (fA_0 + $3);
    fA_8 = fA_0;
    fA_0 = fA_0;
    fA_5 = fA_0;
    fA_F = fA_0;
    fA_5 = fA_0;
    fA_9 = fA_0;
    fA_5 = fA_0;
    fA_D = fA_0;
    fA_0 = (fA_0 + $3);
    fA_5 = (fA_0 + $3);
    fA_5 = fA_0;
    fA_5 = fA_0;
    /* op_FF */
    fA_7 = fC_3;
  L5ED7:
  L5EDF:
    /* op_94 */
    g_C25F = ($C + $A);
    mem[$2] = ($C + $A);
    /* op_EE */
    /* op_9C */
    /* sdiv32 # */
    fA_D = ((mem[$2] < g_0060) + $5);
    fA_D = ($1 + $8);
    fA_D = ((fA_0 + $2) + $0);
    fA_0 = (fA_A + $2);
    fA_D = ((fA_0 + $7) + $2);
    fA_0 = (((fA_0 + $2) + $7) + $3);
    fA_0 = (fA_A + $4);
    fA_0 = (fA_A + $4);
    fA_D = fA_0;
    fA_0 = ($4 + $2);
    fA_0 = (fA_A + $9);
    fA_D = ((fA_0 + $0) + $2);
    fA_0 = fA_0;
    fA_0 = ((($D + $3) + $4) + $2);
    fA_0 = (($2 + $7) + $3);
    fA_0 = (($2 + $7) + $3);
    fA_0 = fA_A;
    fA_0 = ((fA_0 + $4) + $3);
    fA_0 = fA_A;
    fA_0 = (fA_A + $5);
    fA_0 = ((fA_0 + $4) + $3);
    fA_0 = ((fA_A + $7) + $3);
    fA_0 = ((fA_0 + $3) + $3);
    fA_0 = (fA_A + $9);
    fA_0 = (($6 + $4) + $3);
    fA_0 = (fA_A + $2);
    fA_0 = ((((fA_0 + $2) + $4) + $4) + $2);
    fA_0 = (fA_A + $4);
    fA_6 = fC_B;
    fA_7 = fC_B;
    fA_5 = fC_B;
    fA_E = fC_B;
    fA_8 = fC_B;
    fA_B = fC_B;
    fA_5 = fC_B;
    fA_8 = fC_B;
    fA_B = fC_B;
    fA_A = fC_B;
    fA_B = fC_B;
    fA_5 = fC_B;
    fA_2 = fC_B;
    fA_2 = fC_B;
    fA_5 = fC_B;
    fA_C = fC_B;
    fA_5 = fC_B;
    fA_5 = fC_B;
    fA_5 = fC_B;
    fA_E = fC_B;
    fA_5 = fC_B;
    fA_5 = fC_B;
    fA_5 = fC_B;
    fA_5 = fC_B;
    fA_5 = fC_B;
    fA_5 = fC_B;
    fA_C = fC_B;
    fA_C = fC_B;
    fA_5 = fC_B;
    fA_E = fC_B;
    fA_C = fC_B;
    fA_5 = fC_B;
    fA_C = fC_B;
    fA_5 = fC_B;
    fA_5 = fA_0;
    fA_C = (fA_0 + $3);
    fA_0 = (fA_0 + $3);
    fA_0 = ((fA_0 + $3) + $7);
    fA_0 = ((fA_A + $2) + $6);
    fA_0 = ((fA_A + $2) + $6);
}
