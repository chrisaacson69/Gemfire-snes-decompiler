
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
    sys_color_math(fA_0);
    fA_B = 0;
    sys_color_math((fA_B | $E0), $B);
    sys_wait_vblank(0);
    fA_B = (fA_B + 1);
    if ((fA_B > $1F)) goto L8566;
    goto L85BB;
}

void show_titled_scene() {
    sys_set_mode38();
    sys_color_math($E0);
    sys_set_windows();
    sys_set_scroll();
    syscall_bridge();
    syscall_bridge();
    syscall_bridge();
    syscall_bridge();
    syscall_bridge();
    syscall_bridge();
    sys_decompress($12, $E400);
    syscall_bridge[$186]($7F);
    draw_window($49CE);
    syscall_bridge[$9C4C]($40, $7E);
    screen_fade_loop();
    sys_wait_vblank();
    draw_window(cobrige, $16);
    return 0;
}

void render_text_with_names() {
    mem[$FFDD] = 0;
    goto L87E8;
}

void render_text_with_names_b() {
    mem[$FF99] = 0;
    fA_A = $FFBB;
    /* ldA.b[p] */
    mem[$FFFB] = fA_C;
    if ((0 == 0)) goto L880E;
    if ($FFFB) goto L89B7;
    mem[$FFFB] = 0;
    leaf_28AE($FFBB);
    fA_B = $FFBB;
    mem[$51F2] = (fC_B - 0);
    fA_A = $FFBB;
    goto L89A4;
}

void show_victory_message() {
    c0b1_name_out($FF00);
    show_prompt_str(arg, the_victory_of_s_nfinally_en);
    arg = poll_cursor();
    arg = msg_music_stop();
    screen_fade_loop();
    return 0;
}

void show_victory_detail() {
    draw_window($150);
    draw_two($10);
    rec_ptr_lord();
    /* ldA.b[p] */
    find_officer(0);
    fA_A = 0;
    /* ldA.b[p] */
    fA_B = (fA_A + $C02A);
    /* addA   #i8 */
    draw_status_panel(fA_B);
    format_print(mem[((fA_B << $C02A) + $977D)], $982E);
    c0b1_name_out($FF00);
    show_prompt_str(mem[((fA_B << $C02A) + $977D)], the_victory_of_s_nfinally_en_9838);
    mem[((fA_B << $C02A) + $977D)] = poll_cursor();
    mem[((fA_B << $C02A) + $977D)] = msg_music_stop();
    screen_fade_loop();
    return 0;
}

void show_titled_scene_wrap() {
    arg = show_titled_scene();
    goto L8A59;
}

void setup_scene_regs() {
    syscall_bridge();
    syscall_bridge();
    syscall_bridge();
    syscall_bridge();
    syscall_bridge();
    syscall_bridge();
    syscall_bridge();
    sys_set_scroll();
    sys_set_scroll();
    sys_set_scroll();
    return 0;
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
    sys_set_mode38();
    0 = setup_scene_regs();
    sys_set_bg1_map($6A);
    sys_set_bg1_map($72);
    sys_decompress($9728);
    sys_blit_setup($7F, $4F);
    fA_A = 0;
    /* addA   #i16 */
    syscall_bridge[((fA_A << $2E0) << $2E0)]($7F, (fA_A * $2E0));
    fA_A = (fA_A + 1);
    if ((0 >= $2E0)) goto L8B49;
    draw_window($4B06, $20, $20);
    draw_window($20, $20, $20);
    syscall_bridge[$9CAC]($20, $30, $7E);
    syscall_bridge[$9D0C]($20, $F0, $7E);
    sys_effect_place_lite($9CAC, $10, $30);
    screen_fade_loop($4B06, $7E);
    sys_wait_vblank($1E);
    fA_7 = $74;
    fA_6 = $68;
    fA_5 = $3C;
    fA_A = 0;
    sys_color_math($FF, $81);
    /* addA   #i8 */
    draw_obj(((mem[((fA_A << $2E0) + $98F5)] << $98F5) + $3546));
    fA_1 = ((mem[((fA_A << $2E0) + $98F5)] << $98F5) + $3546);
    if (!(0 == $98F5)) goto L8BFA;
    goto L8C02;
}

void play_pan_scene() {
    arg = setup_scene_regs();
    sys_color_math($E0);
    sys_decompress($972A);
    syscall_bridge[$D6]($7F);
    syscall_bridge[$380]($7E, $9983);
    syscall_bridge[$9963]($20, $30, $7E);
    syscall_bridge[$99A3]($7E);
    sys_mem_op_b($7E, $99A3);
    draw_window($5306, $2B);
    syscall_bridge[$9D2C]($20, $40, $7E);
    set_word_51F2();
    print_string($99F1);
    print_string($9A2C);
    screen_fade_loop();
    fA_B = 0;
    sys_set_scroll(0);
    /* sdivmod */
    syscall_bridge[((0 * 0) + $9D2C)]($20, $40, $7E);
    sys_wait_vblank();
    fA_B = (fA_B + 1);
    if ((fA_B >= $A0)) goto L9006;
    sys_wait_vblank($78);
    screen_fade_loop();
    sys_set_windows();
    return 0;
}

