
word entry() {
    return main();
}

word gfx_config_bg() {
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, g_4510);
    sys_copy_c($100, $0, g_4510);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, g_4510);
    sys_copy_c($100, $80, g_4510);
    return $378E;
}

word build_hdma_tbl() {
    hdma_write_ptr = battle_grid;
    mem[hdma_write_ptr] = $3;
    hdma_write_ptr = (hdma_write_ptr + $2);
    mem[hdma_write_ptr] = $9;
    hdma_write_ptr = (hdma_write_ptr + $2);
    mem[hdma_write_ptr] = $69;
    hdma_write_ptr = (hdma_write_ptr + $2);
    mem[hdma_write_ptr] = $70;
    hdma_write_ptr = (hdma_write_ptr + $2);
    mem[hdma_write_ptr] = $79;
    hdma_write_ptr = (hdma_write_ptr + $2);
    mem[hdma_write_ptr] = $8;
    hdma_write_ptr = (hdma_write_ptr + $2);
    mem[hdma_write_ptr] = $22;
    hdma_write_ptr = (hdma_write_ptr + $2);
    mem[hdma_write_ptr] = $0;
    sys_set_bg_mode(battle_grid);
    return battle_grid;
}

word load_bdata_bgmap() {
    sys_find_module(bdata);
    g_450E = arg;
    sys_find_module(bg_map);
    g_4510 = arg;
    return arg;
}

word tile_fill_loop() {
    fA_9 = (fA_E + g_0013);
    goto L210E;
  L20EE:
  L20EF:
    if (!((fC_B - g_0013) <= $A)) goto L20EF;
    fA_0 = ((fC_B - g_0013) <= $A);
  L20FD:
    fA_A = (fC_B - $A);
    sys_vram_write_b(g?, g?, g?);
    /* swapAC */
  L210E:
    fA_B = (fA_B + $A);
    if ((fC_9 >= $A)) goto L20EE;
    return (fC_9 >= $A);
}

word clear_two_regions() {
    tile_fill_loop(g?, g?, $1);
    tile_fill_loop(g?, g?, $2);
    return arg;
}

