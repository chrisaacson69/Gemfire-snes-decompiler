
void entry() {
    return command_main();
}

void draw_gauge_bar() {
    sys_vram_setaddr_3($FC40, $9, $20);
    if (!fA_D) goto L534A;
  L532D:
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $0, $4510);
    /* addA   #i8 */
  L534A:
    sys_multiply($97, (fA_C * $18), $8);
    return (fA_C * $18);
}

void build_castle_unit_list() {
    mem[$FD80] = $0;
    if (($FD82 == $2)) goto L536B;
    if (!($FD82 == $3)) goto $53DA;  /* out-of-body */
  L536B:
  L5372:
    call_overlay($4, $1, $3);
    return $FD80;
}

void build_castle_unit_list_b() {
    fA_9 = $C90A;
    /* stA    g8 */
    /* stA    g8 */
    /* addA   #i8 */
    fA_A = fA_C;
    goto L53AF;
  L538F:
    /* ldA.b[p] */
    if (!(fC_D & 0)) goto $533A;  /* out-of-body */
    fA_9 = (fA_9 + $2);
    /* addA   #i8 */
    mem[(fA_9 + $2)] = fA_A;
    /* stA    g8 */
    /* stA    g8 */
    fA_A = (fA_A + $4);
    /* addA   #i8 */
  L53AF:
    if (($F7 >= $5)) goto L538F;
    if (!fA_E) goto L53FE;
    /* stA    g8 */
    fA_A = $FD84;
    goto L53D8;
  L53C4:
    name_output($4, $FD84, $4E30);
    /* stA    g8 */
    fA_A = (fA_A + $4);
    /* addA   #i8 */
  L53D8:
    if (($F7 >= $7)) goto L53C4;
    fA_A = $FD84;
    /* ldA.b[p] */
    rec_ptr_c039((fA_C + $E));
    fA_B = (fA_C + $E);
    /* stA    g8 */
    goto L543B;
  L53F3:
    /* ldA.b[p] */
    if (!((fA_B + $3) & $FFF9)) goto L542F;
  L53FE:
    if (!($F7 == $6)) goto L5411;
  L5410:
    mem[$16] = ($F7 + $F);
  L5411:
    /* ldA.b[p] */
    unit_field_get2(($F7 == $6), (fA_A + 1), fA_A);
    mem[ptr] = fA_A;
    mem[(fA_A + $3)] = $1;
    /* stA    g8 */
    fA_9 = (fA_9 + $2);
    /* addA   #i8 */
    mem[(fA_9 + $2)] = fA_A;
  L542F:
    fA_A = (fA_A + $4);
    /* stA    g8 */
  L543B:
    mem[$FFF9] = ($FFF9 << $4);
    if (($F7 >= $7)) goto L53F3;
    mem[($F7 >= $7)] = $0;
    return $F5;
}

void list_units_paged() {
    sys_vram_write_b($5, $11, $3);
    fA_7 = $6;
    if (!$FDA0) goto $53F4;  /* out-of-body */
    fA_B = (($FDA2 * $E) + $C888);
    set_word_51F2($D, (($FDA2 * $E) + $C888), $12);
    format_print(($FDA0 + 1), ($FDA2 + 1), page_d_d);
    /* swapAC */
    fA_7 = (fA_7 + $C888);
    goto L54C3;
    fA_9 = $0;
    fA_B = $C888;
    goto L54C4;
  L5499:
    fA_B = (fA_B + $2);
    /* addA   #i8 */
    fA_A = mem[(fA_B + $2)];
    if (!mem[(fA_B + $2)]) goto $546C;  /* out-of-body */
    set_word_51F2($12, mem[(fA_B + $2)], $12);
    /* ldA.b[p] */
    c0b1_name_out($0, ((fA_A + $5) + 1), ((fA_A + $5) + 1));
    format_print(((fA_A + $5) + 1), 7s_2d);
    /* swapAC */
    fA_7 = (fA_7 + $4);
  L54C3:
    fA_9 = (fA_9 + 1);
  L54C4:
    if ((fA_9 >= $8)) goto L5499;
    return (fA_9 >= $8);
}

