
void entry() {
    return ending_main();
}

void screen_fade_loop() {
    if (!fA_D) goto L8546;
    /* stA    g8 */
    fA_B = fA_D;
  L8517:
    sys_set_mode38(fA_D);
    sys_wait_vblank(fA_D);
    fA_B = (fA_B + 1);
    if ((fA_B >= $10)) goto L8517;
    goto L854C;
    fA_B = $10;
  L8535:
    sys_set_mode38((fA_B - 1));
    sys_wait_vblank((fA_B - 1));
  L8546:
    fA_B = (fA_B - 1);
    if (fA_B) goto L8535;
  L854C:
    return fA_B;
}

void color_math_fade() {
    if (!fA_D) goto $84E0;  /* out-of-body */
    /* stA    g8 */
    /* mul32  # */
    sys_color_math(fA_0, $0);
    fA_B = $0;
  L8566:
    sys_color_math((fA_B | $E0), $B, $0);
    sys_wait_vblank($B);
    fA_B = (fA_B + 1);
    if ((fA_B > $1F)) goto L8566;
    goto L85BB;
    fA_B = $20;
  L858E:
    sys_color_math(((fA_B - 1) | $E0), $B, $0);
    sys_wait_vblank($B);
    fA_B = (fA_B - 1);
    if ((fA_B != $1)) goto L858E;
    sys_color_math($E0, $0, $0);
  L85BB:
    return (fA_B != $1);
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
  L866B:
    mem[$FFDE] = $0;
    goto L86F5;
  L8672:
    /* ldA.b[p] */
    /* switch2 */
    /* op_9D */
    /* stA    g16 */
    /* stA    g16 */
    /* stA    g16 */
    /* op_92 */
    /* stA    g16 */
    /* op_99 */
    /* stA    g16 */
    /* stA    g16 */
  L8693:
    mem[(fA_C + 1)] = $0;
    goto L86F0;
    goto L8693;
    name_output($4, ($FFDE + $FFDF), ($FFDE + $FFDF));
    /* swapAC */
    mem[$FFDE] = ($FFDE + $FFDF);
    goto L86F1;
    name_output($3, ($FFDE + $FFDF), ($FFDE + $FFDF));
    /* swapAC */
    mem[$FFDE] = ($FFDE + $FFDF);
  L86D3:
    goto L86F1;
    name_output($2, ($FFDE + $FFDF), ($FFDE + $FFDF));
    /* swapAC */
    mem[$FFDE] = ($FFDE + $FFDF);
  L86F0:
  L86F1:
    /* swapAC */
    fA_C = (fA_C + $FFDF);
  L86F5:
    /* ldA.b[p] */
    mem[$FFFF] = fA_C;
    if ((fA_C == $1B)) goto L8672;
    if (!$FFFF) goto L86D3;
    (*$FFFF)();
    /* op_FF */
    shift_bytes($A0, mem[(($FFFF << $1B) + $973A)], ($FFDE + $FFDF));
    /* swapAC */
    mem[$FFDE] = ($FFDE + $FFDF);
    if (!($FFFF < $80)) goto L876B;
    /* op_FF */
    /* op_FF */
    if ((($FFFF < $80) > $9F)) goto $874F;  /* out-of-body */
  L8742:
    if (!($FFFF < $E0)) goto L87B4;
    /* op_FF */
    /* op_FF */
    if (!(($FFFF < $E0) > $FC)) goto $87BE;  /* out-of-body */
    name_output($62, ($FFDE + $FFDF), ($FFDE + $FFDF));
    /* swapAC */
    mem[$A0] = ($FFDE + $FFDF);
    /* swapAC */
  L876B:
    fA_C = (fA_C + $FFDF);
    goto L87AC;
    mem[$FFDF] = ($FFDE + 1);
    fA_C = (fA_C + 1);
    /* ldA.b[p] */
    mem[((($FFDE + 1) - 1) + $A0)] = ((fA_C + 1) - 1);
    /* ldA.b[p] */
    if ((fA_C == $DE)) goto $8797;  /* out-of-body */
    /* ldA.b[p] */
    if (!(fA_C == $DF)) goto L8742;
    mem[$DE] = ($FFDE + 1);
    fA_C = (fA_C + 1);
    /* ldA.b[p] */
  L87AB:
    mem[((($FFDE + 1) - 1) + top)] = ((fA_C + 1) - 1);
  L87AC:
  L87B4:
    mem[($FFDE + $FFDF)] = $0;
  L87BB:
    print_string($FFDF);
    if (!fA_D) goto L87AB;
    sys_wait_vblank($3D);
    goto L87E8;
    if (!$FFDE) goto L87BB;
    mem[($FFDE + $DE)] = $0;
    print_string($FFDF);
  L87E8:
    /* ldA.b[p] */
    if (fA_C) goto L866B;
    return fA_C;
}