word setup_oam_sprites() {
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

word root_init() {
    arg = build_hdma_tbl();
    sys_screen_on();
    arg = load_bdata_bgmap();
    return setup_oam_sprites();
}

word chk_c028_c029() {
    if (!(g_C028 == $FF)) goto $225B;  /* out-of-body */
    fA_2 = (g_C028 == $FF);
    if ((g_C029 == $FF)) goto L2237;
    goto L2238;
  L2237:
  L2238:
    return $1;
}

word lord_slot_refresh() {
    if (!(g_000B != $FF)) goto $22A7;  /* out-of-body */
    fA_2 = (g_000B != $FF);
    if ((g_C028 == g_000B)) goto L2264;
    if ((g_C029 == g_000B)) goto L2264;
    goto L2265;
  L2264:
  L2265:
    return $1;
}

word find_officer() {
    fA_B = $0;
  L226D:
    /* ldA.b[p] */
    if (!((fA_B + $C028) == g_000B)) goto $22F9;  /* out-of-body */
    fA_2 = ((fA_B + $C028) == g_000B);
    return fA_B;
    fA_B = (fA_B + 1);
    if ((fA_B >= $2)) goto L226D;
    return $FF;
}

word load_check() {
    call_overlay($1, $2);
    if (!game_state_flag) goto $2238;  /* out-of-body */
    fA_2 = game_state_flag;
    return game_state_flag;
}

word screen_flip() {
    sys_screen_off();
    sys_sound_load($A, $8000);
    sys_screen_on();
    sys_wait_vblank($1);
    return arg;
}

word main() {
    arg = root_init();
    arg = screen_flip();
    call_overlay($1, $F);
    arg = gfx_config_bg();
    arg = load_scene_gfx();
  L22E4:
    call_overlay($1, $0);
    game_state_flag = $0;
    $0 = load_check();
    goto L22E4;
}

word show_record_text() {
    goto L2311;
  L22FC:
    fA_D = (fA_D + 1);
    /* ldA.b[p] */
    fA_C = (fA_C + 1);
    /* ldA.b[p] */
    if (!(((fA_C + 1) - 1) != ((fA_D + 1) - 1))) goto $2319;  /* out-of-body */
    fA_3 = (((fA_C + 1) - 1) != ((fA_D + 1) - 1));
    return $0;
    fA_E = (fA_E - 1);
  L2311:
    if (fA_E) goto L22FC;
    return $1;
}

word print_field() {
    sys_mem_op_c(g_000F, g?, $7E);
    return g_000F;
}

word parse_num() {
    fA_B = $0;
    fA_A = $1;
    goto L233A;
  L2337:
    fA_C = (fA_C + 1);
  L233A:
    /* ldA.b[p] */
    if ((fA_C == $20)) goto L2337;
    /* ldA.b[p] */
    if ((fA_C == $9)) goto L2337;
    /* ldA.b[p] */
    /* switch2 */
    fA_D = fA_C;
    fA_3 = fA_0;
    fA_B = fA_0;
    fA_3 = fA_0;
    fA_3 = fA_0;
    fA_A = $FF;
    fA_C = (fA_C + 1);
  L235E:
    /* ldA.b[p] */
    if (!($30 > fA_C)) goto $23E3;  /* out-of-body */
    fA_3 = ($30 > fA_C);
    /* ldA.b[p] */
    if (!(fA_C > $39)) goto $23EB;  /* out-of-body */
    fA_3 = (fA_C > $39);
    if (!(fA_B < $CCC)) goto $22F7;  /* out-of-body */
    fA_3 = (fA_B < $CCC);
    fA_B = $7FF8;
    return (fC_A * $CCC);
    fA_C = (fA_C + 1);
    /* ldA.b[p] */
    fA_B = ((((fA_C + 1) - 1) + (fA_B * $A)) + $D0);
    goto L235E;
}

word shift_bytes() {
    fA_B = fA_C;
  L2398:
    fA_C = (fA_C + 1);
    fA_D = (fA_D + 1);
    /* ldA.b[p] */
    mem[((fA_C + 1) - 1)] = ((fA_D + 1) - 1);
    if (((fA_D + 1) - 1)) goto L2398;
    return fA_B;
}

word parse_num_b() {
    fA_B = fA_C;
  L23AF:
    /* ldA.b[p] */
    if (!fA_C) goto $236D;  /* out-of-body */
    fA_3 = fA_C;
    fA_C = (fA_C + 1);
    goto L23AF;
}

word scan_bytes() {
    fA_B = fA_C;
    goto L23D7;
  L23D4:
    fA_C = (fA_C + 1);
  L23D7:
    /* ldA.b[p] */
    if (fA_C) goto L23D4;
    return (fC_B - 0);
}

word clamp_idx_0B() {
    if (!($61 > g_000B)) goto L23F0;
    fA_4 = ($61 > g_000B);
  L23F0:
    if (!(g_000B > $7A)) goto L23F9;
    fA_4 = (g_000B > $7A);
  L23F9:
  L2404:
    return g_000B;
}

word min_u() {
    if (!(fC_D >= 0)) goto $2423;  /* out-of-body */
    fA_4 = (fC_D >= 0);
  L2415:
    return fA_D;
}

word stat_add_cap() {
    if (!(fC_D <= 0)) goto $2445;  /* out-of-body */
    fA_4 = (fC_D <= 0);
  L2426:
    return fA_D;
}

word stat_add_cap_w() {
    min_u(g?, g?, (fC_D + 0));
    mem[ptr] = (fC_D + 0);
    return (fC_D + 0);
}

word field_add_cap() {
    /* ldA.b[p] */
    min_u(g?, g_000F, (fA_C + g_000D));
    mem[ptr] = (fA_C + g_000D);
    return (fA_C + g_000D);
}

word field_sub() {
    /* ldA.b[p] */
    min_u(g_000D, fA_C);
    /* ldA.b[p] */
    mem[fA_C] = (fA_C - fA_C);
    return (fA_C - fA_C);
}

word calc_stat_capped() {
    if (fA_C) goto L247A;
    if (fA_D) goto L247A;
    return $32;
  L247A:
    sub_44BC((fC_D + 0), $64, g?);
    stat_add_cap($63, $1, (fC_D + 0));
    min_u((fC_D + 0));
    return (fC_D + 0);
}

word calc_power_cap() {
    if (fA_D) goto L24A2;
    if (fA_F) goto L24A2;
    return $0;
  L24A2:
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    fA_B = fA_C;
    min_u($64, g?);
    return fA_C;
}

word calc32_weighted() {
    if (fA_D) goto L24EC;
    if (fA_F) goto L24EC;
    return $0;
  L24EC:
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    return fA_C;
}

word set_flag_51F6() {
    if (!(fA_C >= $2)) goto $2559;  /* out-of-body */
    fA_5 = (fA_C >= $2);
    return $0;
    sys_ppu_read();
    return (fC_C / $2);
}

word check_flag_ge() {
    set_flag_51F6($64);
    return (fC_C >= 0);
}

word set_word_51F2() {
    cursor_x = fA_C;
    cursor_y = fA_D;
    return fA_D;
}

word set_byte_51F6() {
    cursor_flag = (fA_C & $F);
    return (fA_C & $F);
}

word set_word_4516() {
    g_4516 = (fA_C & $7F);
    return (fA_C & $7F);
}

word set_cursor_bounds() {
    if (!(fA_C <= $7F)) goto $25F4;  /* out-of-body */
    fA_5 = (fA_C <= $7F);
  L257E:
    g_4516 = fA_C;
    g_4512 = fA_C;
    if (!(fC_D <= $7F)) goto $251D;  /* out-of-body */
    fA_5 = (fC_D <= $7F);
  L2593:
    g_4514 = fA_D;
    return fA_D;
}

word query_a() {
    sys_get_var($0);
    fA_B = arg;
    if (!fA_B) goto $2551;  /* out-of-body */
    fA_5 = fA_B;
    goto L25B1;
    sys_get_var($1);
  L25B1:
    return fA_B;
}

word check_query_ne() {
    arg = query_a();
    return (arg != $0);
}

word cursor_move() {
    arg = check_query_ne();
    fA_A = arg;
    fA_B = ((fC_C * 0) * $18);
    goto L25F0;
  L25D2:
    ((fC_C * 0) * $18) = check_query_ne();
    fA_9 = ((fC_C * 0) * $18);
    if (!fA_A) goto $25B9;  /* out-of-body */
    fA_5 = fA_A;
    if (fA_9) goto L25E0;
    fA_A = $0;
  L25E0:
    if (fA_A) goto L25E9;
    if (!fA_9) goto $25D0;  /* out-of-body */
    fA_5 = fA_9;
    return fA_9;
  L25E9:
    sys_wait_vblank($1);
  L25F0:
    fA_B = (fA_B - 1);
    if (((fA_B - 1) + 1)) goto L25D2;
    return ((fA_B - 1) + 1);
}

word print_string() {
    g_FF6A = $0;
    g_FF68 = $0;
    g_FF7E = g_FF80;
    g_FF7C = g_FFC0;
    g_FF78 = $0;
    g_FF76 = cursor_x;
    g_FF7A = (cursor_flag & $F);
    goto L26F6;
  L2626:
    if (!($30 > g_FF6D)) goto L263A;
    fA_7 = ($30 > g_FF6D);
    if (!(g_FF6D > $39)) goto L2643;
    fA_7 = (g_FF6D > $39);
  L263A:
  L2643:
    g_FF74 = (((g_FF6D + $D0) << $39) + $C0);
    mem[g_FF7E] = (((g_FF7A * $A) | g_FF74) | $2000);
    mem[g_FF7C] = (((g_FF74 + 1) | (g_FF7A * $A)) | $2000);
    g_FF7E = (g_FF7E + $2);
    g_FF7C = (g_FF7C + $2);
    cursor_x = (cursor_x + 1);
    g_FF78 = (g_FF78 + 1);
  L2687:
    fA_C = (fA_C + 1);
    if ((g_FF6D == $A)) goto L26A5;
    if ((g_FF78 <= $1F)) goto L26A5;
    if (!(cursor_x <= g_51F8)) goto $269A;  /* out-of-body */
    fA_6 = (cursor_x <= g_51F8);
  L26A5:
    if (!g_FF78) goto $267E;  /* out-of-body */
    fA_6 = g_FF78;
    sys_mem_setup($0, g_FFC0, $0);
    sys_vram_set_addr(cursor_y, g_FF76, $3);
    cursor_x = g_51FA;
    g_FF76 = g_51FA;
    /* swapAC */
    cursor_y = (cursor_y + g_51F8);
    g_FF7E = g_FF80;
    g_FF7C = g_FFC0;
    g_FF78 = $0;
  L26F6:
    /* ldA.b[p] */
    g_FF6D = fA_C;
    if (!fA_C) goto L2759;
    fA_8 = fA_C;
    /* ldA.b[p] */
    g_FF6C = (fA_C + 1);
    if (g_FF68) goto L2626;
    if (!(g_FF6D <= $1F)) goto L2738;
    fA_7 = (g_FF6D <= $1F);
    if (!(g_FF6D >= $80)) goto L2742;
    fA_7 = (g_FF6D >= $80);
    goto L2643;
    if (!(g_FF6D == $1B)) goto $26B5;  /* out-of-body */
    fA_6 = (g_FF6D == $1B);
    if (!g_FF78) goto L27A8;
    fA_7 = g_FF78;
  L2738:
  L2742:
    sys_mem_setup($0, g_FFC0, $0);
  L2759:
    sys_vram_set_addr(cursor_y, g_FF76, $3);
    g_FF76 = cursor_x;
    g_FF7E = g_FF80;
    g_FF7C = g_FFC0;
    g_FF78 = $0;
    fA_C = (fA_C + 1);
    /* switch2 */
    fA_A = g_FF6C;
    fA_8 = $5;
    fA_7 = (fA_0 >= $1B);
    /* op_F6 */
    fA_7 = fA_0;
    fA_8 = fA_0;
    (*fA_0)();
    fA_7 = (fA_0 / $0);
    /* sdivmod */
    fA_7 = fA_0;
    /* sp_adj #i16 */
    fA_8 = fC_6;
  L27A8:
    fA_8 = fA_A;
    fA_8 = fA_0;
    g_FF6A = $1;
    goto L2687;
}

word tbl_lookup_d0() {
    fA_B = $0;
    goto L28A1;
  L2896:
    fA_B = (fC_A + $A);
    mem[fA_C] = (mem[fA_C] + 1);
  L28A1:
    /* ldA.b[p] */
    fA_A = (mem[fA_C] + $D0);
    if (((mem[fA_C] + $D0) >= $A)) goto L2896;
    return fA_B;
}

word leaf_28AE() {
    fA_B = $0;
    goto L292F;
  L28B8:
  L28BF:
    if (!(g_FFFD < $80)) goto $288D;  /* out-of-body */
    fA_8 = (g_FFFD < $80);
  L28C9:
    if ((g_FFFD > $9F)) goto L28E0;
    if (!(g_FFFD < $E0)) goto L28BF;
    fA_8 = (g_FFFD < $E0);
    if (!(g_FFFD > $FC)) goto L28C9;
    fA_8 = (g_FFFD > $FC);
  L28E0:
    fA_C = (fA_C + 1);
    /* swapAC */
    goto L292B;
    /* ldA.b[p] */
    if (!(fA_C == $1B)) goto L2906;
    fA_9 = (fA_C == $1B);
    fA_C = (fA_C + 1);
    /* ldA.b[p] */
    /* switch2 */
    fA_9 = fA_C;
    fA_9 = fA_F;
    fA_9 = fA_F;
  L2906:
    fA_9 = fA_F;
    fA_C = fA_F;
    fA_9 = fA_F;
    fA_C = (fA_C + 1);
    fA_C = (fA_C + 1);
    goto L292C;
    if (!(g_FFFD != $DE)) goto $294A;  /* out-of-body */
    fA_9 = (g_FFFD != $DE);
    if (!(g_FFFD != $DF)) goto $2954;  /* out-of-body */
    fA_9 = (g_FFFD != $DF);
  L292B:
    fA_B = (fA_B + 1);
  L292C:
    fA_C = (fA_C + 1);
  L292F:
    /* ldA.b[p] */
    g_FFFD = fA_C;
    if (fA_C) goto L28B8;
    return fA_B;
}

word minmax32() {
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    if (!fA_0) goto $29B1;  /* out-of-body */
    fA_9 = fA_0;
    mem[fA_C] = (mem[fA_C] + 1);
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    mem[g?] = fA_0;
    return $1;
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    minmax32(((mem[fA_C] + 1) - 1), g?);
    fA_B = fA_0;
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    minmax32(g?);
    return (fA_B + 1);
}

word expand_ctrl_string() {
    g_00E5 = g_FF4F;
    g_00FD = fA_C;
    goto L29E7;
  L29A2:
    if (!(g_FFFF < $80)) goto $295B;  /* out-of-body */
    fA_9 = (g_FFFF < $80);
    if ((g_FFFF > $9F)) goto L29C7;
    if (!(g_FFFF < $E0)) goto $2998;  /* out-of-body */
    fA_9 = (g_FFFF < $E0);
    if (!(g_FFFF > $FC)) goto L29A2;
    fA_9 = (g_FFFF > $FC);
  L29C7:
    g_00E5 = (g_00E5 + 1);
    mem[((g_00E5 + 1) - 1)] = g_FFFF;
    g_00FD = (g_00FD + 1);
    /* ldA.b[p] */
    g_FFFF = ((g_00FD + 1) - 1);
    g_00E5 = (g_00E5 + 1);
    mem[((g_00E5 + 1) - 1)] = g_FFFF;
  L29E7:
    g_00FD = (g_00FD + 1);
    /* ldA.b[p] */
    g_FFFF = ((g_00FD + 1) - 1);
    if (!((g_00FD + 1) - 1)) goto L2A5F;
    fA_B = ((g_00FD + 1) - 1);
    if (!(g_FFFF == $25)) goto $299B;  /* out-of-body */
    fA_9 = (g_FFFF == $25);
  L2A00:
    g_00F1 = g_FFF3;
    g_00E7 = $6;
    g_00EB = $0;
    g_00EF = $0;
    g_00ED = $0;
    /* ldA.b[p] */
    if (!(g_00FD == $2D)) goto L2A31;
    fA_A = (g_00FD == $2D);
    g_00FD = (g_00FD + 1);
    g_00EB = $1;
    /* ldA.b[p] */
    g_FFFF = g_00FD;
    if (!($30 > g_FFFF)) goto L2A6F;
    fA_A = ($30 > g_FFFF);
  L2A31:
    if (!(g_FFFF > $39)) goto $2A78;  /* out-of-body */
    fA_A = (g_FFFF > $39);
    tbl_lookup_d0(g_FFFD);
  L2A43:
    g_00E9 = $0;
    g_00FD = (g_00FD + 1);
    /* ldA.b[p] */
    g_FFFF = ((g_00FD + 1) - 1);
    if (!(((g_00FD + 1) - 1) == $2E)) goto L2AC0;
    fA_A = (((g_00FD + 1) - 1) == $2E);
    tbl_lookup_d0(g_FFFD);
    g_00E7 = g_FFFD;
  L2A5F:
    g_00EF = $1;
    g_00FD = (g_00FD + 1);
    /* ldA.b[p] */
    g_FFFF = ((g_00FD + 1) - 1);
  L2A6F:
    clamp_idx_0B(g_FFFF);
    if (!(g_FFFF == $4C)) goto L2A00;
    fA_A = (g_FFFF == $4C);
    g_00ED = $1;
    g_00FD = (g_00FD + 1);
    /* ldA.b[p] */
    g_FFFF = ((g_00FD + 1) - 1);
    clamp_idx_0B(g_FFFF);
    /* switch2 */
    fA_B = fA_0;
    if (!fA_0) goto L2AC4;
    /* op_CE */
    fA_A = fA_0;
    fA_9 = (fA_0 ^ $4C);
    if (!g_00ED) goto $2A6B;  /* out-of-body */
    fA_A = g_00ED;
    fA_D = (fA_D + $2);
    /* op_B7 */
  L2AB0:
    /* op_B7 */
    minmax32($B, g_FFF1);
    /* swapAC */
    g_00E9 = (g_00E9 - $4C);
  L2AC0:
    goto L2AF8;
  L2AC4:
    fA_D = (fA_D + $2);
    /* op_B7 */
    goto L2AB0;
    fA_D = (fA_D + $2);
    g_00F1 = mem[((fA_D + $2) + $FE)];
    leaf_28AE(g_00F1);
    /* swapAC */
    g_00E9 = (g_00E9 - $4C);
    goto L2B04;
    g_00E9 = (g_00E9 - 1);
    g_00F1 = (g_00F1 + 1);
    fA_D = (fA_D + $2);
    mem[((g_00F1 + 1) - 1)] = mem[((fA_D + $2) + $FE)];
  L2AF8:
    mem[g_00F1] = $0;
    g_00F1 = g_FFF3;
    g_00EF = $0;
  L2B04:
    if (g_00EB) goto L2B21;
  L2B09:
    g_00E9 = (g_00E9 - 1);
    /* le.s */
    if (!((g_00E9 - 1) + 1)) goto $2B34;  /* out-of-body */
    fA_B = ((g_00E9 - 1) + 1);
    g_00E5 = (g_00E5 + 1);
    mem[((g_00E5 + 1) - 1)] = $20;
    goto L2B09;
  L2B21:
    /* ldA.b[p] */
    if (!g_00F1) goto $2B71;  /* out-of-body */
    fA_B = g_00F1;
    if (!g_00EF) goto L2B5E;
    fA_B = g_00EF;
    /* le.s */
    if (!g_00E7) goto L2B75;
    fA_B = g_00E7;
  L2B36:
    g_00E5 = (g_00E5 + 1);
    /* ldA.b[p] */
    mem[((g_00E5 + 1) - 1)] = g_00F1;
  L2B41:
    g_00E7 = (g_00E7 - 1);
    g_00F1 = (g_00F1 + 1);
    goto L2B21;
    if (!g_00EB) goto L2B36;
    fA_9 = g_00EB;
  L2B50:
    g_00E9 = (g_00E9 - 1);
    /* le.s */
    if (!((g_00E9 - 1) + 1)) goto L2B41;
    fA_9 = ((g_00E9 - 1) + 1);
  L2B5E:
    g_00E5 = (g_00E5 + 1);
    mem[((g_00E5 + 1) - 1)] = $20;
    goto L2B50;
    goto L29E7;
    return $20;
    mem[g_00E5] = $0;
  L2B75:
    (*fA_E)();
    return fA_E;
}

word format_print() {
    fA_B = g_000D;
    expand_ctrl_string(print_string, g?, g?);
    return g_000D;
}

word flag_or() {
    sys_get_var($1);
    sys_get_var(arg, $0);
    return (arg | top);
}

word cursor_blink() {
    if (!(g_51FC == $1)) goto $2B78;  /* out-of-body */
    fA_B = (g_51FC == $1);
    if (g_51FE) goto L2BCC;
  L2BB3:
    fA_C = (fA_C - 1);
    if (!((fA_C - 1) + 1)) goto $2B85;  /* out-of-body */
    fA_B = ((fA_C - 1) + 1);
    ((fA_C - 1) + 1) = flag_or();
    if ((fC_D != $1)) goto L2BCC;
    sys_wait_vblank($1);
    goto L2BB3;
  L2BCC:
    if (!(g_51FC == $1)) goto $2BAB;  /* out-of-body */
    fA_B = (g_51FC == $1);
    g_51FE = $1;
    $1 = flag_or();
    return $1;
}

word poll_cursor() {
    sys_ptr_setup_b($CE, $E8, $0);
  L2BF2:
    arg = query_a($1, $0, $3003);
  L2BF5:
    if (arg) goto L2BF2;
    arg = query_a();
    if (!arg) goto L2BF5;
    fA_B = arg;
    sys_ptr_setup_b($CE, $E8, $0);
    sys_wait_vblank($0, $3003, $1);
    return arg;
}

word fill_ascii_zero() {
    goto L2C29;
  L2C20:
    mem[(fC_B + 0)] = $30;
  L2C29:
    fA_B = (fA_B + 1);
    if ((fC_C >= 0)) goto L2C20;
    mem[(fC_C + 0)] = $0;
    return $0;
}

word num_to_string() {
  L2C3D:
    fA_B = fA_C;
    /* ldA.b[p] */
    if ((fA_B == $20)) goto L2C66;
    /* ldA.b[p] */
    if ((fA_B == $9)) goto L2C66;
    /* op_B7 */
  L2C53:
    /* op_B7 */
    /* ldA.b[p] */
    if (($30 > fA_B)) goto L2C6B;
    /* op_B7 */
    return ($30 > fA_B);
  L2C66:
    goto L2C3D;
  L2C6B:
    /* ldA.b[p] */
    if (!(fA_B > $39)) goto $2CD3;  /* out-of-body */
    fA_C = (fA_B > $39);
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    fA_B = (fA_B + 1);
    /* ldA.b[p] */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    goto L2C53;
}

word num_to_string_b() {
    /* op_B7 */
    /* op_B7 */
    goto L2CA4;
  L2CA1:
  L2CA4:
    g_00E0 = (g_00E0 + 1);
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    if (fA_0) goto L2CA1;
    g_00E2 = $0;
    /* op_B7 */
    /* op_B7 */
  L2CC7:
    goto L2D04;
  L2CCA:
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    mem[g?] = fA_0;
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    g_00E2 = (g_00E2 + 1);
  L2D04:
    if ((g_00E2 >= g_00E0)) goto L2CCA;
    /* op_B7 */
    /* op_B7 */
    goto L2D1A;
  L2D17:
  L2D1A:
    g_00DE = (g_00DE + 1);
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    if (fA_0) goto L2D17;
    g_00E2 = $0;
    /* op_B7 */
    /* op_B7 */
    goto L2D94;
  L2D40:
    if (!(g_00E2 >= g_00DE)) goto L2CC7;
    fA_D = (g_00E2 >= g_00DE);
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    mem[g?] = fA_0;
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    goto L2D8F;
    mem[((g_00E0 - g_00E2) + g_FFED)] = $30;
  L2D8F:
    g_00E2 = (g_00E2 + 1);
  L2D94:
    if ((g_00E2 >= g_00E0)) goto L2D40;
    fill_ascii_zero(((g_00E0 - g_00E2) + g_FFED), g_FFFA, g_00E0);
    g_00DC = (cursor_x * $3);
    g_00DA = ((cursor_y * $3) + $FE);
    /* op_B7 */
    /* op_B7 */
    g_00D2 = $0;
    g_00D4 = $0;
    g_00D6 = $0;
    g_00E4 = $0;
    g_00D0 = $0;
    g_00D8 = cursor_x;
  L2DD1:
    g_00CA = $1;
    goto L2F8F;
    cursor_x = g_00D8;
    print_string(((g_00E0 - g_00E2) + g_FFF3), g_FFFA);
    /* swapAC */
    g_00CC = (g_00CC ^ $3);
    /* swapAC */
    g_00CE = (g_00CE ^ $3);
    sys_build_oam(g_00DA, ((g_00E4 * $3) + g_00DC), $0);
    sys_wait_vblank($2, $1, $2);
    if (!(g_00D4 == $1)) goto L2E5D;
    fA_E = (g_00D4 == $1);
    if (g_00D2) goto L2E42;
    g_00E2 = $A;
  L2E24:
    query_a($0, g_FFCC, $0);
    if (($A != g_00D6)) goto L2E42;
    sys_wait_vblank($0, $1);
    g_00E2 = (g_00E2 - 1);
    /* le.s */
    if (g_00E2) goto L2E24;
  L2E42:
    if (!(g_00D4 == $1)) goto L2E94;
    fA_E = (g_00D4 == $1);
    g_00D2 = $1;
    query_a($0);
    g_00D6 = $1;
    /* switch2 */
    /* op_80 */
    fA_E = (fA_0 == $1);
    /* op_80 */
  L2E5D:
    fA_E = (fA_0 + $0);
    fA_F = (fA_1 + $6);
    fA_C = fA_2;
    fA_F = fA_2;
    /* op_FF */
    fA_E = fA_4;
    goto $8A2E;  /* out-of-body */
    fA_F = fA_8;
    num_to_string(g_FFFA);
    /* op_B7 */
    g_00D0 = $1;
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    if (fA_D) goto L2E9F;
    /* op_B7 */
    /* op_B7 */
  L2E94:
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    if (!fA_C) goto $2E2D;  /* out-of-body */
    fA_F = fA_C;
  L2E9F:
    /* op_B7 */
    /* op_B7 */
    g_00D0 = $0;
    fill_ascii_zero(g_FFFA, g_00E0);
    sys_wait_vblank($A);
    goto L2F8F;
    if (!g_5200) goto $2E96;  /* out-of-body */
    fA_D = g_5200;
    g_00D0 = $1;
    /* op_B7 */
    /* op_FF */
    /* op_FF */
    /* op_B7 */
    goto L2DD1;
    /* ldA.b[p] */
    mem[(g_00E4 + g_FFFA)] = ((g_00E4 + g_FFFA) + 1);
    /* ldA.b[p] */
    /* le.s */
    if (!(g_00E4 + g_FFFA)) goto L2F16;
    fA_F = (g_00E4 + g_FFFA);
    goto L2F25;
  L2F06:
    /* ldA.b[p] */
    mem[(g_00E4 + g_FFFA)] = ((g_00E4 + g_FFFA) - 1);
    /* ldA.b[p] */
  L2F16:
    if (!((g_00E4 + g_FFFA) >= $30)) goto $2F3F;  /* out-of-body */
    fA_F = ((g_00E4 + g_FFFA) >= $30);
  L2F25:
    mem[(g_00E4 + g_FFFA)] = $39;
    g_00D4 = $1;
    goto L2DD1;
    /* le.s */
    if (!g_00E4) goto $2F6B;  /* out-of-body */
    fA_F = g_00E4;
    goto L2F84;
    if (!g_00CA) goto $2F97;  /* out-of-body */
    fA_F = g_00CA;
    sys_mem_setup($0, g_FFF4, $0);
    /* swapAC */
    g_00CA = (g_00CA ^ $0);
    goto L2F86;
    sys_mem_setup($0, g_FFEE, $0);
    /* swapAC */
    g_00CA = (g_00CA ^ $0);
    goto L2F86;
    if (!(g_00E4 >= (g_00E0 - 1))) goto L2F06;
    fA_F = (g_00E4 >= (g_00E0 - 1));
  L2F84:
    g_00E4 = (g_00E4 + 1);
  L2F86:
    goto L2F8D;
    g_00D2 = $0;
  L2F8D:
    g_00D4 = $0;
  L2F8F:
    if (!g_00D0) goto $2F6A;  /* out-of-body */
    fA_D = g_00D0;
  L2F94:
    query_a(g_00E0, g_FFFA, $0);
    if (g_00D0) goto L2F94;
    sys_clear_oam_range(g_FFFA, $2, $0);
    g_5200 = $1;
    /* op_B7 */
    /* op_B7 */
    return $1;
}

word prompt_range() {
    show_prompt_str(g?, g?, s_d_d);
    num_to_string_b(g?, g?, g?);
    return arg;
}

word menu_select() {
    fA_9 = (g_0013 - 1);
    fA_7 = $3006;
    fA_8 = $3007;
    if (g_5202) goto L2FE4;
    g_5204 = fA_C;
    g_5206 = fA_D;
  L2FE4:
    fA_D = check_query_ne();
    if (fA_D) goto L2FE4;
    fA_A = $0;
    g_51FE = $0;
    g_51FC = $0;
    /* swapAC */
    fA_7 = (fA_7 ^ 0);
    /* swapAC */
    fA_8 = (fA_8 ^ 0);
    if (fA_E) goto L3018;
  L3014:
    /* udivmod */
    goto L3030;
  L3018:
    if (!fA_F) goto L3029;
    /* udivmod */
  L3029:
    /* udivmod */
  L3030:
    fA_B = ((fC_F * g_0013) + fC_E);
    sys_build_oam(((g_5206 * $3) - 1), (g_5204 * $3), $0);
    sys_wait_vblank($2, $1, $2);
    cursor_blink(g_FFF6, g?, $A);
    fA_A = (g_5204 * $3);
    /* switch2 */
    /* op_80 */
    /* op_80 */
    /* op_80 */
    /* op_F8 */
  L306F:
    /* op_92 */
    /* op_EC */
    fA_F = fA_8;
    if (!g_5200) goto L306F;
    fA_F = g_5200;
    fA_B = $FF;
    sys_clear_oam_range(g?, $2, $0);
    g_5202 = $0;
    g_5200 = $1;
    return fA_B;
}

word menu_select_wrap() {
    menu_select($4, g?, g?);
    return (fA_C + 1);
}

word yea_nay_menu() {
    fA_B = cursor_x;
    fA_A = cursor_y;
    print_string(yea_nay);
    menu_select($5, g?, g?);
    if (cursor_y) goto L3141;
    return $1;
  L3141:
    return $0;
}

word confirm_dialog() {
    show_prompt(g?);
    return yea_nay_menu();
}

word select_lord() {
    lord_altname_ptr(g?);
    /* ldA.b[p] */
    g_FFFD = (arg + $13);
    lord_altname_ptr(g?);
    /* ldA.b[p] */
    g_FFFC = ((arg + $13) + $14);
    g_00F9 = $0;
    g_51FE = $0;
    g_51FC = $0;
    g_00F5 = $3008;
    g_00F7 = $3009;
  L3180:
    $3009 = check_query_ne();
    if ($3009) goto L3180;
  L3186:
    /* swapAC */
    g_00F5 = (g_00F5 ^ 0);
    /* swapAC */
    g_00F7 = (g_00F7 ^ 0);
    sys_build_oam((((g_FFFC + $3) * $3) + $3), (((g_FFFD + $10) * $3) + $4), $0);
    sys_wait_vblank($2, $1, $3);
    cursor_blink(g_FFF5, g_00F9, $A);
    g_00F9 = (((g_FFFD + $10) * $3) + $4);
    if (!g_00F9) goto $319B;  /* out-of-body */
    g_51FC = $1;
    /* switch2 */
    /* op_80 */
    /* op_EF */
    /* op_80 */
    fA_A = fA_8;
    if (!g_5200) goto L322D;
  L31F6:
    fA_B = $0;
    sys_clear_oam_range(g?, $2, $0);
    g_5200 = $1;
    return fA_B;
    /* ldA.b[p] */
    g_FFFB = (((g_FFFC * $E) + g_FFFD) + $4FF7);
    if (!g_FFFB) goto $3256;  /* out-of-body */
    rec_ptr_lord(g?, g?, (g_FFFB - 1));
    goto L31F6;
  L322D:
    if (!(g_FFFC <= $0)) goto $326A;  /* out-of-body */
  L3236:
    g_FFFC = (g_FFFC - 1);
  L3239:
    if (!g_51FC) goto $31C4;  /* out-of-body */
    g_00F5 = $3E08;
    g_00F7 = $3E09;
    goto L3186;
    if (!(g_FFFC >= $12)) goto L328D;
    goto L3236;
    if (!(g_FFFD <= $0)) goto $329C;  /* out-of-body */
  L3268:
    g_FFFD = (g_FFFD - 1);
    goto L3239;
    if (!(g_FFFD >= $D)) goto $32AE;  /* out-of-body */
    goto L3268;
    g_51FE = $0;
    g_51FC = $0;
    goto L3239;
    fA_2 = $0;
    /* op_80 */
    fA_2 = fA_0;
  L328D:
    /* op_80 */
    fA_2 = fA_0;
    /* op_80 */
    fA_2 = fA_0;
    /* op_80 */
}

word draw_two() {
    sys_vram_write_b(g?, g?, $1);
    sys_vram_write_b(g?, g?, $3);
    return arg;
}

word draw_obj() {
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, g_4510);
    sys_copy_block(g_FFFE, $0, g_4510);
    return fA_B;
}

