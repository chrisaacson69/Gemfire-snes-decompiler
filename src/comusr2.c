
void entry() {
    arg = dispatch_action();
    return arg;
}

void iter_province_c039() {
    rec_ptr_c039($B);
    fA_B = $B;
    mem[$B] = $FF;
    mem[(fA_B + 1)] = $FF;
    mem[(fA_B + $3)] = $0;
    /* ldA.b[p] */
    mem[$FFFB] = (fA_B + $2);
    mem[(fA_B + $2)] = $FF;
    if (!($FFFB != $FF)) goto L6493;
    rec_ptr_c039($4, $FFFB);
    fA_A = $FFFB;
    mem[(fA_A + $2)] = $FF;
    return $FF;
}

void notify_province_lords() {
    lord_name_out_b($FFF6, $FFF6);
    fA_B = $0;
    /* ldA.b[p] */
    if (((fA_B + $FFF6) == $FF)) goto L6493;
    /* ldA.b[p] */
    rec_ptr_lord((fA_B + $FFF6));
    msg_dispatch((fA_B + $FFF6), (fA_B + $FFF6));
    if (!(fA_B + $FFF6)) goto L6411;
    return $1;
}

void start_battle() {
    arg = start_battle_screen();
    return arg;
}

void play_battle_anim() {
    arg = battle_anim_seq();
    return arg;
}

void build_unit_buffer() {
    fA_A = $C888;
    fA_8 = $0;
    fA_9 = $0;
    fA_B = $C0B1;
    goto L64E8;
}

void pack_unit_stats() {
    fA_B = $C888;
    fA_7 = $FF6C;
    fA_8 = $FF6C;
    fA_9 = $FF6C;
    fA_A = $FF6C;
    mem[$FF6C] = $0;
    if (!mem[fA_B]) goto L6586;
    fA_6 = mem[fA_B];
    /* ldA.b[p] */
    /* switch2 */
    fA_5 = fA_0;
    fA_5 = mem[fA_9];
    fA_4 = mem[fA_8];
    fA_3 = mem[fA_7];
    fA_7 = (fA_7 + $2);
    /* addA   #i8 */
    mem[(fA_7 + $2)] = fA_4;
    fA_8 = (fA_8 + $2);
    /* addA   #i8 */
    mem[(fA_8 + $2)] = fA_5;
    fA_9 = (fA_9 + $2);
    /* addA   #i8 */
    mem[(fA_9 + $2)] = fA_6;
    mem[fA_6] = fA_3;
    fA_B = (fA_B + $2);
    goto L6507;
}

void pick_unit_menu() {
    if (!$FDA0) goto L6544;
    /* ldC.w  L */
    if (!($FDA2 == 0)) goto L654A;
    goto L65B1;
}

void resolve_defection() {
    /* ldA.b[p] */
    rec_ptr_c039((fA_C + $E));
    fA_B = (fA_C + $E);
    /* ldA.b[p] */
    rec_ptr_c039((fA_D + $6));
    fA_A = (fA_D + $6);
    /* ldA.b[p] */
    if (fA_B) goto L662C;
    return $0;
}

void redistribute_forces() {
    /* ldA.b[p] */
    rec_ptr_c039((fA_C + $E));
    fA_B = (fA_C + $E);
    /* ldA.b[p] */
    rec_ptr_c039((fA_D + $E));
    fA_A = (fA_D + $E);
    /* ldA.b[p] */
    castle_field((fA_C + $E));
    fA_8 = (fA_C + $E);
    /* ldA.b[p] */
    castle_field((fA_D + $E));
    fA_7 = (fA_D + $E);
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_4 = (((fA_8 + $2) + (fA_8 + $3)) + (fA_8 + $4));
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_3 = (((fA_7 + $2) + (fA_7 + $3)) + (fA_7 + $4));
    /* ldA.b[p] */
    sub_5AB0((fA_C + $E));
    fA_2 = (fA_C + $E);
    /* ldA.b[p] */
    sub_5AB0((fA_D + $E));
    fA_1 = (fA_D + $E);
    /* ldA.b[p] */
    /* stA    g8 */
    /* stA    g8 */
    if (!(fC_3 < $0)) goto L688C;
    if (!((fC_1 - $0) < $A)) goto L6894;
    if (!(fA_2 < (fA_1 * $5))) goto L689E;
    if (!(fA_1 > $2)) goto L68A4;
    if (!$E2) goto L68A9;
    /* ldA.b[p] */
    lord_slot_refresh($8, $8, (fA_D + $E));
    if ((fA_D + $E)) goto L685C;
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$8] = (fA_C + $E);
    /* ldA.b[p] */
    mem[$8] = (fA_D + $E);
    if (!$E0) goto L68E0;
    /* stA    g8 */
    fA_6 = $C0B1;
    goto L68BC;
}

void assign_lord_field() {
    /* ldA.b[p] */
    castle_field(($FDA4 + $E));
    fA_A = ($FDA4 + $E);
    /* switch2 */
    /* op_99 */
    /* op_FD */
    mem[(fA_0 >= 0)] = $0;
    /* ldA.b[p] */
    mem[(fA_E + $F)] = ((fA_E + $F) & $FD);
    mem[$13] = mem[fA_A];
    mem[mem[fA_A]] = $13;
    rec_idx_lord($9, $9, $13);
    rec_field_get($9, $13, $13);
    set_rec_bits($9, $4, $13);
    return $13;
}

void draw_officer_detail() {
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_C + $E) == (fA_D + $E))) goto L6AD8;
    show_prompt($A, $7DCC);
    return $0;
}

