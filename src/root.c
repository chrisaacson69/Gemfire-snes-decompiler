
void entry() {
    arg = main();
    return arg;
}

void gfx_config_bg() {
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $4510);
    sys_copy_c($100, $0, $4510);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $4510);
    sys_copy_c($100, $80, $4510);
    return $378E;
}

void build_hdma_tbl() {
    /* stA    g16 */
    mem[$FEFE] = $3;
    /* stA    g16 */
    mem[$FEFE] = $9;
    /* stA    g16 */
    mem[$FEFE] = $69;
    /* stA    g16 */
    mem[$FEFE] = $70;
    /* stA    g16 */
    mem[$FEFE] = $79;
    /* stA    g16 */
    mem[$FEFE] = $8;
    /* stA    g16 */
    mem[$FEFE] = $22;
    /* stA    g16 */
    mem[$FEFE] = $0;
    sys_set_bg_mode($FF00);
    return $FF00;
}

void load_bdata_bgmap() {
    sys_find_module(bdata);
    mem[$450E] = arg;
    sys_find_module(bg_map);
    mem[$4510] = arg;
    return arg;
}

void tile_fill_loop() {
    fA_9 = (fA_E + $13);
    goto L210E;
}

void clear_two_regions() {
    tile_fill_loop(arg, arg, $1);
    tile_fill_loop(arg, arg, $2);
    return arg;
}

void setup_oam_sprites() {
    sys_clear_oam();
    sys_screen_off();
    sys_vram_setaddr_3($FDE0, $1, $3);
    sys_vram_setaddr_3($FC00, $1, $4);
    sys_vram_setaddr_3($FC20, $1, $5);
    sys_vram_setaddr_3($FDA0, $1, $6);
    sys_vram_setaddr_3($FDC0, $1, $7);
    sys_vram_setaddr_3($FD60, $1, $8);
    sys_vram_setaddr_3($FD80, $1, $9);
    sys_vram_setaddr_3($FE00, $1, $A);
    sys_vram_setaddr_3($FE20, $1, $B);
    sys_vram_setaddr_3($FE40, $1, $C);
    sys_vram_setaddr_3($FE60, $1, $D);
    clear_two_regions($40, $0, $0);
    sys_screen_on($1B, $1B, $20);
    sys_color_math($E0, $0, $0);
    sys_set_layers($1B, $17, $17);
    sys_set_scroll($0, $0, $1);
    sys_set_scroll($0, $0, $2);
    sys_set_scroll($0, $0, $3);
    return arg;
}

void root_init() {
    arg = build_hdma_tbl();
    sys_screen_on();
    arg = load_bdata_bgmap();
    arg = setup_oam_sprites();
    return arg;
}

void chk_c028_c029() {
    if (!($C028 == $FF)) goto L225B;
    fA_2 = ($C028 == $FF);
    if (($C029 == $FF)) goto L2237;
    goto L2238;
}

void lord_slot_refresh() {
    if (!($B != $FF)) goto L22A7;
    fA_2 = ($B != $FF);
    if (($C028 == $B)) goto L2264;
    if (($C029 == $B)) goto L2264;
    goto L2265;
}

void find_officer() {
    fA_B = $0;
    /* ldA.b[p] */
    if (!((fA_B + $C028) == $B)) goto L22F9;
    fA_2 = ((fA_B + $C028) == $B);
    return fA_B;
}

void load_check() {
    call_overlay($1, $2);
    if (!$C771) goto L2238;
    fA_2 = $C771;
    return $C771;
}

void screen_flip() {
    sys_screen_off();
    sys_sound_load($A, $8000);
    sys_screen_on();
    sys_wait_vblank($1);
    return arg;
}

void main() {
    arg = root_init();
    arg = screen_flip();
    call_overlay($1, $F);
    arg = gfx_config_bg();
    arg = load_scene_gfx();
    call_overlay($1, $0);
    mem[$C771] = $0;
    $0 = load_check();
    goto L22E4;
}

void show_record_text() {
    goto L2311;
}

void print_field() {
    sys_mem_op_c($F, $F, $7E);
    return $F;
}

void parse_num() {
    fA_B = $0;
    fA_A = $1;
    goto L233A;
}

