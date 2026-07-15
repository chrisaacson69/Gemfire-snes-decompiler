
void entry() {
    arg = postwar_sequence();
    return arg;
}

void clear_record_slots() {
    set_rec_bits(0);
    mem[0] = $FF;
    mem[0] = $FF;
    mem[0] = $FF;
    return $FF;
}

void settle_castle_owner() {
    rec_ptr_c039($B);
    fA_B = $B;
    mem[$B] = $FF;
    mem[(fA_B + 1)] = $FF;
    mem[0] = 0;
    /* ldA.b[p] */
    mem[$FFFB] = 0;
    mem[0] = $FF;
    if (!($FFFB != $FF)) goto L64D5;
    rec_ptr_c039($FFFB);
    fA_A = $FFFB;
    mem[0] = $FF;
    return $FF;
}

void settle_unit_troops() {
    rec_ptr_c0b1($B);
    fA_A = $B;
    fA_9 = 0;
    fA_B = $C039;
    goto L64AF;
}

void set_castle_field_0d() {
    rec_ptr_c039($B);
    fA_B = $B;
    mem[(fA_B + 1)] = $D;
    return $D;
}

void apply_troop_losses() {
    /* ldA.b[p] */
    mem[0] = (0 & $FD);
    mem[0] = $FF;
    mem[0] = (0 >> $FD);
    mem[0] = (0 >> $FD);
    mem[0] = 0;
    mem[0] = 0;
    mem[0] = 0;
    mem[0] = 0;
    fA_A = 0;
    /* addA   #i8 */
    fA_B = fA_C;
    goto L6543;
}

void apply_troop_losses_b() {
    if (!fA_C) goto L64D5;
    if (!fA_D) goto L64D9;
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_B = ((0 + 0) + 0);
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_A = ((0 + 0) + 0);
    if (!(fC_A <= 0)) goto L64FD;
    goto L6582;
}

void tally_army_casualties() {
    /* ldA.b[p] */
    mem[$FFFB] = 0;
    fA_B = 0;
    /* stA    g8 */
    fA_A = $C0B1;
    goto L65C2;
}

void draw_lord_info_panel() {
    c0b1_name_out_b(arg);
    fA_B = arg;
    arg = draw_two_wrap();
    draw_unit_status(0);
    c0b1_name_out(0);
    format_print(0, $80C4);
    format_print(0, $80CB);
    draw_cursor_sprite();
    /* ldA.b[p] */
    format_print(0, $80D6);
    draw_cursor_sprite();
    /* ldA.b[p] */
    format_print(0, $80E1);
    draw_cursor_sprite();
    /* ldA.b[p] */
    format_print(0, $80EC);
    draw_cursor_sprite();
    print_string($80F6);
    return 0;
}

void select_successor() {
    /* ldA.b[p] */
    mem[$FF77] = 0;
    /* stA    g16 */
    fA_9 = $FF78;
    fA_A = 0;
    mem[$FF78] = 0;
    /* stA    g16 */
    /* stA    g16 */
    fA_B = $C0B1;
    goto L66A0;
}

void check_succession() {
    /* ldA.b[p] */
    lord_slot_refresh(0);
    if (!0) goto L67EB;
    select_successor(0);
    goto L677F;
}

void or_record_field() {
    /* ldA.b[p] */
    /* ldA.b[p] */
    mem[0] = (0 | 0);
    mem[0] = 0;
    return 0;
}

void battle_scene_refresh() {
    fA_B = 0;
    sys_set_mode38(0);
    if (!(0 & 0)) goto L675E;
    sys_wait_vblank();
    fA_B = (fA_B - 1);
    if ((0 <= 0)) goto L679F;
    anim_step($28);
    anim_step($28, $30);
    sys_wait_vblank();
    sys_screen_off();
    syscall_bridge();
    syscall_bridge();
    syscall_bridge();
    return 0;
}

void setup_postwar_screen() {
    if ($FF20) goto L6822;
    $FF20 = chk_c028_c029();
    if (!$FF20) goto L6806;
    0 = battle_scene_refresh();
    0 = load_scene_gfx();
    0 = draw_main_screen();
    0 = gfx_config_bg();
    0 = chk_c028_c029();
    if (!0) goto L682C;
    show_msg_4696();
    draw_map_units_a();
    mem[$FF20] = 0;
    0 = list_lords();
    0 = draw_prompt_box();
    return 0;
}

