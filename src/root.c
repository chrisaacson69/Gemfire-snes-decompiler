
void entry() {
    arg = main();
    return arg;
}

void gfx_config_bg() {
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($4510);
    sys_copy_c($100, $4510);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($4510);
    sys_copy_c($100, $80, $4510);
    return $378E;
}

void build_hdma_tbl() {
    /* stA    g16 */
    mem[$FEFE] = 0;
    /* stA    g16 */
    mem[$FEFE] = 0;
    /* stA    g16 */
    mem[$FEFE] = $69;
    /* stA    g16 */
    mem[$FEFE] = $70;
    /* stA    g16 */
    mem[$FEFE] = $79;
    /* stA    g16 */
    mem[$FEFE] = 0;
    /* stA    g16 */
    mem[$FEFE] = $22;
    /* stA    g16 */
    mem[$FEFE] = 0;
    syscall_bridge[$FF00]();
    return 0;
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
    tile_fill_loop(0, 0, 0);
    tile_fill_loop(0, 0, 0);
    return 0;
}

void setup_oam_sprites() {
    syscall_bridge();
    sys_screen_off();
    syscall_bridge[$FDE0]($1B);
    syscall_bridge[$FC00]($1B);
    syscall_bridge[$FC20]($1B);
    syscall_bridge[$FDA0]($1B);
    syscall_bridge[$FDC0]($1B);
    syscall_bridge[$FD60]($1B);
    syscall_bridge[$FD80]($1B);
    syscall_bridge[$FE00]($1B);
    syscall_bridge[$FE20]($1B);
    syscall_bridge[$FE40]($1B);
    syscall_bridge[$FE60]($1B);
    clear_two_regions($20, $40);
    sys_screen_on();
    sys_color_math($E0);
    sys_set_layers($17, $17);
    sys_set_scroll();
    sys_set_scroll();
    sys_set_scroll();
    return 0;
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
    fA_B = 0;
    /* ldA.b[p] */
    if (!((fA_B + $C028) == $B)) goto L22F9;
    fA_2 = ((fA_B + $C028) == $B);
    return fA_B;
}

void load_check() {
    call_overlay();
    if (!$C771) goto L2238;
    fA_2 = $C771;
    return $C771;
}

void screen_flip() {
    sys_screen_off();
    sys_sound_load($8000);
    sys_screen_on();
    sys_wait_vblank();
    return 0;
}

void main() {
    arg = root_init();
    arg = screen_flip();
    call_overlay();
    0 = gfx_config_bg();
    0 = load_scene_gfx();
    call_overlay();
    mem[$C771] = 0;
    0 = load_check();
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
    fA_B = 0;
    fA_A = 0;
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
    return 0;
}

void calc32_weighted() {
    if (fA_D) goto L24EC;
    if (fA_F) goto L24EC;
    return 0;
}

void set_flag_51F6() {
    if (!(0 >= 0)) goto L2559;
    fA_5 = (0 >= 0);
    return 0;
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
    mem[$51F6] = (0 & 0);
    return (0 & 0);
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
    syscall_bridge();
    fA_B = 0;
    if (!fA_B) goto L2551;
    fA_5 = fA_B;
    goto L25B1;
}

void check_query_ne() {
    arg = query_a();
    return (0 != 0);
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
    fA_B = 0;
    goto L28A1;
}

void leaf_28AE() {
    fA_B = 0;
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
    return 0;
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
    syscall_bridge();
    syscall_bridge[0]();
    return (0 | top);
}

void cursor_blink() {
    if (!(0 == 0)) goto L2B78;
    fA_B = (0 == 0);
    if ($51FE) goto L2BCC;
    fA_C = (fA_C - 1);
    if (!((fA_C - 1) + 1)) goto L2B85;
    fA_B = ((fA_C - 1) + 1);
    ((fA_C - 1) + 1) = flag_or();
    if ((fC_D != 0)) goto L2BCC;
    sys_wait_vblank();
    goto L2BB3;
}

void poll_cursor() {
    syscall_bridge[$E8]($3003, $CE);
    0 = query_a();
    if (0) goto L2BF2;
    0 = query_a();
    if (!0) goto L2BF5;
    fA_B = 0;
    syscall_bridge[$E8]($3003, $CE);
    sys_wait_vblank();
    return 0;
}