void shift_bytes() {
    fA_B = fA_C;
    fA_C = (fA_C + 1);
    fA_D = (fA_D + 1);
    /* ldA.b[p] */
    mem[((fA_C + 1) - 1)] = ((fA_D + 1) - 1);
    if (((fA_D + 1) - 1)) goto L2398;
    return fA_B;
}

void parse_num_b() {
    fA_B = fA_C;
    /* ldA.b[p] */
    if (!fA_C) goto L236D;
    fA_3 = fA_C;
    fA_C = (fA_C + 1);
    goto L23AF;
}

void scan_bytes() {
    fA_B = fA_C;
    goto L23D7;
}

void clamp_idx_0B() {
    if (!($61 > $B)) goto L23F0;
    fA_4 = ($61 > $B);
    if (!($B > $7A)) goto L23F9;
    fA_4 = ($B > $7A);
    /* addA   #i8 */
    goto L2404;
}

void min_u() {
    if (!(fC_D >= 0)) goto L2423;
    fA_4 = (fC_D >= 0);
    goto L2415;
}

void stat_add_cap() {
    if (!(fC_D <= 0)) goto L2445;
    fA_4 = (fC_D <= 0);
    goto L2426;
}

void stat_add_cap_w() {
    min_u(arg, arg, (fC_D + 0));
    mem[ptr] = (fC_D + 0);
    return (fC_D + 0);
}

void field_add_cap() {
    /* ldA.b[p] */
    min_u(arg, $F, (fA_C + $D));
    mem[ptr] = (fA_C + $D);
    return (fA_C + $D);
}

void field_sub() {
    /* ldA.b[p] */
    min_u($D, fA_C);
    /* ldA.b[p] */
    mem[fA_C] = (fA_C - fA_C);
    return (fA_C - fA_C);
}

void calc_stat_capped() {
    if (fA_C) goto L247A;
    if (fA_D) goto L247A;
    return $32;
}

void calc_power_cap() {
    if (fA_D) goto L24A2;
    if (fA_F) goto L24A2;
    return $0;
}

void calc32_weighted() {
    if (fA_D) goto L24EC;
    if (fA_F) goto L24EC;
    return $0;
}

void set_flag_51F6() {
    if (!(fA_C >= $2)) goto L2559;
    fA_5 = (fA_C >= $2);
    return $0;
}

void check_flag_ge() {
    set_flag_51F6($64);
    return (fC_C >= 0);
}

void set_word_51F2() {
    mem[$51F2] = fA_C;
    mem[$51F4] = fA_D;
    return fA_D;
}

void set_byte_51F6() {
    mem[$51F6] = (fA_C & $F);
    return (fA_C & $F);
}

void set_word_4516() {
    mem[$4516] = (fA_C & $7F);
    return (fA_C & $7F);
}

void set_cursor_bounds() {
    if (!(fA_C <= $7F)) goto L25F4;
    fA_5 = (fA_C <= $7F);
    goto L257E;
}

void query_a() {
    sys_get_var($0);
    fA_B = arg;
    if (!fA_B) goto L2551;
    fA_5 = fA_B;
    goto L25B1;
}

void check_query_ne() {
    arg = query_a();
    return (arg != $0);
}

void cursor_move() {
    arg = check_query_ne();
    fA_A = arg;
    fA_B = ((fC_C * 0) * $18);
    goto L25F0;
}

void print_string() {
    /* stA    g16 */
    /* stA    g16 */
    /* stA    g16 */
    /* stA    g16 */
    /* stA    g16 */
    /* stA    g16 */
    /* stA    g16 */
    goto L26F6;
}

void tbl_lookup_d0() {
    fA_B = $0;
    goto L28A1;
}

void leaf_28AE() {
    fA_B = $0;
    goto L292F;
}

void minmax32() {
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    if (!fA_0) goto L29B1;
    fA_9 = fA_0;
    mem[fA_C] = (mem[fA_C] + 1);
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    mem[((mem[fA_C] + 1) - 1)] = fA_0;
    return $1;
}

void expand_ctrl_string() {
    /* stA    g8 */
    /* stA    g8 */
    goto L29E7;
}

