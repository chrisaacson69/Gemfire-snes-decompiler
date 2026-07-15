
void entry() {
    arg = ending_main();
    return arg;
}

void screen_fade_loop() {
    if (!fA_D) goto L8546;
    /* stA    g8 */
    fA_B = fA_D;
    sys_set_mode38(fA_D);
    sys_wait_vblank(fA_D);
    fA_B = (fA_B + 1);
    if ((fA_B >= $10)) goto L8517;
    goto L854C;
}

void color_math_fade() {
    if (!fA_D) goto L84E0;
    /* stA    g8 */
    /* mul32  # */
    sys_color_math(fA_0, $0);
    fA_B = $0;
    sys_color_math((fA_B | $E0), $B, $0);
    sys_wait_vblank($B);
    fA_B = (fA_B + 1);
    if ((fA_B > $1F)) goto L8566;
    goto L85BB;
}

void show_titled_scene() {
    sys_set_mode38($0);
    sys_color_math($E0, $0, $0);
    sys_set_windows();
    sys_set_scroll($0, $0, $1);
    sys_vram_write($0, $0, $1);
    sys_vram_write($0, $0, $2);
    sys_vram_write($0, $0, $3);
    sys_vram_write($0, $1, $1);
    sys_vram_write($0, $1, $2);
    sys_vram_write($0, $1, $3);
    sys_decompress($12, $E400, $0);
    sys_vram_setaddr_1($0, $186, $1);
    draw_window($A, $7, $B);
    sys_palette_addr($0, $7E, $9C4C);
    screen_fade_loop($40, $1, $3);
    sys_wait_vblank($49CE, $6, $A);
    draw_window($16, $E, $5);
    return arg;
}

void render_text_with_names() {
    mem[$FFDD] = $0;
    goto L87E8;
}

void render_text_with_names_b() {
    mem[$FF99] = $0;
    fA_A = $FFBB;
    /* ldA.b[p] */
    mem[$FFFB] = fA_C;
    if (($FFFB == $A)) goto L880E;
    if ($FFFB) goto L89B7;
    mem[$FFFB] = $0;
    leaf_28AE($FFBB);
    fA_B = $FFBB;
    mem[$51F2] = (fC_B - $1);
    fA_A = $FFBB;
    goto L89A4;
}

void show_victory_message() {
    c0b1_name_out($FF00);
    show_prompt_str(arg, the_victory_of_s_nfinally_en);
    arg = poll_cursor();
    arg = msg_music_stop();
    screen_fade_loop($0, $3);
    return arg;
}

void show_victory_detail() {
    draw_window($D, $5, $2);
    draw_two($D, $6, $2);
    rec_ptr_lord($1, $10, $0);
    /* ldA.b[p] */
    find_officer($1, $150, (arg + $E));
    fA_A = (arg + $E);
    /* ldA.b[p] */
    fA_B = (fA_A + $C02A);
    /* addA   #i8 */
    draw_status_panel(fA_B, $6, $2);
    format_print($0, mem[((fA_B << $C02A) + $977D)], $982E);
    c0b1_name_out($FF00);
    show_prompt_str(mem[((fA_B << $C02A) + $977D)], the_victory_of_s_nfinally_en_9838);
    mem[((fA_B << $C02A) + $977D)] = poll_cursor();
    mem[((fA_B << $C02A) + $977D)] = msg_music_stop();
    screen_fade_loop($0, $3);
    return mem[((fA_B << $C02A) + $977D)];
}

void show_titled_scene_wrap() {
    arg = show_titled_scene();
    goto L8A59;
}

void setup_scene_regs() {
    sys_vram_write($0, $0, $1);
    sys_vram_write($0, $1, $1);
    sys_vram_write($0, $0, $2);
    sys_vram_write($0, $1, $2);
    sys_vram_write($0, $0, $3);
    sys_vram_write($0, $1, $3);
    sys_clear_oam();
    sys_set_scroll($0, $0, $1);
    sys_set_scroll($0, $0, $2);
    sys_set_scroll($0, $0, $3);
    return arg;
}

void calc_scaled_pos() {
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    fA_7 = fC_0;
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    fA_7 = fC_0;
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    mem[fA_0] = (fC_E + $9867);
    /* op_B7 */
    /* op_B7 */
    mem[(fC_E + $9867)] = (fC_F + $9867);
    return (fC_F + $9867);
}