void play_narrative_scene() {
    arg = setup_scene_regs();
    sys_decompress($972C);
    sys_decompress($7F, $326);
    set_word_51F2();
    print_string($99F8);
    print_string($9A2E);
    syscall_bridge[$9D8C]($60, $50, $7E);
    draw_window($5764, $32, $11);
    sys_set_scroll($7E, $99A3);
    sys_set_scroll($7E, $99A3, $1A);
    screen_fade_loop();
    fA_B = 0;
    sys_set_scroll(0);
    sys_wait_vblank();
    fA_B = (fA_B + 1);
    if ((fA_B > $D8)) goto L90C7;
    sys_wait_vblank($12C);
    color_math_fade($84);
    sys_wait_vblank();
    sys_color_math($E0);
    draw_unit_status($FF00);
    syscall_bridge[$FFC2]($7E);
    sys_copy_d($7E, $FFC2);
    syscall_bridge();
    set_word_51F2();
    c0b1_name_out($FF00);
    format_print(0, $99FF);
    set_word_51F2();
    print_string($9A08);
    render_text_with_names($9A30);
    sys_wait_vblank($168);
    sys_color_math($FF, $81);
    draw_window($5C78, $17, $11);
    color_math_fade($81);
    sys_wait_vblank($64);
    sys_wait_vblank();
    set_word_51F2();
    render_text_with_names($9A32);
    sys_wait_vblank($168);
    sys_wait_vblank();
    set_word_51F2();
    render_text_with_names($9A36);
    sys_wait_vblank($190);
    color_math_fade($81);
    draw_window($5ECE, $17, $11);
    color_math_fade($81);
    sys_wait_vblank($208);
    screen_fade_loop();
    0 = setup_scene_regs();
    sys_color_math($E0);
    sys_set_windows();
    return 0;
}

void play_ending_scene_b() {
    sys_decompress($9734);
    syscall_bridge[$118]($7F);
    syscall_bridge[$119]($7F, $4640, $3C);
    sys_music_play($7F, $4640);
    sys_scroll_path_a($D0, $28, $30);
    draw_window($78, $62B4, $14);
    draw_window($13, $6124, $14);
    draw_window($64BC);
    syscall_bridge[$9DEC]($80, $30, $7E);
    screen_fade_loop();
    sys_wait_vblank($3C);
    fA_B = 0;
    sys_set_scroll(0);
    sys_set_scroll(0);
    sys_wait_vblank();
    fA_B = (fA_B + 1);
    if ((fA_B >= $50)) goto L92BB;
    sys_decompress($972E);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($4510);
    sys_multiply($4510, $27, $68);
    syscall_bridge();
    syscall_bridge[$119]($7F, $12);
    draw_window($6444);
    sys_wait_vblank($28);
    fA_B = $50;
    sys_calc_c($FF, $3C);
    sys_wait_vblank();
    fA_B = (fA_B - 1);
    if ((0 < $50)) goto L933B;
    syscall_bridge();
    sys_wait_vblank($28);
    set_word_51F2($12);
    print_string($9A0F);
    render_text_with_names_b($10, $9A38);
    sys_wait_vblank($12C);
    screen_fade_loop();
    return 0;
}

void draw_name_tilemap() {
    name_output((fA_F << 0), $FF90, $FF90);
    name_output((fA_F << 0), $FF30, $FF30);
    fA_B = 0;
    goto L945C;
}

void play_roster_scene() {
    arg = setup_scene_regs();
    syscall_bridge();
    sys_set_windows();
    sys_color_math($E0);
    sys_decompress($9730);
    syscall_bridge[$AB]($7F);
    sys_draw_op($7F, $1560);
    sys_decompress($9732);
    syscall_bridge[$E0]($7F, $E1);
    sys_set_scroll($90);
    sys_set_scroll();
    draw_window($722C, $26, $20);
    draw_window($65AC, $14, $20);
    draw_window($1E, $20, $14);
    syscall_bridge[$9E6C]($60, $50, $7E);
    screen_fade_loop($6AAC);
    fA_A = $90;
    fA_9 = 0;
    fA_B = 0;
    if (!(fA_B / $50)) goto L959D;
    /* op_95 */
    if ((fA_B / $90)) goto L9595;
    if ((fA_B / $50)) goto L9565;
    if (!fA_A) goto L95C0;
    /* op_95 */
    goto L9564;
}

void play_ending_sequence() {
    rec_ptr_lord();
    fA_B = 0;
    /* ldA.b[p] */
    castle_field(0);
    mem[$FF00] = 0;
    /* ldA.b[p] */
    lord_slot_refresh(0);
    if (0) goto L9685;
    0 = show_victory_message();
    goto L96C5;
}

void prompt_play_again() {
    arg = chk_c028_c029();
    if (!arg) goto L96C8;
    /* op_96 */
    confirm_dialog(will_you_play_again_n);
    if (!arg) goto L96C2;
    /* op_96 */
    mem[$C771] = 0;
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