void format_print() {
    fA_B = $D;
    expand_ctrl_string(print_string, $D, $D);
    return $D;
}

void flag_or() {
    sys_get_var($1);
    sys_get_var(arg, $0);
    return (arg | top);
}

void cursor_blink() {
    if (!($51FC == $1)) goto L2B78;
    fA_B = ($51FC == $1);
    if ($51FE) goto L2BCC;
    fA_C = (fA_C - 1);
    if (!((fA_C - 1) + 1)) goto L2B85;
    fA_B = ((fA_C - 1) + 1);
    ((fA_C - 1) + 1) = flag_or();
    if ((fC_D != $1)) goto L2BCC;
    sys_wait_vblank($1);
    goto L2BB3;
}

void poll_cursor() {
    sys_ptr_setup_b($CE, $E8, $0);
    arg = query_a($1, $0, $3003);
    if (arg) goto L2BF2;
    arg = query_a();
    if (!arg) goto L2BF5;
    fA_B = arg;
    sys_ptr_setup_b($CE, $E8, $0);
    sys_wait_vblank($0, $3003, $1);
    return arg;
}

void fill_ascii_zero() {
    goto L2C29;
}

void num_to_string() {
    fA_B = fA_C;
    /* ldA.b[p] */
    if ((fA_B == $20)) goto L2C66;
    /* ldA.b[p] */
    if ((fA_B == $9)) goto L2C66;
    /* op_B7 */
    /* op_B7 */
    /* ldA.b[p] */
    if (($30 > fA_B)) goto L2C6B;
    /* op_B7 */
    return ($30 > fA_B);
}

void num_to_string_b() {
    /* op_B7 */
    /* op_B7 */
    goto L2CA4;
}

void prompt_range() {
    show_prompt_str(arg, arg, s_d_d);
    num_to_string_b(arg, arg, arg);
    return arg;
}

void menu_select() {
    fA_9 = ($13 - 1);
    fA_7 = $3006;
    fA_8 = $3007;
    if ($5202) goto L2FE4;
    mem[$5204] = fA_C;
    mem[$5206] = fA_D;
    fA_D = check_query_ne();
    if (fA_D) goto L2FE4;
    fA_A = $0;
    mem[$51FE] = $0;
    mem[$51FC] = $0;
    /* swapAC */
    fA_7 = (fA_7 ^ 0);
    /* swapAC */
    fA_8 = (fA_8 ^ 0);
    if (fA_E) goto L3018;
    goto L3014;
}

void menu_select_wrap() {
    menu_select($4, (fA_C + 1), (fA_C + 1));
    return (fA_C + 1);
}

void yea_nay_menu() {
    fA_B = $51F2;
    fA_A = $51F4;
    print_string(yea_nay);
    menu_select($5, $51F4, $51F4);
    if ($51F4) goto L3141;
    return $1;
}

void confirm_dialog() {
    show_prompt(arg);
    arg = yea_nay_menu();
    return arg;
}

void select_lord() {
    lord_altname_ptr(arg);
    /* addA   #i8 */
    /* ldA.b[p] */
    mem[$FFFD] = arg;
    lord_altname_ptr(arg);
    /* addA   #i8 */
    /* ldA.b[p] */
    mem[$FFFC] = arg;
    /* stA    g8 */
    mem[$51FE] = $0;
    mem[$51FC] = $0;
    /* stA    g8 */
    /* stA    g8 */
    $3009 = check_query_ne();
    if ($3009) goto L3180;
    /* swapAC */
    /* stA    g8 */
    /* swapAC */
    /* stA    g8 */
    /* addA   #i8 */
    sys_build_oam(((($FFFC + $3) * $3) + $3), (($FFFD * $3) + $4), $0);
    sys_wait_vblank($2, $1, $3);
    cursor_blink($FFF5, $F9, $A);
    /* stA    g8 */
    if (!$F9) goto L319B;
    mem[$F9] = $1;
    /* switch2 */
    /* op_80 */
    /* op_EF */
    /* op_80 */
    fA_A = fA_8;
    if (!$5200) goto L322D;
    fA_B = $0;
    sys_clear_oam_range($5200, $2, $0);
    mem[(fA_8 + $D)] = $1;
    return fA_B;
}

