
void entry() {
    arg = command_main();
    return arg;
}

void draw_gauge_bar() {
    sys_vram_setaddr_3($FC40, $9, $20);
    if (!fA_D) goto L534A;
    goto L532D;
}

void build_castle_unit_list() {
    mem[$FD80] = $0;
    if (($FD82 == $2)) goto L536B;
    if (!($FD82 == $3)) goto L53DA;
    goto L5372;
}

void build_castle_unit_list_b() {
    fA_9 = $C90A;
    /* stA    g8 */
    /* stA    g8 */
    /* addA   #i8 */
    fA_A = fA_C;
    goto L53AF;
}

void list_units_paged() {
    sys_vram_write_b($5, $11, $3);
    fA_7 = $6;
    if (!$FDA0) goto L53F4;
    fA_B = (($FDA2 * $E) + $C888);
    set_word_51F2($D, (($FDA2 * $E) + $C888), $12);
    format_print(($FDA0 + 1), ($FDA2 + 1), page_d_d);
    /* swapAC */
    fA_7 = (fA_7 + $C888);
    goto L54C3;
}

void unit_stat_screen() {
    anim_step($1C, $8);
    sys_vram_write_b($5, $11, $3);
    fA_6 = $6;
    if (!$FDA0) goto L5502;
    fA_B = (($FDA2 * $E) + $C90A);
    set_word_51F2($D, (($FDA2 * $E) + $C90A), $12);
    format_print(($FDA0 + 1), ($FDA2 + 1), page_d_d_5EB6);
    /* swapAC */
    fA_6 = (fA_6 + $C90A);
    goto L558D;
}

void unit_stat_screen_b() {
    if (!$FDA0) goto L555A;
    /* ldC.w  L */
    if (!($FDA2 == $5)) goto L5560;
    goto L55BC;
}

void draw_unit_detail() {
    if (fA_C) goto L561B;
    return fA_C;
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
}

void list_castle_officers_b() {
    if (mem[fA_D]) goto L5780;
    /* ldA.b[p] */
    castle_field((fA_D + $E));
    /* ldA.b[p] */
    goto L5784;
}

void list_names() {
    if (!fA_C) goto L5831;
    fA_B = $0;
    /* addA   #i8 */
    fA_A = fA_D;
    goto L581B;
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
    if (!($13 + $6)) goto L583A;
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
    if (!fA_C) goto L588B;
    rec_idx_c039((fA_D + $2), (fA_D + $2));
    mem[ptr] = (fA_D + $2);
    rec_idx_c039((fA_E + $2), (fA_E + $2));
    goto L58DD;
}

void show_message_prompt() {
    build_unit_label(arg);
    show_prompt_str(arg, s_we_have_nreceived_a_messag);
    arg = poll_cursor();
    return arg;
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
    if (!((fA_E + $2) == $FF)) goto L5945;
    goto L592D;
}

void scan_lords() {
    fA_9 = $0;
    fA_A = $0;
    fA_B = $C331;
    goto L5AD8;
}

void build_battle_units() {
    /* stA    g8 */
    /* stA    g8 */
    goto L5B71;
}

void is_lord_active() {
    rec_field_is_ff(arg);
    if (arg) goto L5B9E;
    /* ldA.b[p] */
    lord_slot_refresh((fA_C + $E));
    if (!(fA_C + $E)) goto L5B31;
    /* ldA.b[p] */
    if (((fA_C + $F) & $2)) goto L5B9E;
    return $1;
}

void check_flag_c771() {
    if (!$C771) goto L5B56;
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
    anim_step(fA_2, $9, $8);
    return fA_A;
}

void command_menu() {
    fA_A = $FF;
    rec_field_ne_ff($FDA4);
    if (!$FF) goto L5D60;
    /* ldA.b[p] */
    castle_field(($FDA4 + $E));
    goto L5D3B;
}

void draw_command_screen() {
    show_two_lords($0, $FDA4, $1);
    draw_unit_panel($FDA4);
    arg = command_menu();
    show_two_lords($0, $0, $0);
    arg = print_unit_stats();
    sys_vram_write_b($13, $2, $1);
    arg = draw_prompt_box($0, $3, $D);
    return arg;
}

void dispatch_command() {
    mem[$FDA6] = $0;
    call_overlay($1, $5);
    return $0;
}

void command_main() {
    arg = draw_prompt_box();
    goto L5E96;
}
