
void entry() {
    arg = command_main();
    return arg;
}

void draw_gauge_bar() {
    sys_copy_e($1B, $FC40);
    if (!fA_D) goto L534A;
    goto L532D;
}

void build_castle_unit_list() {
    mem[$FD80] = 0;
    if ((0 == 0)) goto L536B;
    if (!(0 == 0)) goto L53DA;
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
    sys_set_scroll($12);
    fA_7 = 0;
    if (!$FDA0) goto L53F4;
    fA_B = ((0 * 0) + $C888);
    set_word_51F2(((0 * 0) + $C888), $12);
    format_print(($FDA0 + 1), ($FDA2 + 1), page_d_d);
    /* swapAC */
    fA_7 = (fA_7 + $C888);
    goto L54C3;
}

void unit_stat_screen() {
    anim_step($1C);
    sys_set_scroll($12);
    fA_6 = 0;
    if (!$FDA0) goto L5502;
    fA_B = ((0 * 0) + $C90A);
    set_word_51F2(((0 * 0) + $C90A), $12);
    format_print(($FDA0 + 1), ($FDA2 + 1), page_d_d_5EB6);
    /* swapAC */
    fA_6 = (fA_6 + $C90A);
    goto L558D;
}

void unit_stat_screen_b() {
    if (!$FDA0) goto L555A;
    /* ldC.w  L */
    if (!($FDA2 == 0)) goto L5560;
    goto L55BC;
}

void draw_unit_detail() {
    if (fA_C) goto L561B;
    return fA_C;
}

void print_unit_stats() {
    format_print(mem[0], $6127);
    format_print(mem[0], $6132);
    format_print(mem[0], $613D);
    /* ldA.b[p] */
    format_print(0, $6148);
    /* ldA.b[p] */
    format_print(0, $6152);
    /* ldA.b[p] */
    format_print(0, $615C);
    return 0;
}

void inc_unit_field() {
    /* ldA.b[p] */
    mem[0] = (0 + 1);
    mem[0] = (mem[0] + (0 + 1));
    return (mem[0] + (0 + 1));
}

void list_castle_officers() {
    fA_B = 0;
    /* stA    g8 */
    goto L575B;
}

void list_castle_officers_b() {
    if (mem[fA_D]) goto L5780;
    /* ldA.b[p] */
    castle_field(0);
    /* ldA.b[p] */
    goto L5784;
}

void list_names() {
    if (!fA_C) goto L5831;
    fA_B = 0;
    /* addA   #i8 */
    fA_A = fA_D;
    goto L581B;
}

void show_lord_stats() {
    sub_439D(arg, 0);
    stat_add_cap_w($3E7, 0, 0);
    sub_439D(0, 0);
    stat_add_cap_w($3E7, 0, 0);
    sub_439D(0, 0);
    stat_add_cap_w($3E7, 0, 0);
    list_names($13, 0);
    rec_field_is_ff($13);
    if (!0) goto L583A;
    /* ldA.b[p] */
    castle_field(0);
    fA_B = 0;
    field_add_cap($64, 0);
    mem[$13] = 0;
    /* ldA.b[p] */
    mem[0] = 0;
    show_lord_info($13);
    return 0;
}

void adjust_lord_stat() {
    if (!fA_C) goto L588B;
    rec_idx_c039(0, 0);
    mem[ptr] = 0;
    rec_idx_c039(0, 0);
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
    if (!(0 == $FF)) goto L5945;
    goto L592D;
}

void scan_lords() {
    fA_9 = 0;
    fA_A = 0;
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
    lord_slot_refresh(0);
    if (!0) goto L5B31;
    /* ldA.b[p] */
    if ((0 & 0)) goto L5B9E;
    return 0;
}

void check_flag_c771() {
    if (!$C771) goto L5B56;
    return 0;
}

void show_indexed_msg() {
    sys_zero_word($10);
    set_word_51F2($19);
    format_print(mem[(((0 * 0) + (fA_D << 0)) + $6279)], s);
    return mem[(((0 * 0) + (fA_D << 0)) + $6279)];
}

void prompt_choice_window() {
    /* addA   #i16 */
    syscall_bridge[$C2]($17, (fA_C * $480), $24);
    draw_window($3AC, $13);
    fA_A = $FF;
    fA_B = 0;
    mem[$FFF9] = 0;
    mem[$51FE] = 0;
    mem[$51FC] = 0;
    fA_9 = 0;
    if (!fA_C) goto L5CAD;
    show_indexed_msg(0, (fA_C - 1));
    (fA_C - 1) = check_query_ne();
    if ((fA_C - 1)) goto L5C5B;
    fA_A = fA_B;
    /* swapAC */
    mem[$FFF9] = ($FFF9 ^ $480);
    draw_gauge_bar($FFF9, $FFF9);
    sys_wait_vblank();
    cursor_blink(0);
    fA_9 = 0;
    /* switch2 */
    /* op_80 */
    mem[$105C] = fA_0;
    /* op_F0 */
    fA_0 = 0;
    /* op_F0 */
    /* op_80 */
    (*fA_1)();
    fA_0 = fA_0;
    fA_A = $FF;
    anim_step($5C, fA_2);
    return fA_A;
}

void command_menu() {
    fA_A = $FF;
    rec_field_ne_ff($FDA4);
    if (!$FF) goto L5D60;
    /* ldA.b[p] */
    castle_field(0);
    goto L5D3B;
}

void draw_command_screen() {
    show_two_lords($FDA4);
    draw_unit_panel($FDA4);
    0 = command_menu();
    show_two_lords();
    0 = print_unit_stats();
    sys_div_calc_b();
    0 = draw_prompt_box();
    return 0;
}

void dispatch_command() {
    mem[$FDA6] = 0;
    call_overlay();
    return 0;
}

void command_main() {
    arg = draw_prompt_box();
    goto L5E96;
}