void draw_two() {
    sys_vram_write_b(arg, arg, $1);
    sys_vram_write_b(arg, arg, $3);
    return arg;
}

void draw_obj() {
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $4510);
    sys_copy_block($FFFE, $0, $4510);
    return fA_B;
}

void draw_obj_decomp() {
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $4510);
    sys_copy_block($FFFE, $0, $4510);
    sys_decompress($FFFE, $FFFE, $0);
    return $FFFE;
}

void anim_step() {
    goto L3329;
}

void draw_window() {
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $4510);
    sys_copy_d($13, $13, $15);
    return $15;
}

void draw_status_panel() {
    if (!(fA_E >= $22)) goto L33CC;
    goto L3380;
}

void draw_map_cell() {
    /* addA   #i8 */
    /* addA   #i16 */
    sys_vram_setaddr_3((fA_E * $3C0), $1E, $20);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($14, $0, $4510);
    sys_multiply(((fA_D * $3) - 1), (fA_C * $3), $8);
    return (fA_C * $3);
}

void draw_unit_status() {
    rec_idx_c0b1(arg, arg);
    draw_status_panel(arg, arg, arg);
    return arg;
}

void draw_prompt_box() {
    sys_vram_write_b($17, $2, $3);
    print_string($4, $1C, $451C);
    return arg;
}

void show_prompt() {
    arg = draw_prompt_box();
    print_string(arg);
    return arg;
}

void show_prompt_str() {
    arg = draw_prompt_box();
    fA_B = $D;
    expand_ctrl_string(print_string, $D, $D);
    return $D;
}

void classify_c007() {
    /* udivmod */
    /* switch2 */
    return $0;
}

void show_date() {
    format_print(mem[((($C007 - 1) << 0) + eaefekepeueze_edeienesejan)], $C005, $4578);
    return $C005;
}

void show_lord_info() {
    lord_altname_ptr(arg);
    /* addA   #i8 */
    /* ldA.b[p] */
    mem[$FFFF] = arg;
    lord_altname_ptr(arg);
    /* addA   #i8 */
    /* ldA.b[p] */
    mem[$FFFE] = arg;
    rec_field_is_ff(arg);
    if (arg) goto L34B5;
    /* ldA.b[p] */
    mem[$FFFD] = (fA_C + $E);
    /* addA   #i16 */
    /* stA    g8 */
    goto L34BA;
}

void list_lords() {
    sys_vram_setaddr_1($8000, $1E, $A4);
    fA_B = $0;
    fA_A = $C331;
    goto L34FB;
}

void draw_status_bar() {
    arg = show_date();
    arg = list_lords();
    return arg;
}

void load_scene_gfx() {
    sys_decompress($12, $BE42, $0);
    sys_vram_setaddr_1($0, $124, $12E);
    sys_decompress($12, $D8CC, $0);
    sys_vram_setaddr_1($0, $20, $252);
    sys_decompress($12, $DA3B, $0);
    sys_vram_setaddr_1($0, $16, $272);
    sys_decompress($12, $DB01, $0);
    sys_vram_setaddr_1($0, $24, $288);
    sys_decompress($12, $DC87, $0);
    sys_vram_setaddr_1($0, $9, $2AC);
    sys_decompress($12, $DD85, $0);
    sys_vram_setaddr_1($0, $6, $2B5);
    sys_decompress($12, $DE42, $0);
    sys_vram_setaddr_1($0, $42, $2BB);
    sys_decompress($12, $B9D0, $0);
    sys_vram_setaddr_1($0, $A, $12);
    sys_vram_setaddr_1($8460, $48, $E6);
    sys_vram_setaddr_1($9060, $14, $84);
    return arg;
}

void draw_main_screen() {
    draw_window($20, $0, $0);
    draw_window($F, $3, $10);
    draw_window($C, $1, $12);
    draw_window($D, $1, $2);
    draw_window($E, $0, $11);
    draw_window($F, $0, $1);
    arg = draw_status_bar($1, $7B8, $17);
    return arg;
}

void draw_panel_a() {
    /* addA   #i16 */
    sys_vram_setaddr_1((fA_E * $180), $C, $98);
    draw_window($3, (fA_E * $180), (fA_E * $180));
    return (fA_E * $180);
}