void draw_officer_detail_b() {
    c0b1_name_out_b(arg);
    fA_A = arg;
    fA_9 = $0;
    /* ldA.b[p] */
    /* switch2 */
    fA_0 = sub_026A();
    /* sp_adj #i16 */
    /* op_B2 */
    fA_9 = (fA_9 + 1);
    fA_9 = (fA_9 + 1);
    fA_9 = (fA_9 + 1);
    draw_two($D, $6, $2);
    draw_window($D, $10, $2);
    draw_unit_status((fA_9 + 1), $6, $2);
    count_by_type($6, $1, (fA_9 + 1));
    if (!(fA_9 + 1)) goto L6ABF;
    print_string($BF0, $A, $7E4B);
    goto L6B04;
}

void check_unit_prompt() {
    rec_valid_chk($FDA4);
    if (arg) goto L6C20;
    show_prompt($7E9F);
    return $1;
}

void cmd_alliance() {
    fA_9 = $0;
    fA_A = $0;
    fA_B = $0;
    $0 = check_unit_prompt();
    if (!$0) goto L6C65;
    return $FF;
}

void cmd_negotiate() {
    /* ldA.b[p] */
    rec_ptr_c039(($FDA4 + $E));
    fA_B = ($FDA4 + $E);
    show_prompt(negotiate_what_n_defection_s);
    menu_select($B, $19, $2);
    fA_4 = ($FDA4 + $E);
    if (!(($FDA4 + $E) == $FF)) goto L6E21;
    return $FF;
}

void cmd_sabotage() {
    fA_A = $FDA4;
    show_prompt(sabotage_which_territory);
    select_lord($FDA4);
    fA_A = $FDA4;
    if ($FDA4) goto L6FCA;
    return $FF;
}

void resolve_annexation() {
    lord_name_out_b($C773, arg);
    fA_B = $0;
    /* ldA.b[p] */
    if (((fA_B + $C773) == $FF)) goto L7178;
    /* ldA.b[p] */
    rec_idx_lord((fA_B + $C773), (fA_B + $C773));
    if (!((fA_B + $C773) == top)) goto L71D2;
    msg_dispatch((((fA_B + $C773) == top) + $1), (((fA_B + $C773) == top) + $1));
    if (!(((fA_B + $C773) == top) + $1)) goto L71DB;
    return $1;
}

void cmd_plunder() {
    notify_province_lords($FDA4);
    if (arg) goto L7194;
    show_prompt($81A4);
    return $FF;
}

void map_scroll_fx() {
    sys_ptr_setup_b($CE, $E8, $0);
    arg = query_a($1, $0, $3003);
    fA_B = arg;
    if (arg) goto L72F3;
    arg = query_a();
    fA_B = arg;
    if (!arg) goto L72FA;
    sys_ptr_setup_b($CE, $E8, $0);
    sys_wait_vblank($0, $3003, $1);
    return fA_B;
}

void redraw_map() {
    arg = draw_layers_wrap_a();
    draw_map_units_b($1);
    arg = load_draw_map_gfx();
    draw_map_units_a($1);
    return arg;
}

void draw_view_panel() {
    arg = map_scroll_fx();
    if (!(arg == $8000)) goto L7391;
    draw_map_units_b($1);
    ((arg == $8000) + $3) = load_scene_gfx();
    ((arg == $8000) + $3) = draw_layers_wrap_b();
    draw_map_units_a($1);
    return $0;
}

void draw_view_panel_b() {
    /* ldA.b[p] */
    mem[$FFFD] = (fA_C + $E);
    /* stA    g8 */
    /* stA    g8 */
    fA_B = $C331;
    goto L7392;
}

void draw_view_panel_c() {
    /* ldA.b[p] */
    mem[$FFFB] = (fA_C + $E);
    build_unit_buffer($F, $FFFB);
    fA_6 = $FFFB;
    $FFFB = pack_unit_stats();
    $FFFB = redraw_map();
    if (!(fA_6 == $1)) goto L748F;
    goto L74CE;
}

void view_land_data() {
    /* ldA.b[p] */
    build_unit_buffer($F, (fA_C + $E));
    fA_9 = (fA_C + $E);
    (fA_C + $E) = pack_unit_stats();
    (fA_C + $E) = start_battle();
    (fA_C + $E) = draw_map_c_wrap();
    mem[$FDA2] = $0;
    if (!(fA_9 <= $8)) goto L7580;
    /* udivmod */
    goto L75C5;
}

void view_units_map() {
    arg = draw_map_c_wrap();
    sub_537A($1, $1, arg);
    fA_A = arg;
    if (fA_A) goto L7611;
    show_prompt($82E7);
    return fA_A;
}

void cmd_view() {
    fA_B = $FDA4;
    fA_A = $FDA4;
    show_prompt(view_which_territory);
    select_lord($FDA4);
    fA_B = $FDA4;
    if ($FDA4) goto L768A;
    show_two_lords($0, $FDA4, $1);
    /* ldC.w  L */
    if (!(fA_A != 0)) goto L7604;
    draw_unit_panel($FDA4);
    return $FF;
}

void cmd_appoint_ruler() {
    arg = check_unit_prompt();
    if (!arg) goto L7787;
    return $FF;
}

void cmd_entrust_territory() {
    show_prompt(which_one_n_entrust_cancel);
    menu_select($9, $19, $2);
    fA_B = arg;
    if (!(arg == $FF)) goto L79A9;
    return $FF;
}

void cmd_give_or_search() {
    if (!(mem[($FDA4 + $2)] >= $5)) goto L7A50;
    show_prompt($862D);
    return $FF;
}

void dispatch_action() {
    /* switch2 */
    fA_2 = fA_0;
    fA_F = (fA_0 + $D);
    (*mem[(($FDA8 << 0) + $8706)])();
    mem[fA_0] = mem[(($FDA8 << 0) + $8706)];
    return mem[(($FDA8 << 0) + $8706)];
}