void refresh_map_scene() {
    mem[$FF20] = 0;
    if ($FF1E) goto L683E;
    if (!$FF1C) goto L68A4;
    mem[$FF20] = 0;
    fA_B = 0;
    fA_B = (fA_B + 1);
    if ((fA_B >= $64)) goto L6844;
    (fA_B >= $64) = battle_scene_refresh();
    (fA_B >= $64) = load_draw_map_gfx();
    (fA_B >= $64) = load_scene_gfx();
    (fA_B >= $64) = gfx_config_bg();
    show_msg_4696();
    draw_map_units_a();
    goto L6874;
}

void draw_and_print_8163() {
    sys_set_scroll($1C);
    print_string($8163);
    return 0;
}

void draw_list_with_title() {
    arg = draw_and_print_8163();
    fA_A = $FFBB;
    /* ldA.b[p] */
    mem[$FFFB] = fA_C;
    if ((0 == 0)) goto L68AE;
    if ($FFFB) goto L68D7;
    mem[$FFFB] = 0;
    leaf_28AE($FFBB);
    fA_B = $FFBB;
    /* addA   #i8 */
    mem[$51F2] = (fC_B - 0);
    fA_A = $FFBB;
    print_string($FFBB);
    print_string($816B);
    goto L68E0;
}

void format_ctrl_string() {
    fA_B = $D;
    expand_ctrl_string(draw_list_with_title, $D, $D);
    return $D;
}

void resolve_combat_spoils() {
    mem[$FF00] = $C7DB;
    mem[$FF01] = (0 ^ 0);
    mem[$C884] = mem[$C7E5];
    mem[$C886] = mem[$C7E7];
    mem[$FF02] = $C7E5;
    mem[$FF04] = $C7E7;
    mem[$FF12] = mem[0];
    mem[$FF14] = mem[0];
    /* ldA.b[p] */
    castle_field(0);
    mem[$FF0A] = 0;
    /* ldA.b[p] */
    castle_field(0);
    mem[$FF0C] = 0;
    /* ldA.b[p] */
    rec_ptr_lord(0);
    mem[$FF06] = 0;
    /* ldA.b[p] */
    rec_ptr_lord(0);
    mem[$FF08] = 0;
    mem[$FF0E] = mem[(($FF00 << 0) + $FF0A)];
    mem[$FF10] = mem[(($FF01 << $FF0A) + $FF0A)];
    mem[$FF16] = mem[(($FF00 << $FF0A) + $FF12)];
    mem[$FF18] = mem[(($FF01 << $FF12) + $FF12)];
    /* ldA.b[p] */
    lord_slot_refresh(0);
    mem[$FF1C] = 0;
    /* ldA.b[p] */
    lord_slot_refresh(0);
    mem[$FF1E] = 0;
    if (!(0 == $FF12)) goto L6995;
    field_add_cap($64, 0);
    goto L69E0;
}

void draw_battle_report() {
    draw_two($12);
    syscall_bridge[$809E]($20, $30, $7E);
    /* addA   #i16 */
    sys_dma_vram_hi_b($1A, (fA_C * $A00), $50);
    draw_window($1A4);
    if (!(0 >= $A00)) goto L6A69;
    show_msg_465c(0);
    return 0;
}

void announce_battle_results() {
    set_byte_51F6();
    0 = refresh_map_scene();
    c0b1_name_out($FF0C);
    shift_bytes(0, $FFF0);
    c0b1_name_out($FF0A);
    shift_bytes($FFF0, $FFE1);
    rec_idx_lord($C884);
    mem[$FFFF] = ($FFE1 + 1);
    lord_name_out($C884);
    shift_bytes(($FFE1 + 1), $FFD2);
    if (!mem[(($FF00 << 0) + $FF1C)]) goto L6A66;
    draw_battle_report();
    if (!(0 == $FF1C)) goto L6A4B;
    build_unit_label($FFD2, $FFFF, $FF0C);
    goto L6B03;
}

void apply_defender_casualties() {
    fA_8 = 0;
    fA_7 = 0;
    goto L6BEB;
}

void report_lord_fates() {
    lord_name_out_b($C773, arg);
    fA_3 = $FFF0;
    fA_0 = 0;
    /* stA    g8 */
    goto L6C3D;
}

void resolve_lord_fates() {
    if ($C7DF) goto L6C94;
    if (!$C7DB) goto L6C11;
    report_lord_fates($C884);
    goto L6C91;
}

void draw_unit_gain_panel() {
    /* ldA.b[p] */
    mem[$FFFF] = fA_C;
    /* ldA.b[p] */
    rec_ptr_unit($FFFE, fA_C);
    /* addA   #i8 */
    name_output(fA_C);
    mem[$FFFE] = (0 >> 0);
    if (!($FFFF == $16)) goto L6D2F;
    goto L6D1F;
}