void draw_province_info() {
    draw_two($D, $1, $2);
    draw_window($D, $5, $2);
    rec_field_is_ff($150, $1, arg);
    if (!arg) goto L364F;
    print_string($1, arg, $458A);
    goto L36C7;
}

void show_ruler_title() {
    count_by_type(arg);
    if (!arg) goto L36DB;
    print_string(arg, $45A8);
    goto L370C;
}

void draw_two_wrap() {
    draw_two($D, $6, $2);
    return arg;
}

void draw_cursor_sprite() {
    if (!(fA_E >= $10)) goto L3770;
    if (!(fA_E < $C)) goto L3768;
    sys_vram_setaddr_1($8D60, $18, $6B);
    goto L3758;
}

void draw_unit_panel() {
    draw_province_info(arg);
    arg = draw_two_wrap();
    rec_field_is_ff(arg);
    if (arg) goto L37FA;
    /* ldA.b[p] */
    castle_field((fA_C + $E));
    fA_B = (fA_C + $E);
    rec_field_ne_ff((fA_C + $E));
    if (!(fA_C + $E)) goto L3728;
    draw_unit_status((fA_C + $E), $6, $2);
    show_ruler_title((fA_C + $E), $0, (fA_C + $E));
    c0b1_name_out((fA_C + $E));
    format_print((fA_C + $E), $45C9);
    goto L37F4;
}

void draw_scaled() {
    sys_vram_setaddr_3($FA00, $1C, $20);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($1A, $0, $4510);
    sys_multiply(((fA_D * $3) - 1), (fA_C * $3), (((fA_E << $3) << $3) + $8));
    return (((fA_E << $3) << $3) + $8);
}

void load_draw_gfx_a() {
    if (!(fA_E == $7)) goto L38CB;
    sys_decompress($12, $BAC1, $0);
    sys_vram_setaddr_1($0, $10, $1C);
    goto L3912;
}

void draw_panel_b() {
    /* addA   #i16 */
    sys_vram_setaddr_1((fA_C * $280), $14, $3C8);
    draw_window($5, $D, $9);
    return (fA_C * $280);
}

void draw_icon() {
    /* ldA.b[p] */
    /* addA   #i16 */
    sys_vram_setaddr_1(((((((fA_E + $4627) << $4627) << $4627) << $4627) << $4627) * $5), $10, $1C);
    draw_window($4, ((((((fA_E + $4627) << $4627) << $4627) << $4627) << $4627) * $5), ((((((fA_E + $4627) << $4627) << $4627) << $4627) << $4627) * $5));
    return ((((((fA_E + $4627) << $4627) << $4627) << $4627) << $4627) * $5);
}

void show_two_lords() {
    sys_calc_4($0, $1, $0);
    if (!$4518) goto L3918;
    show_lord_info($0, $4518, $4518);
    if (!$451A) goto L3932;
    show_lord_info($0, $451A, $451A);
    if (!fA_C) goto L3987;
    if (!fA_D) goto L39F2;
    rec_field_is_ff(fA_C, fA_D, fA_D);
    if (fA_D) goto L3A4E;
    lord_altname_ptr($1, $FFFF, $FFFF);
    /* addA   #i8 */
    name_output($0, $0, $FFFF);
    lord_altname_ptr($1, $FFFE, $FFFE);
    /* addA   #i8 */
    name_output($0, $0, $FFFE);
    /* ldA.b[p] */
    mem[$FFFD] = (fA_D + $E);
    /* addA   #i8 */
    sys_vram_write_b(($FFFE + $3), $FFFF, $1);
    /* addA   #i16 */
    sys_vram_setaddr_1(($FFFD * $6), $1, $3FE);
    /* stA    g8 */
    /* addA   #i8 */
    sys_vram_set_addr(($FFFE + $3), $FFFF, $1);
    if (!fA_E) goto L3A45;
    rec_field_is_ff($1, fA_E, fA_E);
    if (!fA_E) goto L3A52;
    goto L3A2D;
}