void fill_ascii_zero() {
    goto L2C29;
}

void num_to_string() {
    fA_B = fA_C;
    /* ldA.b[p] */
    if ((fA_B == $20)) goto L2C66;
    /* ldA.b[p] */
    if ((0 == $20)) goto L2C66;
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
    fA_A = 0;
    mem[$51FE] = 0;
    mem[$51FC] = 0;
    /* swapAC */
    fA_7 = (fA_7 ^ 0);
    /* swapAC */
    fA_8 = (fA_8 ^ 0);
    if (fA_E) goto L3018;
    goto L3014;
}

void menu_select_wrap() {
    menu_select((fA_C + 1), 0, 0);
    return 0;
}

void yea_nay_menu() {
    fA_B = $51F2;
    fA_A = $51F4;
    print_string(yea_nay);
    menu_select(0, 0);
    if (0) goto L3141;
    return 0;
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
    mem[$51FE] = 0;
    mem[$51FC] = 0;
    /* stA    g8 */
    /* stA    g8 */
    $3009 = check_query_ne();
    if ($3009) goto L3180;
    /* swapAC */
    /* stA    g8 */
    /* swapAC */
    /* stA    g8 */
    /* addA   #i8 */
    syscall_bridge[0]($FFF5, 0);
    sys_wait_vblank();
    cursor_blink($F9);
    /* stA    g8 */
    if (!$F9) goto L319B;
    mem[$F9] = 0;
    /* switch2 */
    /* op_80 */
    /* op_EF */
    /* op_80 */
    fA_A = fA_8;
    if (!$5200) goto L322D;
    fA_B = 0;
    sys_clear_oam_range(fA_8, 0, $5200);
    mem[0] = 0;
    return fA_B;
}

void draw_two() {
    syscall_bridge[0](0, 0, 0);
    syscall_bridge[0](0, 0, 0);
    return 0;
}

void draw_obj() {
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($4510);
    sys_copy_block($FFFE, $4510);
    return fA_B;
}

void draw_obj_decomp() {
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($4510);
    sys_copy_block($FFFE, $4510);
    sys_decompress(0, 0);
    return 0;
}

void anim_step() {
    goto L3329;
}

void draw_window() {
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($4510);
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
    sys_copy_e($14, (fA_E * $3C0), $1E);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($4510);
    sys_multiply($4510, ((0 * $3C0) - 1), (0 * $3C0));
    return 0;
}

void draw_unit_status() {
    rec_idx_c0b1(arg, arg);
    draw_status_panel(arg, arg, arg);
    return arg;
}

void draw_prompt_box() {
    sys_mem_setup($1C);
    print_string($451C);
    return 0;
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
    return 0;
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
    mem[$FFFD] = 0;
    /* addA   #i16 */
    /* stA    g8 */
    goto L34BA;
}

void list_lords() {
    syscall_bridge[$A4]($17, $8000, $1E);
    fA_B = 0;
    fA_A = $C331;
    goto L34FB;
}

void draw_status_bar() {
    arg = show_date();
    arg = list_lords();
    return arg;
}

void load_scene_gfx() {
    sys_decompress($12, $BE42);
    syscall_bridge[$12E]($7F, $124);
    sys_decompress($12, $D8CC);
    syscall_bridge[$252]($7F, $20);
    sys_decompress($12, $DA3B);
    syscall_bridge[$272]($7F, $16);
    sys_decompress($12, $DB01);
    syscall_bridge[$288]($7F, $24);
    sys_decompress($12, $DC87);
    syscall_bridge[$2AC]($7F);
    sys_decompress($12, $DD85);
    syscall_bridge[$2B5]($7F);
    sys_decompress($12, $DE42);
    syscall_bridge[$2BB]($7F, $42);
    sys_decompress($12, $B9D0);
    sys_div_calc_a($7F);
    syscall_bridge[$E6]($17, $8460, $48);
    syscall_bridge[$84]($17, $9060, $14);
    return 0;
}