void award_gained_units() {
    /* stA    g8 */
    /* stA    g8 */
    goto L6E2D;
}

void draw_unit_stats_row() {
    draw_two($12);
    draw_unit_status(0);
    draw_cursor_sprite($10);
    draw_cursor_sprite($10);
    draw_cursor_sprite($10);
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    format_print(0, 0, $834B);
    c0b1_name_out(0, 0);
    format_print(0, $8360);
    return 0;
}

void draw_unit_stats_row_b() {
    /* ldA.b[p] */
    if (!(0 == 0)) goto L6E44;
    /* ldA.b[p] */
    lord_slot_refresh(0);
    if (!0) goto L6E44;
    return $65;
}

void reassign_captured_units() {
    /* ldA.b[p] */
    mem[$FFBB] = 0;
    /* stA    g8 */
    fA_A = $FFBE;
    /* stA    g8 */
    fA_B = $C331;
    goto L6F2B;
}

void settle_castle_capture() {
    name_output($82, $C888, $C88A);
    reassign_captured_units(arg);
    fA_B = arg;
    if (fA_B) goto L701D;
    return 0;
}

void transfer_conquered_castle() {
    /* ldA.b[p] */
    mem[$FFF5] = 0;
    rec_ptr_c039($FFF5);
    fA_B = $FFF5;
    /* ldA.b[p] */
    mem[$FFF4] = 0;
    rec_ptr_c039($FFF4);
    fA_A = $FFF4;
    province_name_ptr($FFF5);
    shift_bytes($FFF5, $FFD6);
    province_name_ptr($FFF4);
    shift_bytes($FFF4, $FFE5);
    /* ldA.b[p] */
    mem[0] = (0 & $EF);
    /* ldC.w  L */
    if (!($FF18 == $EF)) goto L7081;
    show_prompt_str($FFD6, $83B0);
    show_prompt_str($FFE5, $83DB);
    if (!mem[(($FF00 << $EF) + $FF1C)]) goto L70FF;
    award_gained_units(0, 0);
    or_record_field(0, 0);
    settle_castle_owner($FFF5);
    /* stA    g8 */
    fA_9 = $C0B1;
    goto L715F;
}

void transfer_captured_castle() {
    /* ldA.b[p] */
    rec_ptr_c039(0);
    fA_B = 0;
    /* ldA.b[p] */
    rec_ptr_c039(0);
    fA_A = 0;
    c0b1_name_out($FF18);
    show_prompt_str(0, $8418);
    /* ldC.w  L */
    if (!($FF18 == 0)) goto L71DC;
    reassign_captured_units($FF10);
    fA_9 = 0;
    if (0) goto L725E;
    if (!mem[(($FF00 << 0) + $FF1C)]) goto L7283;
    award_gained_units(0, 0);
    or_record_field(0, 0);
    /* ldA.b[p] */
    settle_castle_owner(0);
    set_rec_bits($FF10);
    return 0;
}

void resolve_conquest_aftermath() {
    /* ldA.b[p] */
    rec_ptr_c039(0);
    fA_B = 0;
    /* ldA.b[p] */
    rec_ptr_c039(0);
    fA_A = 0;
    /* ldA.b[p] */
    mem[0] = (0 & $EF);
    rec_idx_c0b1($FF10);
    mem[$FFEC] = (0 & $EF);
    c0b1_name_out($FF18);
    show_prompt_str((0 & $EF), $8437);
    /* ldC.w  L */
    if (!($FF18 == $EF)) goto L7382;
    settle_castle_capture($FF10);
    fA_6 = 0;
    if (!fA_6) goto L72CE;
    /* ldA.b[p] */
    province_name_ptr(0);
    c0b1_name_out(0, 0);
    show_prompt_str(0, $8439);
    rec_idx_c0b1(0);
    mem[$FFEB] = 0;
    /* ldA.b[p] */
    rec_ptr_lord(0);
    fA_3 = 0;
    /* ldA.b[p] */
    set_castle_field_0d($FFEB, 0);
    set_rec_bits(0);
    mem[0] = $FF;
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!(0 < 0)) goto L73E1;
    /* ldA.b[p] */
    goto L737C;
}

void browse_battle_units() {
    fA_A = $C888;
    fA_B = $FF18;
    goto L74A3;
}

void dispatch_battle_outcome() {
    if (!mem[(($FF01 << 0) + $FF1C)]) goto L75C3;
    if (!fA_C) goto L757A;
    goto L75CE;
}

void show_unit_casualties() {
    if (!$FF1A) goto L76F7;
    if (!mem[(($FF00 << 0) + $FF1C)]) goto L765E;
    goto L76C1;
}