void play_ending_scene_a() {
    sys_set_mode38($0);
    arg = setup_scene_regs();
    sys_set_bg1_map($6A, $1);
    sys_set_bg1_map($72, $2);
    sys_decompress($8, $9728, $0);
    sys_vram_setaddr_1($0, $4F, $31);
    fA_A = $0;
    /* addA   #i16 */
    sys_vram_setaddr_3((fA_A * $2E0), $4, ((fA_A << $2E0) << $2E0));
    fA_A = (fA_A + 1);
    if ((fA_A >= $6)) goto L8B49;
    draw_window($20, $0, $0);
    draw_window($20, $20, $0);
    sys_palette_addr($30, $7E, $9CAC);
    sys_palette_addr($F0, $7E, $9D0C);
    sys_effect_place_lite($1, $10, $30);
    screen_fade_loop($3, $1, $4);
    sys_wait_vblank($1, $F, $1E);
    fA_7 = $74;
    fA_6 = $68;
    fA_5 = $3C;
    fA_A = $0;
    sys_color_math($FF, $81, $0);
    /* addA   #i8 */
    draw_obj($7E, $9CAC, ((mem[((fA_A << $6) + $98F5)] << $98F5) + $3546));
    fA_1 = ((mem[((fA_A << $6) + $98F5)] << $98F5) + $3546);
    if (!(mem[((fA_A << $3546) + $98F5)] == $5)) goto L8BFA;
    goto L8C02;
}

void play_pan_scene() {
    arg = setup_scene_regs();
    sys_color_math($E0, $0, $0);
    sys_decompress($8, $972A, $0);
    sys_vram_setaddr_1($0, $D6, $1);
    sys_vram_setaddr_1($9983, $1, $380);
    sys_palette_addr($30, $7E, $9963);
    sys_vram_set_addr($0, $2, $1);
    sys_vram_set_addr($1A, $2, $1);
    draw_window($D, $3, $2);
    sys_palette_addr($40, $7E, $9D2C);
    set_word_51F2($20, $A, $F);
    print_string($5306, $2B, $99F1);
    print_string($D, $2, $9A2C);
    screen_fade_loop($3, $1, $4);
    fA_B = $0;
    sys_set_scroll($0, $0, $2);
    /* sdivmod */
    sys_palette_addr($40, $7E, (((fA_B / $3) * $5) + $9D2C));
    sys_wait_vblank($99A3, $20, $4);
    fA_B = (fA_B + 1);
    if ((fA_B >= $A0)) goto L9006;
    sys_wait_vblank($D, $7E, $78);
    screen_fade_loop($3, $0, $5);
    sys_set_windows($20, $7E, $99A3);
    return (fA_B >= $A0);
}

void play_narrative_scene() {
    arg = setup_scene_regs();
    sys_decompress($8, $972C, $0);
    sys_vram_setaddr_1($0, $326, $4C);
    set_word_51F2($7F, $A, $1);
    print_string($2, $99F8);
    print_string($9A2E);
    sys_palette_addr($50, $7E, $9D8C);
    draw_window($D, $3, $11);
    sys_vram_set_addr($0, $11, $1);
    sys_vram_set_addr($1A, $11, $1);
    screen_fade_loop($D, $1, $4);
    fA_B = $0;
    sys_set_scroll($0, $0, $2);
    sys_wait_vblank($99A3, $3, $3);
    fA_B = (fA_B + 1);
    if ((fA_B > $D8)) goto L90C7;
    sys_wait_vblank($D, $7E, $12C);
    color_math_fade($2, $1, $84);
    sys_vram_write_b($A, $1, $3);
    sys_color_math($E0, $0, $0);
    draw_unit_status($FF00, $3, $1);
    sys_ptr_setup_a($3, $1, $1);
    sys_vram_set_addr($1E, $1, $2);
    sys_vram_write_b($3, $1, $1);
    set_word_51F2($5, $7, $7);
    c0b1_name_out($0, $6, $FF00);
    format_print($5, $FFC2, $99FF);
    set_word_51F2($6, $A, $1);
    print_string($7E, $FFC2, $9A08);
    render_text_with_names($5, $1, $9A30);
    sys_wait_vblank($FFC2, $6, $168);
    sys_color_math($FF, $81, $0);
    draw_window($D, $3, $11);
    color_math_fade($1, $0, $81);
    sys_wait_vblank($5C78, $17, $64);
    sys_vram_write_b($A, $1, $3);
    set_word_51F2($10, $E, $1);
    render_text_with_names($C, $1, $9A32);
    sys_wait_vblank($1, $0, $168);
    sys_vram_write_b($E, $1, $3);
    set_word_51F2($10, $A, $1);
    render_text_with_names($C, $1, $9A36);
    sys_wait_vblank($7E, $0, $190);
    color_math_fade($1, $1, $81);
    draw_window($D, $3, $11);
    color_math_fade($1, $0, $81);
    sys_wait_vblank($5ECE, $17, $208);
    screen_fade_loop($1, $0, $4);
    $FFC2 = setup_scene_regs($C, $10, $0);
    sys_color_math($E0, $0, $0);
    sys_set_windows($99A3, $3, $0);
    return $FFC2;
}