void draw_battlefield() {
    fA_B = ((fC_E + 0) - 1);
    fA_A = ((fC_F + 0) - 1);
    /* addA   #i8 */
    /* addA   #i8 */
    sys_vram_write_b((fA_D + 1), (fA_C + 1), $3);
    /* addA   #i8 */
    /* addA   #i8 */
    sys_scroll_path_a(((fA_B + 1) * $3), ((fA_D * $3) + $2), ((fA_C * $3) + $2));
    sys_color_math($E0, $53, $20);
    return ((fA_C * $3) + $2);
}

void draw_battle_screen() {
    draw_window($F, $4, $10);
    sys_vram_write_b($5, $10, $1);
    sys_vram_write_b($5, $1E, $1);
    draw_window($F, $16, $10);
    draw_battlefield($F, $4, $10);
    return arg;
}

void load_event_gfx() {
    sys_vram_setaddr_1($4, $10, $1);
    sys_vram_setaddr_1($A, $10, $1);
    sys_vram_setaddr_1($10, $10, $1);
    return $B;
}

void start_battle_screen() {
    load_event_gfx($7);
    arg = draw_battle_screen();
    return arg;
}

void battle_anim_seq() {
    anim_step($1E, $8);
    sys_vram_write_b($4, $10, $3);
    sys_color_math($E0, $0, $0);
    sys_set_windows($0, $13, $F);
    load_event_gfx($6);
    return arg;
}

void draw_map_units_a() {
    sys_screen_on();
    fA_B = $0;
    sys_set_mode38($0);
    if (!(fA_B / $2)) goto L3C42;
    sys_wait_vblank((fA_B / $2), $1);
    fA_B = (fA_B + 1);
    if ((fA_B >= $10)) goto L3C11;
    return (fA_B >= $10);
}

void draw_map_units_b() {
    fA_B = $F;
    sys_set_mode38($F);
    if (!(fA_B / $2)) goto L3C8E;
    sys_wait_vblank((fA_B / $2), $1);
    fA_B = (fA_B - 1);
    /* le.s */
    if (fA_B) goto L3C37;
    sys_screen_off();
    sys_vram_write($0, $0, $1);
    sys_vram_write($0, $0, $2);
    sys_vram_write($0, $0, $3);
    sys_clear_oam();
    return fA_B;
}

void draw_map_units_c() {
    fA_B = $0;
    /* addA   #i16 */
    sys_vram_setaddr_1((((fA_B << $C93A) << $C93A) + $6), $2, $1);
    /* addA   #i16 */
    sys_vram_setaddr_1((((fA_B << $D83A) << $D83A) + $6), $2, $3);
    fA_B = (fA_B + 1);
    if ((fA_B >= $4)) goto L3C7F;
    return (fA_B >= $4);
}

void draw_map_c_wrap() {
    draw_map_units_c($7);
    return arg;
}

void draw_map_panel() {
    draw_window($D, $10, $2);
    draw_map_units_c($BF0, $6, $6);
    return arg;
}

void load_draw_map_gfx() {
    sys_decompress($12, $B680, $0);
    sys_vram_setaddr_1($0, $24, $3DC);
    draw_window($1E, $0, $1);
    return arg;
}

void draw_map_layers() {
    fA_B = $0;
    sys_vram_setaddr_1((fA_B * $7), $0, $3);
    sys_vram_setaddr_1((fA_B * $7), $0, $2);
    sys_vram_setaddr_1((fA_B * $7), $0, $1);
    fA_B = (fA_B + 1);
    if ((fA_B >= $4)) goto L3D21;
    return (fA_B >= $4);
}

void draw_layers_wrap_a() {
    draw_map_layers($7);
    return arg;
}

void draw_layers_wrap_b() {
    draw_map_layers($6);
    return arg;
}

void rec_ptr_lord() {
    return (($B * $24) + $C331);
}

void rec_idx_lord() {
    /* udivmod */
    return (fA_C - $C331);
}

void deref_ptr() {
    return mem[fA_C];
}

void calc_c_loop() {
    fA_A = $0;
    fA_B = $0;
    /* addA   #i8 */
    fA_9 = fA_C;
    goto L3DE5;
}

void lord_altname_ptr() {
    rec_idx_lord(arg);
    return ((arg * $15) + dunmoor);
}

void lord_name_out() {
    lord_altname_ptr($B, $5209, arg);
    name_output(arg);
    return $5209;
}