word draw_obj_decomp() {
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, g_4510);
    sys_copy_block(g_FFFE, $0, g_4510);
    sys_decompress(g?, g?, $0);
    return g_FFFE;
}

word anim_step() {
    goto L3329;
  L330D:
    g_000B = (g_000B + 1);
    sys_div_calc_b($F0, $0, ((g_000B + 1) - 1));
    g_000D = (g_000D - 1);
  L3329:
    if (g_000D) goto L330D;
    return g_000D;
}

word draw_window() {
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, g_4510);
    sys_copy_d(g?, g?, g_0015);
    return g_0015;
}

word draw_status_panel() {
    if (!(fA_E >= $22)) goto $33CC;  /* out-of-body */
    goto L3380;
    if (!(fA_E >= $44)) goto $33EA;  /* out-of-body */
  L3380:
    sys_vram_setaddr_1((((fA_E + $BC) * $3C0) + $8000), $1E, ((fA_F * $1E) + $2C));
    draw_window($5, g?, g?);
    return ((fA_F * $3C) + $244);
}

word draw_map_cell() {
    sys_vram_setaddr_3((((fA_E + $DE) * $3C0) + $8000), $1E, $20);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($14, $0, g_4510);
    sys_multiply(((fA_D * $3) - 1), (fA_C * $3), $8);
    return (fA_C * $3);
}