void play_ending_scene_b() {
    sys_decompress($F, $9734, $0);
    sys_vram_setaddr_1($0, $118, $1);
    sys_vram_setaddr_1($4640, $3C, $119);
    sys_vram_setaddr_3($4640, $3C, $9);
    sys_scroll_path_a($D0, $28, $30);
    draw_window($14, $5, $6);
    draw_window($14, $F, $6);
    draw_window($6, $F, $D);
    sys_palette_addr($30, $7E, $9DEC);
    screen_fade_loop($80, $1, $3);
    sys_wait_vblank($64BC, $A, $3C);
    fA_B = $0;
    sys_set_scroll($0, $0, $2);
    sys_set_scroll($0, $0, $1);
    sys_wait_vblank($A, $1, $2);
    fA_B = (fA_B + 1);
    if ((fA_B >= $50)) goto L92BB;
    sys_decompress($8, $972E, $0);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($6124, $0, $4510);
    sys_multiply($27, $68, $0);
    sys_vram_write_b($F, $D, $1);
    sys_vram_setaddr_1($0, $12, $119);
    draw_window($6, $F, $D);
    sys_wait_vblank($6444, $A, $28);
    fA_B = $50;
    sys_calc_c($0, $3C, $0);
    sys_wait_vblank($1, $FF, $A);
    fA_B = (fA_B - 1);
    if ((fA_B < $0)) goto L933B;
    sys_clear_oam($6, $1, $7F);
    sys_wait_vblank($0, $A, $28);
    set_word_51F2($6, $12, $2);
    print_string($0, $A, $9A0F);
    render_text_with_names_b($10, $2, $9A38);
    sys_wait_vblank($2, $4510, $12C);
    screen_fade_loop($A, $0, $5);
    return (fA_B < $0);
}

void draw_name_tilemap() {
    name_output((fA_F << 0), $FF90, $FF90);
    name_output((fA_F << 0), $FF30, $FF30);
    fA_B = $0;
    goto L945C;
}

void play_roster_scene() {
    arg = setup_scene_regs();
    sys_vram_write($0, $1, $2);
    sys_set_windows();
    sys_color_math($E0, $0, $0);
    sys_decompress($9, $9730, $0);
    sys_vram_setaddr_1($0, $AB, $0);
    sys_vram_setaddr_3($1560, $35, $0);
    sys_decompress($9, $9732, $0);
    sys_vram_setaddr_1($0, $E1, $E0);
    sys_set_scroll($90, $0, $1);
    sys_set_scroll($0, $0, $2);
    draw_window($20, $0, $0);
    draw_window($20, $0, $0);
    draw_window($20, $14, $0);
    sys_palette_addr($50, $7E, $9E6C);
    screen_fade_loop($60, $1, $5);
    fA_A = $90;
    fA_9 = $0;
    fA_B = $0;
    if (!(fA_B / $50)) goto L959D;
    /* op_95 */
    if ((fA_B / $90)) goto L9595;
    if ((fA_B / $50)) goto L9565;
    if (!fA_A) goto L95C0;
    /* op_95 */
    goto L9564;
}

void play_ending_sequence() {
    rec_ptr_lord($0);
    fA_B = arg;
    /* ldA.b[p] */
    castle_field((fA_B + $E));
    mem[$FF00] = (fA_B + $E);
    /* ldA.b[p] */
    lord_slot_refresh((fA_B + $E));
    if ((fA_B + $E)) goto L9685;
    (fA_B + $E) = show_victory_message();
    goto L96C5;
}

void prompt_play_again() {
    arg = chk_c028_c029();
    if (!arg) goto L96C8;
    /* op_96 */
    confirm_dialog(will_you_play_again_n);
    if (!arg) goto L96C2;
    /* op_96 */
    mem[$C771] = $6;
    goto L9703;
}

void ending_main() {
    /* switch2 */
    /* op_97 */
    fA_1 = fA_0;
    /* op_97 */
    fA_0 = fA_0;
    /* op_97 */
    fA_0 = fA_0;
    /* op_97 */
    fA_0 = play_ending_sequence();
    return fA_0;
}