void lord_name_out_b() {
    lord_altname_ptr($8, arg, arg);
    name_output((arg + $B));
    return (arg + $B);
}

void rec_ptr_c0b1() {
    return (($B * $A) + $C0B1);
}

void rec_idx_c0b1() {
    /* udivmod */
    return (fA_C - $C0B1);
}

void rec_iter_c0b1() {
    fA_A = $0;
    fA_B = mem[fA_C];
    if (fA_B) goto L3E55;
    return fA_A;
}

void c0b1_name_ptr() {
    rec_idx_c0b1(arg);
    return ((arg * $E) + ander);
}

void c0b1_name_out() {
    c0b1_name_ptr($B, $5218, arg);
    name_output(arg);
    return $5218;
}

void c0b1_name_out_b() {
    c0b1_name_ptr($2, $FFFE, $FFFE);
    name_output(($FFFE + $B));
    return (fC_B + 0);
}

void rec_ptr_unit() {
    return (($B * $12) + ogre);
}

void unit_field_get() {
    /* ldA.b[p] */
    rec_ptr_unit($B, $5227, fA_C);
    name_output(fA_C);
    return $5227;
}

void unit_field_set() {
    rec_ptr_unit($1, $FFFF, $B);
    name_output(($B + $C));
    return $FFFF;
}

void unit_field_get2() {
    rec_ptr_unit($2, $FFFE, $B);
    name_output(($B + $D));
    return fA_B;
}

void unit_field_get3() {
    rec_ptr_unit($1, $FFFF, $B);
    name_output(($B + $B));
    return $FFFF;
}

void unit_class() {
    fA_B = $FF;
    /* ldA.b[p] */
    if (!(fA_C < $F)) goto L3F5B;
    /* ldA.b[p] */
    if ((fA_C > $14)) goto L3F3A;
    /* ldA.b[p] */
    if (!(fA_C == $16)) goto L3F84;
    /* ldA.b[p] */
    if (!(fA_C > $14)) goto L3F8A;
    /* ldA.b[p] */
    /* addA   #i8 */
    goto L3F4A;
}

void rec_idx_c039() {
    return ((fA_C - $C039) >> $2);
}

void rec_ptr_c039() {
    return ((($B << 0) << 0) + $C039);
}

void castle_field() {
    rec_ptr_c039($B);
    fA_B = $B;
    /* ldA.b[p] */
    rec_ptr_c0b1((fA_B + 1));
    return (fA_B + 1);
}

void c0b1_field_get() {
    rec_ptr_c0b1($B);
    fA_B = $B;
    /* ldA.b[p] */
    return (fA_B + $6);
}

void province_name_ptr() {
    rec_ptr_c039($B);
    fA_B = $B;
    /* ldA.b[p] */
    name_output($B, $5236, ((fA_B * $B) + lankshire));
    return $5236;
}

void set_rec_bits() {
    /* ldA.b[p] */
    mem[(fA_C + $7)] = ((fA_C + $7) & $F0);
    /* ldA.b[p] */
    mem[(fA_C + $7)] = ((fA_C + $7) | $D);
    return ((fA_C + $7) | $D);
}

void rec_field_get() {
    fA_B = fA_C;
    if (fA_B) goto L3FDB;
    return fA_B;
}

void rec_update_bits() {
    fA_B = fA_C;
    if (fA_B) goto L4007;
    mem[fA_B] = mem[fA_B];
    mem[mem[fA_B]] = fA_D;
    set_rec_bits($4, fA_D);
    /* ldA.b[p] */
    mem[(fA_D + $5)] = (fA_C + $5);
    return (fA_C + $5);
}

void rec_pair_get() {
    fA_B = fA_C;
    if (fA_B) goto L402B;
    mem[fA_B] = mem[fA_D];
    mem[mem[fA_D]] = $0;
    return $0;
}

void is_special_unit() {
    rec_idx_c0b1(arg);
    mem[$FFFF] = arg;
    if (($FFFF == $22)) goto L406C;
    if (($FFFF == $23)) goto L406C;
    if (($FFFF == $3D)) goto L406C;
    if (($FFFF == $3E)) goto L406C;
    goto L406D;
}