word draw_unit_status() {
    rec_idx_c0b1(g?, g?);
    draw_status_panel(arg, g?, g?);
    return arg;
}

word draw_prompt_box() {
    sys_vram_write_b($17, $2, $3);
    print_string($4, $1C, $451C);
    return arg;
}

word show_prompt() {
    arg = draw_prompt_box();
    print_string(g?);
    return arg;
}

word show_prompt_str() {
    arg = draw_prompt_box();
    fA_B = g_000D;
    expand_ctrl_string(print_string, g?, g?);
    return g_000D;
}

word classify_c007() {
    /* udivmod */
    /* switch2 */
    return $0;
}

word show_date() {
    format_print(mem[(((cur_month - 1) << 0) + eaefekepeueze_edeienesejan)], g_C005, $4578);
    return g_C005;
}

word show_lord_info() {
    lord_altname_ptr(g?);
    /* ldA.b[p] */
    g_FFFF = (arg + $13);
    lord_altname_ptr(g?);
    /* ldA.b[p] */
    g_FFFE = ((arg + $13) + $14);
    rec_field_is_ff(g?);
    if (((arg + $13) + $14)) goto L34B5;
    /* ldA.b[p] */
    g_FFFD = (fA_C + $E);
    g_00FB = (g_FFFD + $8A4);
    goto L34BA;
  L34B5:
  L34BA:
    sys_vram_set_addr((g_FFFE + $3), (g_FFFF + $10), $1);
    return (g_FFFF + $10);
}