void draw_main_screen() {
    draw_window($CBC, $1E, $20);
    draw_window($4B4, $14, $10);
    draw_window($C8C, $12);
    draw_window($A6A, $15);
    draw_window($70C, $11);
    draw_window($7B8, $17);
    0 = draw_status_bar();
    return 0;
}

void draw_panel_a() {
    /* addA   #i16 */
    syscall_bridge[$98]($12, (fA_E * $180));
    draw_window($394, 0, 0);
    return 0;
}

void draw_province_info() {
    draw_two();
    draw_window($150);
    rec_field_is_ff(0);
    if (!0) goto L364F;
    print_string(0, $458A);
    goto L36C7;
}

void show_ruler_title() {
    count_by_type(arg);
    if (!arg) goto L36DB;
    print_string(arg, $45A8);
    goto L370C;
}

void draw_two_wrap() {
    draw_two();
    return 0;
}

void draw_cursor_sprite() {
    if (!(fA_E >= $10)) goto L3770;
    if (!(0 < $10)) goto L3768;
    syscall_bridge[$6B]($17, $8D60, $18);
    goto L3758;
}

void draw_unit_panel() {
    draw_province_info(arg);
    arg = draw_two_wrap();
    rec_field_is_ff(arg);
    if (arg) goto L37FA;
    /* ldA.b[p] */
    castle_field(0);
    fA_B = 0;
    rec_field_ne_ff(0);
    if (!0) goto L3728;
    draw_unit_status(0, 0);
    show_ruler_title(0);
    c0b1_name_out(0);
    format_print(0, $45C9);
    goto L37F4;
}

void draw_scaled() {
    sys_copy_e($1A, $FA00, $1C);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($4510);
    sys_multiply(((0 * $4) - 1), (0 * $4), 0);
    return 0;
}

void load_draw_gfx_a() {
    if (!(0 == 0)) goto L38CB;
    sys_decompress((0 == 0), $12, $BAC1);
    sys_copy_block($7F, $10);
    goto L3912;
}

void draw_panel_b() {
    /* addA   #i16 */
    syscall_bridge[$3C8]($19, (fA_C * $280), $14);
    draw_window($143C);
    return 0;
}

void draw_icon() {
    /* ldA.b[p] */
    /* addA   #i16 */
    sys_copy_block($12, (0 * $4627), $10);
    draw_window($184, 0, 0);
    return 0;
}

void show_two_lords() {
    sys_calc_4();
    if (!$4518) goto L3918;
    show_lord_info($4518, $4518);
    if (!$451A) goto L3932;
    show_lord_info($451A, $451A);
    if (!fA_C) goto L3987;
    if (!fA_D) goto L39F2;
    rec_field_is_ff(fA_C, fA_D, fA_D);
    if (fA_D) goto L3A4E;
    lord_altname_ptr($FFFF, $FFFF);
    /* addA   #i8 */
    name_output($FFFF);
    lord_altname_ptr($FFFE, $FFFE);
    /* addA   #i8 */
    name_output($FFFE);
    /* ldA.b[p] */
    mem[$FFFD] = 0;
    /* addA   #i8 */
    syscall_bridge[$FFFF](0);
    /* addA   #i16 */
    syscall_bridge[$3FE]($16, (0 * 0));
    /* stA    g8 */
    /* addA   #i8 */
    syscall_bridge[$FFFF]($FFFB, 0);
    if (!fA_E) goto L3A45;
    rec_field_is_ff(fA_E, fA_E);
    if (!fA_E) goto L3A52;
    goto L3A2D;
}

void draw_battlefield() {
    fA_B = ((fC_E + 0) - 1);
    fA_A = ((fC_F + 0) - 1);
    /* addA   #i8 */
    /* addA   #i8 */
    syscall_bridge[(fA_C + 1)](fA_F, fA_E, (fA_D + 1));
    /* addA   #i8 */
    /* addA   #i8 */
    sys_scroll_path_a((0 * 0), 0, 0);
    sys_color_math($E0, $53, $20);
    return 0;
}

void draw_battle_screen() {
    draw_window($77C, $10);
    sys_wait_vblank($1A7D, $11);
    sys_copy_d($1A7F, $11);
    draw_window($79A, $16, $10);
    draw_battlefield($13, $10);
    return 0;
}