void counter_switch() {
    mem[$FFFF] = $0;
    /* ldA.b[p] */
    /* switch2 */
    /* op_94 */
    /* op_9B */
    mem[$40] = $0;
    /* op_FF */
    /* op_FF */
    mem[$FFFF] = ($0 + 1);
    mem[$FFFF] = ($FFFF + 1);
    mem[$FFFF] = ($FFFF + 1);
    return $FFFF;
}

void count_by_type() {
    rec_idx_c0b1(arg);
    if (!(arg == $1D)) goto L4075;
    counter_switch($0);
    if (($0 == $1)) goto L40C4;
    goto L40C5;
}

void build_unit_label() {
    counter_switch(arg);
    mem[$FFFF] = arg;
    is_special_unit(arg);
    if (!arg) goto L40BF;
    goto L40EC;
}

void rec_field_is_ff() {
    if (mem[fA_C]) goto L4125;
    /* ldA.b[p] */
    if (((fA_C + $E) == $FF)) goto L4129;
    goto L412A;
}

void rec_field_ne_ff() {
    if (mem[fA_C]) goto L413F;
    /* ldA.b[p] */
    if (((fA_C + $E) != $FF)) goto L4143;
    goto L4144;
}

void check_castle_msg() {
    rec_field_is_ff(arg);
    if (arg) goto L415A;
    rec_field_is_ff(arg);
    if (!arg) goto L41B5;
    return $0;
}

void msg_dispatch() {
    rec_field_is_ff(arg);
    if (arg) goto L417B;
    rec_field_is_ff(arg);
    if (!arg) goto L41F7;
    return $0;
}

void rec_valid_chk() {
    fA_B = mem[fA_C];
    if (!fA_B) goto L4131;
    /* ldA.b[p] */
    if (!(((fA_B + $7) & $F) == $1)) goto L413B;
    return $1;
}

void check_castle_msg_b() {
    msg_dispatch(arg, arg);
    if (!arg) goto L4189;
    /* ldA.b[p] */
    rec_ptr_c039((fA_C + $E));
    fA_B = (fA_C + $E);
    /* ldA.b[p] */
    rec_ptr_c039((fA_D + $E));
    fA_A = (fA_D + $E);
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_B + $2) == (fA_D + $E))) goto L41A7;
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_A + $2) == (fA_C + $E))) goto L41B3;
    return $1;
}

void msg_music_stop() {
    sys_music_stop();
    return arg;
}

void msg_play_sfx() {
    sys_sfx_play($0);
    return arg;
}

void show_status_msg() {
    if (!$C02F) goto L4215;
    if (!(fA_C >= $26)) goto L421C;
    /* ldA.b[p] */
    sys_sfx_play((fA_C + $4670));
    return (fA_C + $4670);
}

void show_msg_465c() {
    if (!$C02F) goto L4260;
    if (!($B >= $14)) goto L4269;
    sys_music_stop();
    /* ldA.b[p] */
    sys_music_play($2, ($B + $465C));
    return ($B + $465C);
}

void show_msg_4696() {
    sys_set_mode38($0);
    sys_screen_off();
    sys_sound_load(($B + $A), mem[(($B << 0) + $4696)]);
    sys_screen_on();
    sys_wait_vblank($2);
    return mem[(($B << 0) + $4696)];
}

void show_msg_465c_b() {
    sys_apu_poll();
    fA_B = (arg & $FF);
    if (!(fA_B <= $0)) goto L421E;
    if ((fA_B >= $14)) goto L4297;
    goto L4298;
}

void yes_no_prompt() {
    arg = check_query_ne();
    fA_B = arg;
    goto L42BC;
}

void load_module_file() {
    sys_find_module(mem[fA_C]);
    fA_B = mem[fA_C];
    if (!(mem[fA_C] == $FF)) goto L42CA;
    format_print(mem[fA_C], can_t_open_s);
    goto L42E9;
}

void call_overlay() {
    fA_B = ((fA_C * $6) + $5102);
    load_module_file(((fA_C * $6) + $5102));
    if (!fA_D) goto L4335;
    (*mem[(fA_B + $4)])();
    return mem[(fA_B + $4)];
}