word list_lords() {
    sys_vram_setaddr_1($8000, $1E, $A4);
    fA_B = $0;
    fA_A = lord_table;
    goto L34FB;
  L34EC:
    show_lord_info($1, $17, g?);
    fA_B = (fA_B + 1);
    fA_A = (fA_A + $24);
  L34FB:
    if ((fA_B >= $1E)) goto L34EC;
    return (fA_B >= $1E);
}

word draw_status_bar() {
    arg = show_date();
    return list_lords();
}

word load_scene_gfx() {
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

word draw_main_screen() {
    draw_window($20, $0, $0);
    draw_window($F, $3, $10);
    draw_window($C, $1, $12);
    draw_window($D, $1, $2);
    draw_window($E, $0, $11);
    draw_window($F, $0, $1);
    return draw_status_bar($1, $7B8, $17);
}

word draw_panel_a() {
    sys_vram_setaddr_1(((fA_E * $180) + $8000), $C, $98);
    draw_window($3, g?, g?);
    return ((fA_E * $180) + $8000);
}

word draw_province_info() {
    draw_two($D, $1, $2);
    draw_window($D, $5, $2);
    rec_field_is_ff($150, $1, g?);
    if (!arg) goto $364F;  /* out-of-body */
    print_string($1, g?, $458A);
    goto L36C7;
    /* ldA.b[p] */
    draw_panel_a((fA_C + $E), $1, $2);
    /* ldA.b[p] */
    province_name_ptr($4, (fA_C + $E));
    format_print((fA_C + $E), $4597);
  L36C7:
    lord_name_out(g?);
    rec_idx_lord((fA_C + $E), g?);
    format_print(((fA_C + $E) + 1), $459E);
    return ((fA_C + $E) + 1);
}

word show_ruler_title() {
    count_by_type(g?);
    if (!arg) goto $36DB;  /* out-of-body */
    print_string(g?, $45A8);
    goto L370C;
    is_special_unit(g?);
    if (!arg) goto L36FB;
  L36FB:
  L3704:
    format_print(g?, prince, $45B1);
  L370C:
    return prince;
}

word draw_two_wrap() {
    draw_two($D, $6, $2);
    return arg;
}

word draw_cursor_sprite() {
    if (!(fA_E >= $10)) goto $3770;  /* out-of-body */
    if (!(fA_E < $C)) goto $3768;  /* out-of-body */
    sys_vram_setaddr_1($8D60, $18, $6B);
  L3758:
    draw_window($2, g?, g?);
    return (((((fA_E + $F0) << $3F4) << $3F4) << $3F4) + $36C);
}

word draw_unit_panel() {
    draw_province_info(g?);
    arg = draw_two_wrap();
    rec_field_is_ff(g?);
    if (arg) goto L37FA;
  L3775:
    /* ldA.b[p] */
    castle_field((fA_C + $E));
    fA_B = (fA_C + $E);
    rec_field_ne_ff(g?);
    if (!(fA_C + $E)) goto $3728;  /* out-of-body */
    draw_unit_status(g?, $6, $2);
    show_ruler_title(g?, $0, g?);
    c0b1_name_out(g?);
  L3797:
    format_print((fA_C + $E), $45C9);
    goto L37F4;
    fA_A = (fC_B == 0);
    draw_unit_status(mem[fA_C], $6, $2);
    if (!fA_A) goto L3775;
    show_ruler_title($0, g?, g?);
    goto L37DA;
    is_special_unit($12, mem[fA_C]);
    if (!mem[fA_C]) goto L3797;
  L37D2:
    format_print(g?, lord, $45D0);
  L37DA:
    c0b1_name_out(mem[fA_C]);
    format_print(mem[fA_C], $45E1);
    if (!fA_A) goto $37DE;  /* out-of-body */
  L37F4:
    draw_cursor_sprite($13, $A, $8);
  L37FA:
    /* ldA.b[p] */
    if (!((fA_C + $F) & $2)) goto L380B;
    draw_cursor_sprite($10, $A, $B);
  L380B:
    draw_cursor_sprite($0, $C, $2);
    format_print(g?, mem[(fA_C + $2)], $45E8);
    draw_cursor_sprite($1, $E, $2);
    format_print($11, mem[(fA_C + $4)], $45F3);
    draw_cursor_sprite($2, $10, $2);
    format_print(g?, mem[(fA_C + $6)], $45FE);
    draw_cursor_sprite($3, $C, $9);
    /* ldA.b[p] */
    format_print((fA_C + $8), $4609);
    draw_cursor_sprite($4, $E, $9);
    /* ldA.b[p] */
    format_print((fA_C + $9), $4613);
    draw_cursor_sprite($5, $10, $9);
    /* ldA.b[p] */
    format_print((fA_C + $A), $461D);
    draw_window($D, $12, $2);
    return (fA_C + $A);
}

word draw_scaled() {
    sys_vram_setaddr_3($FA00, $1C, $20);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($1A, $0, g_4510);
    sys_multiply(((fA_D * $3) - 1), (fA_C * $3), (((fA_E << $3) << $3) + $8));
    return (((fA_E << $3) << $3) + $8);
}

word load_draw_gfx_a() {
    if (!(fA_E == $7)) goto $38CB;  /* out-of-body */
    sys_decompress($12, $BAC1, $0);
    sys_vram_setaddr_1($0, $10, $1C);
    goto L3912;
    sys_vram_setaddr_1($FA00, $1C, $68);
  L3912:
    draw_window($2, g?, g?);
    return ((((fA_E << $7) << $7) << $7) + $334);
}

word draw_panel_b() {
    sys_vram_setaddr_1(((fA_C * $280) + $8000), $14, $3C8);
    draw_window($5, $D, $9);
    return ((fA_C * $280) + $8000);
}

word draw_icon() {
    /* ldA.b[p] */
    sys_vram_setaddr_1((((((((fA_E + $4627) << $4627) << $4627) << $4627) << $4627) * $5) + $AE80), $10, $1C);
    draw_window($4, g?, g?);
    return (((((((fA_E + $4627) << $4627) << $4627) << $4627) << $4627) * $5) + $AE80);
}

word show_two_lords() {
    sys_calc_4($0, $1, $0);
    if (!g_4518) goto $3918;  /* out-of-body */
    show_lord_info($0, g?, g_4518);
    if (!g_451A) goto $3932;  /* out-of-body */
    show_lord_info($0, g?, g_451A);
    if (!fA_C) goto $3987;  /* out-of-body */
    if (!fA_D) goto $39F2;  /* out-of-body */
    rec_field_is_ff(g?, g?, g?);
    if (fA_D) goto L3A4E;
    lord_altname_ptr($1, g_FFFF, g?);
    name_output($0, $0, (g_FFFF + $13));
    lord_altname_ptr($1, g_FFFE, g?);
    name_output($0, $0, (g_FFFE + $14));
    /* ldA.b[p] */
    g_FFFD = (fA_D + $E);
    sys_vram_write_b((g_FFFE + $3), (g_FFFF + $10), $1);
    sys_vram_setaddr_1(((g_FFFD * $6) + $F500), $1, $3FE);
    g_00FB = $BFE;
    sys_vram_set_addr((g_FFFE + $3), (g_FFFF + $10), $1);
    if (!fA_E) goto $3A45;  /* out-of-body */
    rec_field_is_ff($1, g?, g?);
    if (!fA_E) goto L3A52;
  L3A2D:
    g_00F7 = $0;
    sys_calc_4($3FE, $1, $0);
    g_4518 = fA_D;
  L3A4E:
    if (!fA_E) goto $3A38;  /* out-of-body */
  L3A52:
    rec_field_is_ff($1, g?, g?);
    if (fA_E) goto L3AE7;
    lord_altname_ptr($1, g_FFFF, g?);
    name_output($F, $2, (g_FFFF + $13));
    lord_altname_ptr($1, g_FFFE, g?);
    name_output(((g_FFFD * $6) + $F500), g_00F7, (g_FFFE + $14));
    /* ldA.b[p] */
    g_FFFD = (fA_E + $E);
    sys_vram_write_b((g_FFFE + $3), (g_FFFF + $10), $1);
    sys_vram_setaddr_1(((g_FFFD * $6) + $F500), $1, $3FF);
    g_00F9 = $BFF;
    sys_vram_set_addr((g_FFFE + $3), (g_FFFF + $10), $1);
    sys_calc_4($3FF, $1, $1);
    g_451A = fA_E;
  L3AE7:
    return fA_E;
}

word draw_battlefield() {
    fA_B = ((fC_E + 0) - 1);
    fA_A = ((fC_F + 0) - 1);
    sys_vram_write_b((fA_D + 1), (fA_C + 1), $3);
    sys_scroll_path_a((((fA_B + 1) * $3) + $FE), ((fA_D * $3) + $2), ((fA_C * $3) + $2));
    sys_color_math($E0, $53, $20);
    return ((fA_C * $3) + $2);
}

word draw_battle_screen() {
    draw_window($F, $4, $10);
    sys_vram_write_b($5, $10, $1);
    sys_vram_write_b($5, $1E, $1);
    draw_window($F, $16, $10);
    draw_battlefield($F, $4, $10);
    return arg;
}

word load_event_gfx() {
    syscall_bridge[g_000B]($4, $10, $1);
    syscall_bridge[g_000B]($A, $10, $1);
    syscall_bridge[g_000B]($10, $10, $1);
    return g_000B;
}

word start_battle_screen() {
    load_event_gfx($7);
    return draw_battle_screen();
}

word battle_anim_seq() {
    anim_step($1E, $8);
    sys_vram_write_b($4, $10, $3);
    sys_color_math($E0, $0, $0);
    sys_set_windows($0, $13, $F);
    load_event_gfx($6);
    return arg;
}

word draw_map_units_a() {
    sys_screen_on();
    fA_B = $0;
  L3C11:
    sys_set_mode38(g?);
    if (!(fA_B / $2)) goto $3C42;  /* out-of-body */
    sys_wait_vblank(g?, $1);
    fA_B = (fA_B + 1);
    if ((fA_B >= $10)) goto L3C11;
    return (fA_B >= $10);
}

word draw_map_units_b() {
    fA_B = $F;
  L3C37:
    sys_set_mode38(g?);
    if (!(fA_B / $2)) goto $3C8E;  /* out-of-body */
    sys_wait_vblank(g?, $1);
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

word draw_map_units_c() {
    fA_B = $0;
  L3C7F:
    syscall_bridge[g_000B]((((fA_B << $C93A) << $C93A) + $6), $2, $1);
    syscall_bridge[g_000B]((((fA_B << $D83A) << $D83A) + $6), $2, $3);
    fA_B = (fA_B + 1);
    if ((fA_B >= $4)) goto L3C7F;
    return (fA_B >= $4);
}

word draw_map_c_wrap() {
    draw_map_units_c($7);
    return arg;
}

word draw_map_panel() {
    draw_window($D, $10, $2);
    draw_map_units_c($BF0, $6, $6);
    return arg;
}

word load_draw_map_gfx() {
    sys_decompress($12, $B680, $0);
    sys_vram_setaddr_1($0, $24, $3DC);
    draw_window($1E, $0, $1);
    return arg;
}

word draw_map_layers() {
    fA_B = $0;
  L3D21:
    syscall_bridge[g_000B]((fA_B * $7), $0, $3);
    syscall_bridge[g_000B]((fA_B * $7), $0, $2);
    syscall_bridge[g_000B]((fA_B * $7), $0, $1);
    fA_B = (fA_B + 1);
    if ((fA_B >= $4)) goto L3D21;
    return (fA_B >= $4);
}

word draw_layers_wrap_a() {
    draw_map_layers($7);
    return arg;
}

word draw_layers_wrap_b() {
    draw_map_layers($6);
    return arg;
}

word rec_ptr_lord() {
    return ((g_000B * $24) + lord_table);
}

word rec_idx_lord() {
    /* udivmod */
    return (fA_C - lord_table);
}

word deref_ptr() {
    return mem[fA_C];
}

word calc_c_loop() {
    fA_A = $0;
    fA_B = $0;
    fA_9 = (fA_C + $10);
    goto L3DE5;
  L3DCD:
    /* ldA.b[p] */
    if (!((fA_9 + $3) & g_000D)) goto $3DB4;  /* out-of-body */
    fA_A = (fA_A + 1);
    fA_B = (fA_B + 1);
    fA_9 = (fA_9 + $4);
  L3DE5:
    if ((fA_B >= $5)) goto L3DCD;
    return fA_A;
}

word lord_altname_ptr() {
    rec_idx_lord(g?);
    return ((arg * $15) + dunmoor);
}

word lord_name_out() {
    lord_altname_ptr($B, $5209, g?);
    name_output(arg);
    return $5209;
}

word lord_name_out_b() {
    lord_altname_ptr($8, g?, g?);
    name_output((arg + $B));
    return (arg + $B);
}

word rec_ptr_c0b1() {
    return ((g_000B * $A) + officer_unit_table);
}

word rec_idx_c0b1() {
    /* udivmod */
    return (fA_C - officer_unit_table);
}

word rec_iter_c0b1() {
    fA_A = $0;
  L3E4D:
    fA_B = mem[fA_C];
    if (fA_B) goto L3E55;
    return fA_A;
  L3E55:
    fA_A = (fA_A + 1);
    goto L3E4D;
}

word c0b1_name_ptr() {
    rec_idx_c0b1(g?);
    return ((arg * $E) + ander);
}

word c0b1_name_out() {
    c0b1_name_ptr($B, $5218, g?);
    name_output(arg);
    return $5218;
}

word c0b1_name_out_b() {
    c0b1_name_ptr($2, g_FFFE, g?);
    name_output((g_FFFE + $B));
    return (fC_B + 0);
}

word rec_ptr_unit() {
    return ((g_000B * $12) + ogre);
}

word unit_field_get() {
    /* ldA.b[p] */
    rec_ptr_unit($B, $5227, fA_C);
    name_output(fA_C);
    return $5227;
}

word unit_field_set() {
    rec_ptr_unit($1, g_FFFF, g_000B);
    name_output((g_000B + $C));
    return g_FFFF;
}

word unit_field_get2() {
    rec_ptr_unit($2, g_FFFE, g_000B);
    name_output((g_000B + $D));
    return fA_B;
}

word unit_field_get3() {
    rec_ptr_unit($1, g_FFFF, g_000B);
    name_output((g_000B + $B));
    return g_FFFF;
}

word unit_class() {
    fA_B = $FF;
    /* ldA.b[p] */
    if (!(fA_C < $F)) goto $3F5B;  /* out-of-body */
    /* ldA.b[p] */
    if ((fA_C > $14)) goto L3F3A;
    /* ldA.b[p] */
    if (!(fA_C == $16)) goto $3F84;  /* out-of-body */
  L3F3A:
    /* ldA.b[p] */
    if (!(fA_C > $14)) goto $3F8A;  /* out-of-body */
    /* ldA.b[p] */
  L3F4A:
    return $6;
}

word rec_idx_c039() {
    return ((fA_C - castle_table) >> $2);
}

word rec_ptr_c039() {
    return (((g_000B << 0) << 0) + castle_table);
}

word castle_field() {
    rec_ptr_c039(g_000B);
    fA_B = g_000B;
    /* ldA.b[p] */
    rec_ptr_c0b1((fA_B + 1));
    return (fA_B + 1);
}

word c0b1_field_get() {
    rec_ptr_c0b1(g_000B);
    fA_B = g_000B;
    /* ldA.b[p] */
    return (fA_B + $6);
}

word province_name_ptr() {
    rec_ptr_c039(g_000B);
    fA_B = g_000B;
    /* ldA.b[p] */
    name_output($B, $5236, ((fA_B * $B) + lankshire));
    return $5236;
}

word set_rec_bits() {
    /* ldA.b[p] */
    mem[(fA_C + $7)] = ((fA_C + $7) & $F0);
    /* ldA.b[p] */
    mem[(fA_C + $7)] = ((fA_C + $7) | g_000D);
    return ((fA_C + $7) | g_000D);
}

word rec_field_get() {
  L3FD5:
    fA_B = fA_C;
    if (fA_B) goto L3FDB;
    return fA_B;
  L3FDB:
    mem[(fA_B + $5)] = g_000D;
    goto L3FD5;
}

word rec_update_bits() {
  L3FED:
    fA_B = fA_C;
    if (fA_B) goto L4007;
  L3FF2:
    mem[g?] = mem[fA_B];
    mem[g?] = fA_D;
    set_rec_bits($4, g?);
    /* ldA.b[p] */
    mem[(fA_D + $5)] = (fA_C + $5);
    return (fA_C + $5);
  L4007:
    if (!mem[fA_B]) goto $3FFD;  /* out-of-body */
    if ((fC_D <= 0)) goto L3FF2;
    goto L3FED;
}

word rec_pair_get() {
  L401E:
    fA_B = fA_C;
    if (fA_B) goto L402B;
  L4023:
    mem[g?] = mem[fA_D];
    mem[g?] = $0;
    return $0;
  L402B:
    if ((fC_D == 0)) goto L4023;
    goto L401E;
}

word is_special_unit() {
    rec_idx_c0b1(g?);
    g_FFFF = arg;
    if ((g_FFFF == $22)) goto L406C;
    if ((g_FFFF == $23)) goto L406C;
    if ((g_FFFF == $3D)) goto L406C;
    if ((g_FFFF == $3E)) goto L406C;
    goto L406D;
  L406C:
  L406D:
    return $1;
}

word counter_switch() {
    g_FFFF = $0;
    /* ldA.b[p] */
    /* switch2 */
    /* op_94 */
    /* op_9B */
    g_A040 = $0;
    /* op_FF */
    /* op_FF */
    g_FFFF = ($0 + 1);
    g_FFFF = (g_FFFF + 1);
    return (g_FFFF + 1);
}

word count_by_type() {
    rec_idx_c0b1(g?);
    if (!(arg == $1D)) goto $4075;  /* out-of-body */
    counter_switch(g?);
    if (($0 == $1)) goto L40C4;
    goto L40C5;
  L40C4:
  L40C5:
    return $1;
}

word build_unit_label() {
    counter_switch(g?);
    g_FFFF = arg;
    is_special_unit(g?);
    if (!arg) goto $40BF;  /* out-of-body */
  L40EC:
    shift_bytes(mem[((g_FFFF << $4634) + f_fdfifjfkftfyf)], $5245);
    parse_num_b($465A, $5245);
    c0b1_name_out(g?);
    parse_num_b(mem[((g_FFFF << $4634) + f_fdfifjfkftfyf)], $5245);
    return $5245;
}

word rec_field_is_ff() {
    if (mem[fA_C]) goto L4125;
    /* ldA.b[p] */
    if (((fA_C + $E) == $FF)) goto L4129;
  L4125:
    goto L412A;
  L4129:
  L412A:
    return $1;
}

word rec_field_ne_ff() {
    if (mem[fA_C]) goto L413F;
    /* ldA.b[p] */
    if (((fA_C + $E) != $FF)) goto L4143;
  L413F:
    goto L4144;
  L4143:
  L4144:
    return $1;
}

word check_castle_msg() {
    rec_field_is_ff(g?);
    if (arg) goto L415A;
    rec_field_is_ff(g?);
    if (!arg) goto $41B5;  /* out-of-body */
  L415A:
    return $0;
    /* ldA.b[p] */
    /* ldA.b[p] */
    return ((fA_C + $E) == (fA_D + $E));
}

word msg_dispatch() {
    rec_field_is_ff(g?);
    if (arg) goto L417B;
    rec_field_is_ff(g?);
    if (!arg) goto $41F7;  /* out-of-body */
  L417B:
    return $0;
    /* ldA.b[p] */
    /* ldA.b[p] */
    return ((fA_C + $E) != (fA_D + $E));
}

word rec_valid_chk() {
    fA_B = mem[fA_C];
    if (!fA_B) goto $4131;  /* out-of-body */
    /* ldA.b[p] */
    if (!(((fA_B + $7) & $F) == $1)) goto $413B;  /* out-of-body */
    return $1;
}

word check_castle_msg_b() {
  L41A7:
    msg_dispatch(g?, g?);
    if (!arg) goto $4189;  /* out-of-body */
    /* ldA.b[p] */
  L41B3:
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

word msg_music_stop() {
    sys_music_stop();
    return arg;
}

word msg_play_sfx() {
    sys_sfx_play($0);
    return arg;
}

word show_status_msg() {
    if (!g_C02F) goto L4215;
    if (!(fA_C >= $26)) goto $421C;  /* out-of-body */
    /* ldA.b[p] */
    sys_sfx_play((fA_C + $4670));
  L4215:
    return (fA_C + $4670);
}

word show_msg_465c() {
    if (!g_C02F) goto $4260;  /* out-of-body */
    if (!(g_000B >= $14)) goto $4269;  /* out-of-body */
    sys_music_stop();
    /* ldA.b[p] */
    sys_music_play(g?, (g_000B + $465C));
    return (g_000B + $465C);
}

word show_msg_4696() {
    sys_set_mode38($0);
    sys_screen_off();
    sys_sound_load((g_000B + $A), mem[((g_000B << 0) + $4696)]);
    sys_screen_on();
    sys_wait_vblank($2);
    return mem[((g_000B << 0) + $4696)];
}

word show_msg_465c_b() {
    sys_apu_poll();
    fA_B = (arg & $FF);
    if (!(fA_B <= $0)) goto $421E;  /* out-of-body */
    if ((fA_B >= $14)) goto L4297;
    goto L4298;
  L4297:
  L4298:
    return $1;
}

word yes_no_prompt() {
    arg = check_query_ne();
    fA_B = arg;
    goto L42BC;
  L42A6:
    $0 = check_query_ne();
    fA_B = $0;
    goto L42BD;
  L42AD:
    if (fA_B) goto L42B5;
    if (fA_A) goto L42C3;
  L42B5:
    if (fA_B) goto L42A6;
    fA_B = check_query_ne();
  L42BC:
    fA_A = fA_B;
  L42BD:
    fA_B = show_msg_465c_b();
    if (fA_B) goto L42AD;
  L42C3:
    sys_music_stop();
    return fA_B;
}

word load_module_file() {
    sys_find_module(mem[fA_C]);
    fA_B = mem[fA_C];
    if (!(mem[fA_C] == $FF)) goto $42CA;  /* out-of-body */
    format_print(mem[fA_C], can_t_open_s);
  L42E9:
    goto L42E9;
}

word call_overlay() {
    fA_B = ((fA_C * $6) + $5102);
    load_module_file(g?);
    if (!fA_D) goto $4335;  /* out-of-body */
    (*mem[(fA_B + $4)])();
    return mem[(fA_B + $4)];
    g_000A = (fA_8 >= $5102);
    mem[g?] = g_0009;
    g_000E = fA_A;
    mem[g?] = ((fA_A <= $5102) <= $5102);
    g_0012 = fA_A;
    g_0000 = fA_A;
    g_0016 = fA_A;
    /* op_F0 */
    g_0010 = fA_E;
    g_0014 = fC_2;
    g_0008 = fC_2;
    g_001A = fC_2;
    /* op_F0 */
    /* udiv32 # */
    /* op_EB */
    /* op_B2 */
    fA_0 = (fC_0 >= $5102);
    /* op_92 */
    goto L4372;
    goto L4378;
    goto $437A;  /* out-of-body */
    /* op_80 */
    sub_16E6(g?, $5, $5);
    /* op_80 */
    fA_8 = (fC_6 >= $5102);
  L4372:
    g_000A = (fA_8 >= $5102);
  L4378:
    mem[g?] = g_0009;
    g_000E = fA_A;
    mem[g?] = ((fA_A <= $5102) <= $5102);
    g_0012 = fA_A;
    mem[$B] = ((fA_A <= $5102) <= $5102);
    g_0016 = fA_A;
    /* udiv32 # */
    /* le.s */
    /* op_F0 */
    mem[ptr] = fA_7;
    /* op_91 */
    /* op_80 */
    /* op_F5 */
    fA_8 = (fC_2 <= $5102);
    g_000A = (fA_8 >= $5102);
    mem[g?] = g_0009;
    g_000E = fA_A;
    mem[g?] = ((fA_A <= $5102) <= $5102);
    g_0012 = fA_A;
    mem[$B] = g_0000;
    if (!(fC_2 + $3805)) goto $43CE;  /* out-of-body */
    /* op_80 */
    g_0000 = fA_3;
    /* op_91 */
    g_000A = fA_E;
    fA_8 = fA_E;
    g_000A = (fA_8 >= $5102);
    mem[g?] = g_0009;
    g_000E = fA_A;
    mem[g?] = ((fA_A <= $5102) <= $5102);
    fA_9 = fA_A;
    /* op_FF */
    g_0012 = fA_0;
    mem[$B] = g_0000;
    fA_9 = fA_E;
    /* op_FF */
    if (!(fC_2 + $3805)) goto $43FE;  /* out-of-body */
    /* op_80 */
    g_0000 = fA_3;
    /* udiv32 # */
    g_000A = fA_E;
    /* op_98 */
    g_000B = fA_E;
    fA_8 = fA_E;
    /* udiv32 # */
    g_0000 = $8;
    g_000A = $8;
    g_000C = $8;
    /* blkcopy */
    g_000A = fC_1;
    fA_0 = fA_F;
    fA_0 = fC_1;
    (*$4)();
    (*$4)();
    /* blkcopy */
    g_000C = fA_C;
    /* op_FA */
    /* blkcopy */
  L445E:
    g_000B = fA_B;
    /* udiv32 # */
    g_0010 = fA_0;
    g_0011 = fA_0;
    g_2620 = fA_0;
    fA_6 = fA_A;
    fA_6 = fA_B;
    fA_6 = fA_C;
    fA_6 = fA_D;
    fA_6 = fC_0;
    g_0010 = fA_E;
    /* udiv32 # */
    fA_6 = fA_A;
    fA_6 = fA_B;
    fA_6 = fA_C;
    /* lnot */
    goto L445E;
}