void load_event_gfx() {
    sys_vram_setaddr_1($7F, $C93A, $10);
    sys_vram_setaddr_1($7F, $C9EE, $10);
    sys_vram_setaddr_1($CAA2, $10, $10);
    return $B;
}

void start_battle_screen() {
    load_event_gfx();
    0 = draw_battle_screen();
    return 0;
}

void battle_anim_seq() {
    anim_step($1E);
    sys_wait_vblank($13);
    sys_color_math($E0);
    sys_set_windows();
    load_event_gfx();
    return 0;
}

void draw_map_units_a() {
    sys_screen_on();
    fA_B = 0;
    sys_set_mode38(0);
    if (!(0 / 0)) goto L3C42;
    sys_wait_vblank((0 / 0));
    fA_B = (fA_B + 1);
    if ((fA_B >= $10)) goto L3C11;
    return (fA_B >= $10);
}

void draw_map_units_b() {
    fA_B = 0;
    sys_set_mode38(0);
    if (!(0 / 0)) goto L3C8E;
    sys_wait_vblank((0 / 0));
    fA_B = (fA_B - 1);
    /* le.s */
    if (0) goto L3C37;
    sys_screen_off();
    syscall_bridge();
    syscall_bridge();
    syscall_bridge();
    syscall_bridge();
    return 0;
}

void draw_map_units_c() {
    fA_B = 0;
    /* addA   #i16 */
    sys_vram_setaddr_1($7F, (((fA_B * $34) << $34) + $C93A), 0);
    /* addA   #i16 */
    sys_vram_setaddr_1($7F, (((fA_B * $34) << $34) + $D83A), 0);
    fA_B = (fA_B + 1);
    if ((0 >= $D83A)) goto L3C7F;
    return (0 >= $D83A);
}

void draw_map_c_wrap() {
    draw_map_units_c();
    return 0;
}

void draw_map_panel() {
    draw_window($BF0, $10);
    draw_map_units_c();
    return 0;
}

void load_draw_map_gfx() {
    sys_decompress($12, $B680);
    syscall_bridge[$3DC]($7F, $24);
    draw_window($1464, $1C, $1E);
    return 0;
}

void draw_map_layers() {
    fA_B = 0;
    sys_vram_setaddr_1(((fA_B * $1C0) + $D83A), $20, (0 * $D83A));
    sys_vram_setaddr_1(((fA_B * $1C0) + $D0BA), $20, (0 * $D0BA));
    sys_vram_setaddr_1(((fA_B * $1C0) + $C93A), $20, (0 * $C93A));
    fA_B = (fA_B + 1);
    if ((0 >= $C93A)) goto L3D21;
    return (0 >= $C93A);
}

void draw_layers_wrap_a() {
    draw_map_layers();
    return 0;
}

void draw_layers_wrap_b() {
    draw_map_layers();
    return 0;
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
    fA_A = 0;
    fA_B = 0;
    /* addA   #i8 */
    fA_9 = fA_C;
    goto L3DE5;
}

void lord_altname_ptr() {
    rec_idx_lord(arg);
    return ((arg * $15) + dunmoor);
}

void lord_name_out() {
    lord_altname_ptr($5209, 0);
    name_output(0);
    return $5209;
}

void lord_name_out_b() {
    lord_altname_ptr(0, 0);
    name_output(0);
    return 0;
}

void rec_ptr_c0b1() {
    return ((0 * 0) + $C0B1);
}

void rec_idx_c0b1() {
    /* udivmod */
    return 0;
}

void rec_iter_c0b1() {
    fA_A = 0;
    fA_B = mem[fA_C];
    if (fA_B) goto L3E55;
    return fA_A;
}

void c0b1_name_ptr() {
    rec_idx_c0b1(arg);
    return ((0 * 0) + ander);
}

void c0b1_name_out() {
    c0b1_name_ptr($5218, 0);
    name_output(0);
    return $5218;
}

void c0b1_name_out_b() {
    c0b1_name_ptr($FFFE, $FFFE);
    name_output(0);
    return (fC_B + 0);
}