void award_lord_gains() {
    /* ldA.b[p] */
    mem[0] = 0;
    mem[$C884] = $FF16;
    if (!(0 == 0)) goto L7821;
    /* ldA.b[p] */
    mem[0] = (0 & $FD);
    if (!$FF16) goto L7848;
    rec_idx_lord($C884);
    rec_field_get(0, $FF16);
    show_lord_info($C884);
    if (!$C7DF) goto L7930;
    rec_field_is_ff($C7DF);
    if (!0) goto L78BB;
    field_add_cap($64, 0);
    /* ldA.b[p] */
    mem[0] = 0;
    mem[$C7DF] = $FF18;
    if (!$FF18) goto L7954;
    rec_idx_lord($C7DF);
    rec_field_get(0, $FF18);
    goto L796E;
}

void list_flagged_names() {
    fA_A = 0;
    /* addA   #i8 */
    fA_B = fA_C;
    goto L79B7;
}

void clamp_records_field() {
    fA_A = 0;
    /* addA   #i8 */
    fA_B = fA_C;
    goto L79F7;
}

void update_lord_stats() {
    fA_A = 0;
    /* addA   #i8 */
    fA_B = fA_C;
    goto L7A37;
}

void adjust_lord_stats() {
    if ($C7DB) goto L7AC4;
    fA_B = 0;
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto L7AC2;
    /* ldA.b[p] */
    if (!(0 >= $FF)) goto L7AC9;
    if (!mem[(fA_B + 1)]) goto L7ACF;
    list_flagged_names(0, $C884);
    fA_B = 0;
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto L79FA;
    /* ldA.b[p] */
    if (!(0 >= $FF)) goto L7A01;
    if (!mem[(fA_B + 1)]) goto L7A07;
    if (!$C7DF) goto L7A4C;
    calc_c_loop($C7DF);
    if (!(0 >= $FF)) goto L7A59;
    calc_c_loop($C7DF);
    if (!(0 >= $FF)) goto L7A54;
    goto L7B7D;
}

void settle_lord_rewards() {
    mem[0] = mem[0];
    mem[0] = mem[0];
    /* stA    g8 */
    lord_name_out_b($C773, $C884);
    if (!$C7DF) goto L7B86;
    /* stA    g8 */
    /* ldA.b[p] */
    if (!(($EF + $C773) != $FF)) goto L7B97;
    /* ldA.b[p] */
    rec_ptr_lord(($EF + $C773));
    /* ldC.w  L */
    if (!(($EF + $C773) == $C773)) goto L7BFB;
    /* stA    g8 */
    if (!(0 == $C773)) goto L7BE7;
    if ($ED) goto L7C2E;
    set_flag_51F6(mem[0]);
    /* udivmod */
    sub_439D(0, 0);
    set_flag_51F6(mem[0]);
    /* udivmod */
    sub_439D(0, 0);
    goto L7CE2;
}

void draw_captive_lord_panel() {
    c0b1_name_ptr($FFFD, $FFFD);
    name_output(0);
    draw_two($10);
    draw_window($150);
    draw_unit_status(0);
    c0b1_name_out(0);
    format_print(0, $878B);
    c0b1_name_out_b(0);
    format_print(0, $8792);
    draw_cursor_sprite();
    /* ldA.b[p] */
    format_print(0, $879D);
    draw_cursor_sprite($10);
    /* ldA.b[p] */
    format_print(0, $87A8);
    draw_cursor_sprite();
    /* ldA.b[p] */
    format_print(0, $87B3);
    draw_cursor_sprite($10);
    format_print($87BD);
    format_print(mem[(((0 & 0) << 0) + $8720)], $87C5);
    return mem[(((0 & 0) << 0) + $8720)];
}

void process_captured_lords() {
    mem[0] = 0;
    fA_A = 0;
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    fA_9 = $C0B1;
    fA_8 = $FFBA;
    goto L7ED8;
}

void postwar_sequence() {
    arg = resolve_combat_spoils();
    arg = announce_battle_results();
    arg = apply_defender_casualties();
    arg = resolve_lord_fates();
    arg = show_unit_casualties();
    arg = settle_lord_rewards();
    fA_B = $C888;
    if (mem[fA_B]) goto L8092;
    draw_two($10);
    draw_window($150);
    draw_window($150, $12);
    0 = draw_prompt_box();
    if (!(0 == 0)) goto L8001;
    /* op_80 */
    mem[$C771] = 0;
    if (!$C7DC) goto L8001;
    /* op_80 */
    if ($FF1C) goto L8087;
    if (!$FF1E) goto L8017;
    /* op_80 */
    0 = classify_c007();
    show_msg_465c(0);
    return 0;
}