void unit_stat_screen() {
    anim_step($1C, $8);
    sys_vram_write_b($5, $11, $3);
    fA_6 = $6;
    if (!$FDA0) goto L5502;
    fA_B = (($FDA2 * $E) + $C90A);
    set_word_51F2($D, (($FDA2 * $E) + $C90A), $12);
  L5502:
    format_print(($FDA0 + 1), ($FDA2 + 1), page_d_d_5EB6);
    /* swapAC */
    fA_6 = (fA_6 + $C90A);
    goto L558D;
    fA_8 = $0;
    fA_B = $C90A;
    goto L558E;
  L5520:
    fA_B = (fA_B + $2);
    /* addA   #i8 */
    fA_A = mem[(fA_B + $2)];
    if (!mem[(fA_B + $2)]) goto $54BD;  /* out-of-body */
    unit_class($0, $12, mem[(fA_B + $2)]);
    fA_9 = mem[(fA_B + $2)];
    if (!(mem[(fA_B + $2)] != $FF)) goto $55A8;  /* out-of-body */
    draw_scaled((mem[(fA_B + $2)] != $FF), (mem[(fA_B + $2)] != $FF), $12);
    set_word_51F2((mem[(fA_B + $2)] != $FF), $15);
    /* ldA.b[p] */
    if (!(fA_9 + $C032)) goto $55B4;  /* out-of-body */
    /* ldA.b[p] */
    unit_field_get((fA_9 + $C032), (fA_9 + $C032));
    format_print((fA_9 + $C032), 7s_d);
    goto L5586;
    unit_field_get((fA_9 + $C032));
    goto L5582;
    set_word_51F2($5ECB, (fA_9 + $C032), $12);
    unit_field_get((fA_9 + $C032), (fA_9 + $C032));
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

void unit_stat_screen_b() {
  L559D:
    if (!$FDA0) goto $555A;  /* out-of-body */
    /* ldC.w  L */
    if (!($FDA2 == $5)) goto $5560;  /* out-of-body */
    goto L55BC;
  L55BC:
    fA_A = fA_C;
    menu_select($0, $6, $11);
    fA_B = fA_C;
    if (!(fA_C == $FF)) goto L559D;
    return $0;
}

void draw_unit_detail() {
    if (fA_C) goto L561B;
    return fA_C;
  L561B:
    /* ldA.b[p] */
  L561D:
    mem[$FFFF] = fA_C;
    /* ldA.b[p] */
    rec_ptr_unit($1, $FFFE, fA_C);
    /* addA   #i8 */
    name_output(fA_C);
    mem[$FFFE] = (($FFFE & $C) >> $2);
    draw_two($D, $6, $2);
    draw_two($D, $E, $2);
    /* addA   #i8 */
    draw_status_panel($FFFF, $6, $2);
    draw_icon($FFFE, $D, $3);
    draw_panel_b($8, $1, $FFFF);
    unit_field_get($8, $FFFF);
    format_print($FFFF, $60F8);
    draw_cursor_sprite($A, $8, $8);
    /* ldA.b[p] */
    if (!((fA_C + $3) & $1)) goto L561D;
    format_print(mem[(fA_C + 1)], $6101);
    goto L569D;
    print_string($610B);
  L569D:
    draw_cursor_sprite($B, $A, $8);
    unit_field_set($FFFF);
    format_print($FFFF, $6113);
    format_print(mem[(($FFFF << $6) + $5ED1)], $611D);
    return mem[(($FFFF << $6) + $5ED1)];
}

void print_unit_stats() {
    format_print(mem[($FDA4 + $2)], $6127);
    format_print(mem[($FDA4 + $4)], $6132);
    format_print(mem[($FDA4 + $6)], $613D);
    /* ldA.b[p] */
    format_print(($FDA4 + $8), $6148);
    /* ldA.b[p] */
    format_print(($FDA4 + $9), $6152);
    /* ldA.b[p] */
    format_print(($FDA4 + $A), $615C);
    return ($FDA4 + $A);
}

void inc_unit_field() {
    /* ldA.b[p] */
    mem[($FDA4 + $D)] = (($FDA4 + $D) + 1);
    mem[($FDA4 + $B)] = (mem[($FDA4 + $B)] + (($FDA4 + $D) + 1));
    return (mem[($FDA4 + $B)] + (($FDA4 + $D) + 1));
}

void list_castle_officers() {
    fA_B = $0;
    /* stA    g8 */
    goto L575B;
  L5741:
    /* ldA.b[p] */
    if (!((fA_C + $3) & $FFFD)) goto $579C;  /* out-of-body */
    fA_B = (fA_B + 1);
    /* stA    g8 */
  L575B:
    mem[$FFFD] = ($FFFD >> $1);
    if (($FB >= $7)) goto L5741;
    return fA_B;
}

void list_castle_officers_b() {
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
    mem[$FFFD] = (mem[fA_D] + $3);
    fA_B = ((fA_C * $D) + $C77B);
    mem[((fA_C * $D) + $C77B)] = fA_D;
    mem[(fA_B + $2)] = mem[fA_D];
    mem[(fA_B + $4)] = fA_F;
    mem[(fA_B + $6)] = $13;
    mem[(fA_B + $8)] = $FFFD;
    if (!(fA_C == $1)) goto L576D;
    if (!$15) goto L5772;
  L57C5:
    name_output($4, (fA_B + $9), $4E30);
    sub_439D($15, (fA_B + $9), (fA_D + $2));
    sub_439D((fA_B + $9), (fA_D + $2), (fA_D + $4));
  L57DE:
    sub_439D($4, $13, (fA_D + $6));
  L57E3:
    if (!(fA_C == $1)) goto L57DE;
    if (!$15) goto L57E3;
    name_output($4, $15, $4E30);
    return $15;
}

void list_names() {
    if (!fA_C) goto L5831;
    fA_B = $0;
    /* addA   #i8 */
    fA_A = fA_D;
    goto L581B;
  L580A:
    /* ldA.b[p] */
    if (!((fA_A + $3) & $3)) goto $5832;  /* out-of-body */
    fA_B = (fA_B + 1);
    fA_A = (fA_A + $4);
    /* addA   #i8 */
  L581B:
    if ((fA_B >= $5)) goto L580A;
    name_output($4, (fA_B >= $5), (fA_B >= $5));
    name_output($4, (fA_B >= $5), $4E30);
  L5831:
    return (fA_B >= $5);
}

void show_lord_stats() {
    sub_439D(arg, ($FDA4 + $2));
    stat_add_cap_w($3E7, ($FDA4 + $2), ($13 + $2));
    sub_439D(($13 + $2), ($FDA4 + $4));
    stat_add_cap_w($3E7, ($FDA4 + $4), ($13 + $4));
    sub_439D(($13 + $4), ($FDA4 + $6));
    stat_add_cap_w($3E7, ($FDA4 + $6), ($13 + $6));
    list_names($13, ($13 + $6));
    rec_field_is_ff($13);
    if (!($13 + $6)) goto $583A;  /* out-of-body */
    /* ldA.b[p] */
    castle_field(($FDA4 + $E));
    fA_B = ($FDA4 + $E);
    field_add_cap($64, $3, (fA_B + $9));
    mem[$13] = $0;
    /* ldA.b[p] */
    mem[($13 + $E)] = ($FDA4 + $E);
    show_lord_info($13);
    return ($FDA4 + $E);
}

void adjust_lord_stat() {
    if (!fA_C) goto $588B;  /* out-of-body */
    rec_idx_c039((fA_D + $2), (fA_D + $2));
    mem[ptr] = (fA_D + $2);
    rec_idx_c039((fA_E + $2), (fA_E + $2));
    goto L58DD;
    mem[(fA_D + $2)] = $FF;
  L58DD:
    mem[(fA_E + $2)] = $FF;
    return $FF;
}

void show_message_prompt() {
    build_unit_label(arg);
    show_prompt_str(arg, s_we_have_nreceived_a_messag);
    return poll_cursor();
}

void show_province_msg() {
    show_message_prompt(arg);
    rec_idx_c039(arg);
    province_name_ptr(arg);
    show_prompt_str(arg, $6185);
    return arg;
}

void check_castle_owner() {
    /* ldA.b[p] */
    if (!((fA_E + $2) == $FF)) goto $5945;  /* out-of-body */
  L5920:
    goto L592D;
    /* ldA.b[p] */
    rec_ptr_c039((fA_E + $2));
  L592D:
    fA_B = (fA_E + $2);
    rec_idx_c039((fA_E + $2));
    lord_slot_refresh((fA_E + $2));
    /* stA    g8 */
    rec_idx_c039((fA_E + $2));
    lord_slot_refresh((fA_E + $2));
    /* stA    g8 */
    if (fA_B) goto L594E;
    goto L5958;
  L594E:
    rec_idx_c039($0);
    lord_slot_refresh($0);
  L5958:
    /* stA    g8 */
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
    /* stA    g8 */
    if (fA_C) goto L599E;
    if (!$E7) goto L5920;
    show_status_msg($22);
    show_province_msg($E7, $E7);
    $E7 = draw_prompt_box();
    goto L5AA9;
  L599E:
    if (!$E7) goto L59F3;
    /* ldA.b[p] */
    rec_ptr_c0b1($E7, $0, (fA_E + 1));
  L59AC:
    /* ldA.b[p] */
    rec_ptr_lord($E7, ((fA_E + 1) + $5));
    fA_A = ((fA_E + 1) + $5);
    show_two_lords(((fA_E + 1) + $5), $FDA4, $1);
    show_message_prompt(((fA_E + 1) + $5));
    rec_idx_c039(((fA_E + 1) + $5));
    province_name_ptr(((fA_E + 1) + $5));
  L59CF:
    show_prompt_str(((fA_E + 1) + $5), the_s_family_seeks_nan_allia);
    ((fA_E + 1) + $5) = poll_cursor();
    show_prompt(what_shall_we_do_n_refuse_ac);
    menu_select($8, $19, $2);
    /* stA    g8 */
    if (!($E3 != $FF)) goto L59AC;
  L59F3:
    if (!($E3 == $1)) goto L5A1D;
    if (!fA_B) goto L5A21;
    rec_idx_c039($2, $0, fA_B);
    province_name_ptr(fA_B);
    show_prompt_str(fA_B, renounce_alliance_with_the_n);
    fA_B = yea_nay_menu();
    if (!fA_B) goto L59CF;
    adjust_lord_stat(fA_B, fA_B, $0);
  L5A1D:
    if (!$E5) goto $5A45;  /* out-of-body */
  L5A21:
    show_province_msg($E5, $E5);
  L5A28:
    if (!$E3) goto L5A6A;
  L5A2C:
    rec_idx_c039($E3);
    province_name_ptr($E3);
    show_prompt_str($E3, $621E);
    goto L5A47;
    show_prompt($6245);
  L5A47:
    show_two_lords($0, $0, $0);
    goto L5A9E;
  L5A52:
    list_castle_officers($E3);
    fA_5 = $E3;
    list_castle_officers($E3);
    fA_4 = $E3;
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
    /* stA    g8 */
    if (!$1) goto L5A28;
    if (!fA_B) goto L5A2C;
    adjust_lord_stat(fA_B, fA_B, $0);
    if (!$E5) goto $5A38;  /* out-of-body */
    show_province_msg($E5, $E5);
  L5A9E:
    $E5 = draw_prompt_box();
    if (!$E3) goto L5A52;
  L5AA9:
    adjust_lord_stat($E3, $E3, $1);
    return $E3;
}

void scan_lords() {
    fA_9 = $0;
    fA_A = $0;
    fA_B = $C331;
    goto L5AD8;
  L5ABF:
    /* ldA.b[p] */
    if (!((fA_B + $E) == $B)) goto $5A98;  /* out-of-body */
    fA_9 = (fA_9 + 1);
    fA_A = (fA_A + 1);
    /* addA   #i8 */
    fA_B = fA_B;
    /* addA   #i8 */
  L5AD8:
    if ((fA_A >= $1E)) goto L5ABF;
    return fA_9;
}

void build_battle_units() {
    /* stA    g8 */
    /* stA    g8 */
    goto L5B71;
  L5AF2:
    /* ldA.b[p] */
    if (!((fA_C + $3) & $FFFF)) goto L5B64;
    ((fA_C + $3) & $FFFF) = draw_map_c_wrap();
    if (!($FD == $6)) goto $5B16;  /* out-of-body */
  L5B14:
    mem[$FB] = ($FD + $F);
    /* ldA.b[p] */
    unit_field_get2($FB, ($FB + 1), $FB);
    mem[ptr] = $FB;
    mem[($FB + $3)] = $1;
    draw_unit_detail($FB);
    show_status_msg($21);
    unit_field_get($FB);
    if (!($FD == $6)) goto $5B89;  /* out-of-body */
  L5B4B:
    /* ldA.b[p] */
    rec_ptr_c0b1($1, $6278, (fA_D + 1));
    build_unit_label((fA_D + 1));
    show_prompt_str((fA_D + 1), s_we_gained_n_s_s);
    (fA_D + 1) = poll_cursor();
  L5B64:
    (fA_D + 1) = draw_map_panel();
    /* stA    g8 */
  L5B71:
    mem[$FFFF] = ($FFFF << $B);
    if (($FD >= $7)) goto L5AF2;
    return ($FD >= $7);
}

void is_lord_active() {
    rec_field_is_ff(arg);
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

void check_flag_c771() {
    if (!$C771) goto $5B56;  /* out-of-body */
    return $C771;
}

void show_indexed_msg() {
    sys_vram_write_b($19, $2, $3);
    set_word_51F2($10, $19, $2);
    format_print($2, mem[(((fA_C * $3) + (fA_D << 0)) + $6279)], s);
    return mem[(((fA_C * $3) + (fA_D << 0)) + $6279)];
}

void prompt_choice_window() {
    /* addA   #i16 */
    sys_vram_setaddr_1((fA_C * $480), $24, $C2);
    draw_window($C, $13, $3);
    fA_A = $FF;
    fA_B = $0;
    mem[$3] = $0;
    mem[$3AC] = $0;
    mem[$1] = $0;
    fA_9 = $0;
    if (!fA_C) goto L5CAD;
    show_indexed_msg($17, fA_C, (fA_C - 1));
  L5C5B:
    (fA_C - 1) = check_query_ne($2);
    if ((fA_C - 1)) goto L5C5B;
    fA_A = fA_B;
    /* swapAC */
    mem[$FFF9] = ($FFF9 ^ $C);
    draw_gauge_bar($FFF9, $FFF9);
    sys_wait_vblank($3);
    cursor_blink($FFF9, $A);
    fA_9 = $FFF9;
    /* switch2 */
    /* op_80 */
    mem[$105C] = fA_0;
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

void command_menu() {
  L5D1C:
    fA_A = $FF;
    rec_field_ne_ff($FDA4);
    if (!$FF) goto L5D60;
    /* ldA.b[p] */
    castle_field(($FDA4 + $E));
  L5D3B:
    fA_B = mem[$FDA4];
    build_unit_label(mem[$FDA4]);
    show_prompt_str(mem[$FDA4], s_what_is_nyour_command);
    prompt_choice_window($0);
    mem[$FD82] = mem[$FDA4];
    if (!(mem[$FDA4] == $FF)) goto L5DBA;
    confirm_dialog(all_done_n);
    if (!(mem[$FDA4] == $FF)) goto $5D2C;  /* out-of-body */
  L5D60:
    goto L5DD4;
    if (!($FD82 == $4)) goto $5DDE;  /* out-of-body */
  L5D6C:
    ($FD82 == $4) = build_castle_unit_list();
  L5D6F:
    fA_A = ($FD82 == $4);
    goto L5DCC;
  L5D73:
    show_two_lords($0, $FDA4, $1);
    show_prompt_str(mem[(($FD82 << $D) + 0c_cdcoc_military)], choose_a_s_command);
    prompt_choice_window(($FD82 + 1));
    mem[$FDA8] = ($FD82 + 1);
    if (!(($FD82 + 1) == $FF)) goto $5D43;  /* out-of-body */
    goto L5D6F;
    if (!($FDA8 == $4)) goto L5D6C;
    fA_9 = $FD82;
    mem[$FD82] = $4;
    $4 = build_castle_unit_list();
    fA_A = $4;
  L5DBA:
    mem[$FD82] = fA_9;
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

void draw_command_screen() {
    show_two_lords($0, $FDA4, $1);
    draw_unit_panel($FDA4);
    arg = command_menu();
    show_two_lords($0, $0, $0);
    arg = print_unit_stats();
    sys_vram_write_b($13, $2, $1);
    return draw_prompt_box($0, $3, $D);
}

void dispatch_command() {
    mem[$FDA6] = $0;
    call_overlay($1, $5);
    return $0;
}

void command_main() {
    arg = draw_prompt_box();
    goto L5E96;
  L5E22:
    /* ldA.b[p] */
    rec_ptr_lord(($C009 + $C00A));
    fA_B = ($C009 + $C00A);
    mem[$FDA4] = ($C009 + $C00A);
    rec_idx_lord(($C009 + $C00A));
    format_print((($C009 + $C00A) + 1), ($C009 + 1), $6388);
    is_lord_active(($C009 + 1));
    if (!($C009 + 1)) goto L5EA1;
    ($C009 + 1) = draw_command_screen();
    goto L5E57;
    ($C009 + 1) = dispatch_command();
  L5E57:
    if (!($C771 == $1)) goto L5ED7;
    call_overlay($1, $6);
    if (!($C771 == $2)) goto L5EDF;
    call_overlay($1, $7);
    call_overlay($1, $8);
    ($C771 == $2) = check_flag_c771();
    if (!$C771) goto $5E10;  /* out-of-body */
    call_overlay($1, $10);
    if ($C771) goto L5E9F;
    mem[$C009] = ($C009 + 1);
  L5E96:
    if (($C009 >= $1E)) goto L5E22;
  L5E9F:
    return ($C009 >= $1E);
    fA_8 = ($C009 >= $1E);
  L5EA1:
    fA_0 = ($C009 >= $1E);
    fA_5 = ($C009 >= $1E);
    fA_F = ($C009 >= $1E);
    fA_5 = ($C009 >= $1E);
    fA_9 = ($C009 >= $1E);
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
    mem[$2] = ($C + $A);
    mem[fC_3] = ($C + $A);
    /* op_EE */
    /* op_9C */
    /* sdiv32 # */
    fA_D = ((mem[$2] < $60) + $5);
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