void rec_ptr_unit() {
    return (($B * $12) + ogre);
}

void unit_field_get() {
    /* ldA.b[p] */
    rec_ptr_unit($5227, fA_C);
    name_output(fA_C);
    return $5227;
}

void unit_field_set() {
    rec_ptr_unit($FFFF, $B);
    name_output(0);
    return $FFFF;
}

void unit_field_get2() {
    rec_ptr_unit($FFFE, $B);
    name_output(0);
    return fA_B;
}

void unit_field_get3() {
    rec_ptr_unit($FFFF, $B);
    name_output(0);
    return $FFFF;
}

void unit_class() {
    fA_B = $FF;
    /* ldA.b[p] */
    if (!(0 < 0)) goto L3F5B;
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
    return (0 >> $C039);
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
    return 0;
}

void province_name_ptr() {
    rec_ptr_c039($B);
    fA_B = $B;
    /* ldA.b[p] */
    name_output($5236, ((0 * 0) + lankshire));
    return $5236;
}

void set_rec_bits() {
    /* ldA.b[p] */
    mem[0] = (0 & $F0);
    /* ldA.b[p] */
    mem[0] = (0 | $D);
    return (0 | $D);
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
    set_rec_bits(0);
    /* ldA.b[p] */
    mem[0] = 0;
    return 0;
}

void rec_pair_get() {
    fA_B = fA_C;
    if (fA_B) goto L402B;
    mem[fA_B] = mem[fA_D];
    mem[mem[fA_D]] = 0;
    return 0;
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
    mem[$FFFF] = 0;
    /* ldA.b[p] */
    /* switch2 */
    /* op_94 */
    /* op_9B */
    mem[$40] = 0;
    /* op_FF */
    /* op_FF */
    mem[$FFFF] = (0 + 1);
    mem[$FFFF] = ($FFFF + 1);
    mem[$FFFF] = ($FFFF + 1);
    return $FFFF;
}

void count_by_type() {
    rec_idx_c0b1(arg);
    if (!(arg == $1D)) goto L4075;
    counter_switch(0);
    if ((0 == $1D)) goto L40C4;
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
    if ((0 == $FF)) goto L4129;
    goto L412A;
}

void rec_field_ne_ff() {
    if (mem[fA_C]) goto L413F;
    /* ldA.b[p] */
    if ((0 != $FF)) goto L4143;
    goto L4144;
}

void check_castle_msg() {
    rec_field_is_ff(arg);
    if (arg) goto L415A;
    rec_field_is_ff(arg);
    if (!arg) goto L41B5;
    return 0;
}

void msg_dispatch() {
    rec_field_is_ff(arg);
    if (arg) goto L417B;
    rec_field_is_ff(arg);
    if (!arg) goto L41F7;
    return 0;
}

void rec_valid_chk() {
    fA_B = mem[fA_C];
    if (!fA_B) goto L4131;
    /* ldA.b[p] */
    if (!(0 == 0)) goto L413B;
    return 0;
}

void check_castle_msg_b() {
    msg_dispatch(arg, arg);
    if (!arg) goto L4189;
    /* ldA.b[p] */
    rec_ptr_c039(0);
    fA_B = 0;
    /* ldA.b[p] */
    rec_ptr_c039(0);
    fA_A = 0;
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!(0 == 0)) goto L41A7;
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!(0 == 0)) goto L41B3;
    return 0;
}

void msg_music_stop() {
    sys_music_stop();
    return arg;
}

void msg_play_sfx() {
    sys_sfx_play();
    return 0;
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
    sys_music_play(0, ($B + $465C));
    return ($B + $465C);
}

void show_msg_4696() {
    sys_set_mode38();
    sys_screen_off();
    sys_sound_load(0, mem[(($B << 0) + $4696)]);
    sys_screen_on();
    sys_wait_vblank();
    return 0;
}

void show_msg_465c_b() {
    sys_apu_poll();
    fA_B = (arg & $FF);
    if (!(0 <= $FF)) goto L421E;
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
    fA_B = ((0 * 0) + $5102);
    load_module_file(((0 * 0) + $5102));
    if (!fA_D) goto L4335;
    (*mem[0])();
    return mem[0];
}