void render_text_with_names_b() {
    mem[$FF99] = $0;
    fA_A = $FFBB;
  L87FB:
    /* ldA.b[p] */
    mem[$FFFB] = fA_C;
    if (($FFFB == $A)) goto L880E;
    if ($FFFB) goto L89B7;
  L880E:
    mem[$FFFB] = $0;
    leaf_28AE($FFBB);
    fA_B = $FFBB;
    mem[$51F2] = (fC_B - $1);
    fA_A = $FFBB;
    goto L89A4;
  L882B:
    mem[$FF9A] = $0;
    goto L88B5;
  L8832:
    /* ldA.b[p] */
    /* switch2 */
  L884F:
  L8853:
    mem[$8897] = $0;
    goto L88B0;
    goto L8853;
    name_output($4, ($FF9A + $FF9B), ($FF9A + $FF9B));
    /* swapAC */
    mem[$52] = ($FF9A + $FF9B);
    goto L88B1;
    name_output($3, ($FF9A + $FF9B), ($FF9A + $FF9B));
    /* swapAC */
    mem[$4B] = ($FF9A + $FF9B);
    goto L88B1;
    name_output($2, ($FF9A + $FF9B), ($FF9A + $FF9B));
    /* swapAC */
    mem[$48] = ($FF9A + $FF9B);
  L88B0:
  L88B1:
    /* swapAC */
    fA_A = (fA_A + $FF9B);
  L88B5:
    /* ldA.b[p] */
    mem[$45] = fA_A;
    if ((fA_A == $1B)) goto L8832;
    if (!$FFFB) goto L884F;
    /* op_99 */
    /* op_FF */
    shift_bytes($43, mem[(($A0 << $1B) + $9744)], ($FF9A + $FF9B));
    /* swapAC */
    mem[(fA_A + 1)] = ($FF9A + $FF9B);
    if (!($FFFB < $80)) goto $88EB;  /* out-of-body */
    /* op_FF */
    if ((($FFFB < $80) > $9F)) goto $890F;  /* out-of-body */
    if (!($FFFB < $E0)) goto L8934;
    /* op_FB */
    /* op_FF */
    if (!($A0 > $FC)) goto L893E;
    name_output($FBA0, ($FF9A + $FF9B), ($FF9A + $FF9B));
    /* swapAC */
    mem[$FF9A] = ($FF9A + $FF9B);
    /* swapAC */
    fA_A = (fA_A + $FF9B);
    goto L896C;
  L8933:
  L8934:
    mem[$FF9B] = ($FF9A + 1);
  L893E:
    fA_A = (fA_A + 1);
    /* ldA.b[p] */
    mem[((($FF9A + 1) - 1) + top)] = ((fA_A + 1) - 1);
    /* ldA.b[p] */
    if ((fA_A == $DE)) goto $8957;  /* out-of-body */
    /* ldA.b[p] */
    if (!(fA_A == $DF)) goto L89C2;
    /* op_9B */
    /* op_FF */
    mem[$DE] = ($FF9A + 1);
    fA_A = (fA_A + 1);
    /* ldA.b[p] */
    mem[((($FF9A + 1) - 1) + top)] = ((fA_A + 1) - 1);
  L896C:
    mem[($FF9A + $FF9B)] = $0;
    print_string($FF9B);
    sys_wait_vblank($FF9B);
    goto L89A4;
    if (!$FF9A) goto L8933;
  L898F:
    /* op_9B */
    /* op_FF */
    mem[($FF9A + $DE)] = $0;
    print_string($FF9B);
  L89A4:
    /* ldA.b[p] */
    if (fA_A) goto L882B;
    print_string($974E);
    fA_A = $FFBB;
    goto L89C0;
  L89B7:
    fA_A = (fA_A + 1);
    mem[((fA_A + 1) - 1)] = $FFFB;
  L89C0:
    /* ldA.b[p] */
  L89C2:
    if (!fA_C) goto L898F;
    fA_C = ($C + 1);
    goto L87FB;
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
  L8A59:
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
  L8B49:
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
  L8BCD:
    sys_color_math($FF, $81, $0);
    /* addA   #i8 */
    draw_obj($7E, $9CAC, ((mem[((fA_A << $6) + $98F5)] << $98F5) + $3546));
    fA_1 = ((mem[((fA_A << $6) + $98F5)] << $98F5) + $3546);
    if (!(mem[((fA_A << $3546) + $98F5)] == $5)) goto L8BFA;
  L8BFA:
  L8C02:
    sys_vram_setaddr_1($16, $1E, $1);
    draw_window($5, mem[(((fA_A << $1989) << $1989) + $9941)], mem[(((fA_A << $9941) << $9941) + $993F)]);
    /* addA   #i8 */
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($6, $0, $4510);
    sys_copy_c($20, $20, $4510);
    color_math_fade($2, $0, $81);
    sys_wait_vblank($1, $4ACA, $F);
    /* addA   #i16 */
    fA_1 = fA_1;
    if (!(mem[((fA_A << $418E) + $98F5)] == $5)) goto $8CEE;  /* out-of-body */
    goto L8C7C;
  L8C7A:
  L8C7C:
    sys_vram_setaddr_1($16, $1E, $1);
    draw_window($5, mem[(((fA_A << $1989) << $1989) + $9941)], mem[(((fA_A << $9941) << $9941) + $993F)]);
    sys_wait_vblank($4ACA, $6, $5);
    /* addA   #i16 */
    fA_1 = fA_1;
    if (!(mem[((fA_A << $993F) + $98F5)] == $5)) goto L8C7A;
  L8CC2:
    sys_vram_setaddr_1($16, $1E, $1);
    draw_window($5, mem[(((fA_A << $1989) << $1989) + $9941)], mem[(((fA_A << $9941) << $9941) + $993F)]);
    sys_wait_vblank($4ACA, $6, $F);
    color_math_fade($3, $1, $81);
  L8D06:
    sys_vram_write_b(mem[(((fA_A << $993F) << $993F) + $9941)], mem[(((fA_A << $9941) << $9941) + $993F)], $1);
  L8D16:
    calc_scaled_pos(mem[((fA_A << $993F) + $9957)], $FFE6, $FFE8);
    sys_build_oam($E6, ((mem[((fA_A << $9957) + $98F5)] * $3) + $990F), ((fA_A << $990F) << $990F));
    fA_A = (fA_A + 1);
    if ((fA_A >= $6)) goto L8BCD;
    sys_color_math($E0, $0, $0);
    fA_3 = $1FF;
    fA_2 = $0;
    fA_9 = $0;
    fA_8 = $4;
    goto L8F3B;
  L8D6A:
    /* le.s */
    if (!fA_9) goto L8D16;
    if (!(fA_9 == $101)) goto L8D06;
    sys_scroll_path_a($FF, $0, $A0);
    /* swapAC */
    fA_7 = (fA_7 - $101);
    /* swapAC */
    fA_6 = (fA_6 + $101);
    /* swapAC */
    fA_3 = (fA_3 - $101);
    /* swapAC */
    fA_2 = (fA_2 + $101);
    fA_8 = $0;
    if ((fA_9 / $6)) goto L8DB6;
    if (fA_8) goto L8DB3;
    goto L8DB5;
  L8DB3:
  L8DB5:
    fA_8 = (fA_8 - 1);
  L8DB6:
    if ((fA_9 / $6)) goto L8DCB;
    /* le.s */
    if (!fA_5) goto $8D8A;  /* out-of-body */
  L8DCA:
    fA_5 = $10;
  L8DCB:
    /* addA   #i8 */
    /* sdivmod */
    fA_4 = ($3 - fA_5);
    fA_A = $0;
  L8DD7:
    fA_B = $0;
    calc_scaled_pos(((fC_9 + $9957) / $24), $FFE6, $FFE8);
    /* switch */
    /* op_98 */
    /* switch2 */
    fA_9 = fC_9;
    /* addA   #i16 */
  L8E21:
    fA_1 = (fA_A * $2E0);
    goto L8E98;
  L8E25:
    goto L8EA0;
    /* addA   #i16 */
    goto L8E21;
    /* addA   #i16 */
    goto L8E21;
    /* switch2 */
    /* addA   #i16 */
    goto L8E21;
    /* addA   #i16 */
    goto L8E21;
    fA_B = $1;
    /* switch2 */
    /* mul32  # */
    /* addA   #i16 */
    goto L8E21;
    /* addA   #i16 */
    goto L8E21;
  L8E8D:
    /* addA   #i16 */
    fA_1 = (fA_A * $2E0);
    fA_B = $1;
  L8E98:
    if (fA_B) goto L8E25;
  L8EA0:
    sys_vram_setaddr_3($1, $4, ((fA_A << $2E0) << $2E0));
    if (!fA_B) goto L8E8D;
    sys_clear_oam_range($8C0A, $7F, $6163);
    sys_clear_oam_range($1, $3, $5);
    sys_clear_oam_range($8E98, $3, $9);
    sys_clear_oam_range($1, $3, $D);
    sys_clear_oam_range($8E98, $3, $11);
    sys_clear_oam_range(fC_9, $3, $15);
    if (!fA_B) goto $8EED;  /* out-of-body */
    /* op_FA */
    if (!fA_B) goto $8F01;  /* out-of-body */
    /* addA   #i8 */
  L8F04:
    sys_build_oam($E6, $2, ((fA_A << $990F) << $990F));
    fA_A = (fA_A + 1);
    if ((fA_A >= $6)) goto L8DD7;
    sys_set_scroll((fA_2 & $3FF), (fA_3 & $3FF), $2);
    if (!fA_8) goto $8F68;  /* out-of-body */
    /* addA   #i8 */
    sys_wait_vblank($D641, $B342, $2);
    fA_9 = (fA_9 + 1);
  L8F3B:
    if ((fA_9 >= $107)) goto L8D6A;
    sys_clear_oam($7E, $0, ((mem[((fA_A << $2E0) + $98F5)] * $3) + $990F));
    screen_fade_loop($2, $0, $4);
    sys_effect_place_lite($0, $10, $30);
    sys_set_windows($0, $7, $3);
    return (fA_9 >= $107);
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
  L9006:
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
  L90C7:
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
  L92BB:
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
  L933B:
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
  L93AB:
    goto L945C;
  L93AF:
    fA_9 = ((mem[((fA_A << 0) + $FF30)] & $7C00) >> $A);
    fA_8 = ((mem[((fA_A << $A) + $FF30)] & $3E0) >> $5);
    fA_7 = (mem[((fA_A << $5) + $FF30)] & $1F);
    fA_6 = ((mem[((fA_A << $1F) + $FF90)] & $7C00) >> $A);
    fA_5 = ((mem[((fA_A << $A) + $FF90)] & $3E0) >> $5);
    fA_4 = (mem[((fA_A << $5) + $FF90)] & $1F);
    if (!(fC_9 <= $1F)) goto L9422;
    /* op_94 */
    goto L941C;
    if (!(fC_9 >= $1F)) goto L9436;
    /* op_94 */
  L941C:
    fA_6 = (fA_6 + 1);
    if (!(fC_8 <= $1F)) goto L944A;
  L9422:
    /* op_94 */
    goto L9430;
    if (!(fC_8 >= $1F)) goto L945E;
    /* op_94 */
  L9430:
    fA_5 = (fA_5 + 1);
    if (!(fC_7 <= $1F)) goto L9472;
  L9436:
    /* op_94 */
    goto L9444;
    if (!(fC_7 >= $1F)) goto $9486;  /* out-of-body */
    /* op_94 */
  L9444:
    fA_4 = (fA_4 + 1);
  L944A:
    mem[((fA_A << $1F) + $FF90)] = (fC_4 + (fA_5 * $5));
  L945C:
    fA_A = (fA_A + 1);
  L945E:
    if ((fC_F >= (fA_5 * $5))) goto L93AF;
    sys_palette_addr((fA_F << (fA_5 * $5)), $7E, $FF90);
  L9472:
    if (!$13) goto $94F5;  /* out-of-body */
    /* op_94 */
    sys_wait_vblank((fA_F << (fA_5 * $5)), $13);
    fA_B = (fA_B + 1);
    if ((fA_B >= $8)) goto L93AB;
    return (fA_B >= $8);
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
  L9544:
    if (!(fA_B / $50)) goto L959D;
    /* op_95 */
    if ((fA_B / $90)) goto L9595;
    if ((fA_B / $50)) goto L9565;
    if (!fA_A) goto L95C0;
    /* op_95 */
  L9564:
    fA_A = $0;
  L9565:
    if ((fA_B / $90)) goto L957C;
    if (!(fA_9 != $50)) goto $95EC;  /* out-of-body */
    /* op_95 */
  L957B:
    fA_9 = $50;
  L957C:
    sys_set_scroll($50, $0, $1);
    sys_set_scroll($50, $0, $2);
    sys_wait_vblank($6AAC, $1E, $3);
  L9595:
    fA_B = (fA_B + 1);
  L959D:
    if ((fA_B > $2D00)) goto L9544;
    sys_wait_vblank($14, $1, $12C);
    fA_B = $0;
  L95AB:
    sys_palette_addr($50, $7E, ((fA_B * $60) + $9E6C));
  L95C0:
    draw_name_tilemap($50, (((fA_B + 1) * $60) + $9E6C), ((fA_B * $60) + $9E6C));
    fA_B = (fA_B + 1);
    if ((fA_B >= $3)) goto L95AB;
    sys_palette_addr($50, $7E, $9F8C);
    sys_wait_vblank($30, $60, $12C);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($6, $0, $4510);
    sys_multiply($6F, $40, $0);
    fA_B = $0;
  L9620:
    sys_palette_addr($D0, $7E, ((fA_B * $5) + $A04C));
    sys_wait_vblank($10, $20, $3);
    fA_B = (fA_B + 1);
    if ((fA_B >= $F)) goto L9620;
  L9644:
    (fA_B >= $F) = show_msg_465c_b($4510, $0, $4);
    if ((fA_B >= $F)) goto L9644;
    sys_wait_vblank($65AC, $60, $78);
    screen_fade_loop($1, $0, $5);
    sys_clear_oam($2, $722C, $26);
    return (fA_B >= $F);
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
  L9685:
    (fA_B + $E) = show_victory_detail();
    mem[$C02F] = $1;
    show_msg_4696($2);
    show_msg_465c($0, $12);
    sys_set_windows();
    sys_set_windows_hdma();
    $1 = gfx_config_bg();
    sys_palette_addr($D0, $7E, $9FEC);
    $1 = play_ending_scene_a($60);
    $1 = play_pan_scene();
    $1 = play_narrative_scene();
    $1 = play_ending_scene_b();
    $1 = play_roster_scene();
  L96C5:
    $1 = show_titled_scene_wrap();
    return $1;
}

void prompt_play_again() {
    arg = chk_c028_c029();
    if (!arg) goto $96C8;  /* out-of-body */
    /* op_96 */
    confirm_dialog(will_you_play_again_n);
    if (!arg) goto $96C2;  /* out-of-body */
    /* op_96 */
    mem[$C771] = $6;
    goto L9703;
    $6 = msg_music_stop();
    show_two_lords($0, $0, $0);
    $6 = show_titled_scene();
  L96F2:
    goto L96F2;
    mem[$C771] = $0;
    $0 = classify_c007($1);
    show_msg_465c(($0 + $2));
  L9703:
    return ($0 + $2);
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
    return play_ending_sequence();
}
