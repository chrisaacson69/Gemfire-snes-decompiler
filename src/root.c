
void entry() {
    return main();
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
  L20EE:
  L20EF:
    if (!((fC_B - $13) <= $A)) goto L20EF;
    fA_0 = ((fC_B - $13) <= $A);
  L20FD:
    fA_A = (fC_B - $A);
    sys_vram_write_b((fC_B - $A), (fC_B - $A), (fC_B - $A));
    /* swapAC */
  L210E:
    fA_B = (fA_B + $A);
    if ((fC_9 >= $A)) goto L20EE;
    return (fC_9 >= $A);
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
    return setup_oam_sprites();
}

void chk_c028_c029() {
    if (!($C028 == $FF)) goto $225B;  /* out-of-body */
    fA_2 = ($C028 == $FF);
    if (($C029 == $FF)) goto L2237;
    goto L2238;
  L2237:
  L2238:
    return $1;
}

void lord_slot_refresh() {
    if (!($B != $FF)) goto $22A7;  /* out-of-body */
    fA_2 = ($B != $FF);
    if (($C028 == $B)) goto L2264;
    if (($C029 == $B)) goto L2264;
    goto L2265;
  L2264:
  L2265:
    return $1;
}

void find_officer() {
    fA_B = $0;
  L226D:
    /* ldA.b[p] */
    if (!((fA_B + $C028) == $B)) goto $22F9;  /* out-of-body */
    fA_2 = ((fA_B + $C028) == $B);
    return fA_B;
    fA_B = (fA_B + 1);
    if ((fA_B >= $2)) goto L226D;
    return $FF;
}

void load_check() {
    call_overlay($1, $2);
    if (!$C771) goto $2238;  /* out-of-body */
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
  L22E4:
    call_overlay($1, $0);
    mem[$C771] = $0;
    $0 = load_check();
    goto L22E4;
}

void show_record_text() {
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

void print_field() {
    sys_mem_op_c($F, $F, $7E);
    return $F;
}

void parse_num() {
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
    /* addA   #i8 */
    fA_B = (((fA_C + 1) - 1) + (fA_B * $A));
    goto L235E;
}

void shift_bytes() {
    fA_B = fA_C;
  L2398:
    fA_C = (fA_C + 1);
    fA_D = (fA_D + 1);
    /* ldA.b[p] */
    mem[((fA_C + 1) - 1)] = ((fA_D + 1) - 1);
    if (((fA_D + 1) - 1)) goto L2398;
    return fA_B;
}

void parse_num_b() {
    fA_B = fA_C;
  L23AF:
    /* ldA.b[p] */
    if (!fA_C) goto $236D;  /* out-of-body */
    fA_3 = fA_C;
    fA_C = (fA_C + 1);
    goto L23AF;
}

void scan_bytes() {
    fA_B = fA_C;
    goto L23D7;
  L23D4:
    fA_C = (fA_C + 1);
  L23D7:
    /* ldA.b[p] */
    if (fA_C) goto L23D4;
    return (fC_B - 0);
}

void clamp_idx_0B() {
    if (!($61 > $B)) goto L23F0;
    fA_4 = ($61 > $B);
  L23F0:
    if (!($B > $7A)) goto L23F9;
    fA_4 = ($B > $7A);
  L23F9:
    /* addA   #i8 */
  L2404:
    return $B;
}

void min_u() {
    if (!(fC_D >= 0)) goto $2423;  /* out-of-body */
    fA_4 = (fC_D >= 0);
  L2415:
    return fA_D;
}

void stat_add_cap() {
    if (!(fC_D <= 0)) goto $2445;  /* out-of-body */
    fA_4 = (fC_D <= 0);
  L2426:
    return fA_D;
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
  L247A:
    sub_44BC((fC_D + 0), $64, (fC_D + 0));
    stat_add_cap($63, $1, (fC_D + 0));
    min_u((fC_D + 0));
    return (fC_D + 0);
}

void calc_power_cap() {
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
    min_u($64, fA_C);
    return fA_C;
}

void calc32_weighted() {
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

void set_flag_51F6() {
    if (!(fA_C >= $2)) goto $2559;  /* out-of-body */
    fA_5 = (fA_C >= $2);
    return $0;
    sys_ppu_read();
    return (fC_C / $2);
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
    if (!(fA_C <= $7F)) goto $25F4;  /* out-of-body */
    fA_5 = (fA_C <= $7F);
  L257E:
    mem[$4516] = fA_C;
    mem[$4512] = fA_C;
    if (!(fC_D <= $7F)) goto $251D;  /* out-of-body */
    fA_5 = (fC_D <= $7F);
  L2593:
    mem[$4514] = fA_D;
    return fA_D;
}

void query_a() {
    sys_get_var($0);
    fA_B = arg;
    if (!fA_B) goto $2551;  /* out-of-body */
    fA_5 = fA_B;
    goto L25B1;
    sys_get_var($1);
  L25B1:
    return fA_B;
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

void print_string() {
    /* stA    g16 */
    /* stA    g16 */
    /* stA    g16 */
    /* stA    g16 */
    /* stA    g16 */
    /* stA    g16 */
    /* stA    g16 */
    goto L26F6;
  L2626:
    if (!($30 > $FF6D)) goto L263A;
    fA_7 = ($30 > $FF6D);
    if (!($FF6D > $39)) goto L2643;
    fA_7 = ($FF6D > $39);
  L263A:
    /* addA   #i8 */
    /* addA   #i16 */
  L2643:
    /* stA    g16 */
    mem[$FF7E] = ((($FF7A * $A) | $FF74) | $2000);
    mem[$FF7C] = ((($FF74 + 1) | ($FF7A * $A)) | $2000);
    /* stA    g16 */
    /* stA    g16 */
    mem[$51F2] = ($51F2 + 1);
    /* stA    g16 */
  L2687:
    fA_C = (fA_C + 1);
    if (($FF6D == $A)) goto L26A5;
    if (($FF78 <= $1F)) goto L26A5;
    /* ldC.w  L */
    if (!($51F2 <= $1F)) goto $269A;  /* out-of-body */
    fA_6 = ($51F2 <= $1F);
  L26A5:
    if (!$FF78) goto $267E;  /* out-of-body */
    fA_6 = $FF78;
    sys_mem_setup($0, $FFC0, $0);
    sys_vram_set_addr($51F4, $FF76, $3);
    mem[$FF78] = $51FA;
    /* stA    g16 */
    /* swapAC */
    mem[$2] = ($51F4 + $1F);
    /* stA    g16 */
    /* stA    g16 */
    /* stA    g16 */
  L26F6:
    /* ldA.b[p] */
    mem[$FF80] = fA_C;
    if (!fA_C) goto L2759;
    fA_8 = fA_C;
    /* ldA.b[p] */
    mem[$0] = (fA_C + 1);
    if ($FF68) goto L2626;
    if (!($FF6D <= $1F)) goto L2738;
    fA_7 = ($FF6D <= $1F);
    if (!($FF6D >= $80)) goto L2742;
    fA_7 = ($FF6D >= $80);
    /* addA   #i8 */
    goto L2643;
    if (!($FF6D == $1B)) goto $26B5;  /* out-of-body */
    fA_6 = ($FF6D == $1B);
    if (!$FF78) goto L27A8;
    fA_7 = $FF78;
  L2738:
  L2742:
    sys_mem_setup($0, $FFC0, $0);
  L2759:
    sys_vram_set_addr($51F4, $FF76, $3);
    /* stA    g16 */
    /* stA    g16 */
    /* stA    g16 */
    /* stA    g16 */
    fA_C = (fA_C + 1);
    /* switch2 */
    fA_A = $FF6C;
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
    /* stA    g16 */
    goto L2687;
}

void tbl_lookup_d0() {
    fA_B = $0;
    goto L28A1;
  L2896:
    fA_B = (fC_A + $A);
    mem[fA_C] = (mem[fA_C] + 1);
  L28A1:
    /* ldA.b[p] */
    /* addA   #i8 */
    fA_A = mem[fA_C];
    if ((mem[fA_C] >= $A)) goto L2896;
    return fA_B;
}

void leaf_28AE() {
    fA_B = $0;
    goto L292F;
  L28B8:
  L28BF:
    if (!($FFFD < $80)) goto $288D;  /* out-of-body */
    fA_8 = ($FFFD < $80);
  L28C9:
    if (($FFFD > $9F)) goto L28E0;
    if (!($FFFD < $E0)) goto L28BF;
    fA_8 = ($FFFD < $E0);
    if (!($FFFD > $FC)) goto L28C9;
    fA_8 = ($FFFD > $FC);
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
    if (!($FFFD != $DE)) goto $294A;  /* out-of-body */
    fA_9 = ($FFFD != $DE);
    if (!($FFFD != $DF)) goto $2954;  /* out-of-body */
    fA_9 = ($FFFD != $DF);
  L292B:
    fA_B = (fA_B + 1);
  L292C:
    fA_C = (fA_C + 1);
  L292F:
    /* ldA.b[p] */
    mem[fA_C] = fA_C;
    if (fA_C) goto L28B8;
    return fA_B;
}

void minmax32() {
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
    mem[((mem[fA_C] + 1) - 1)] = fA_0;
    return $1;
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    minmax32(((mem[fA_C] + 1) - 1), fA_0);
    fA_B = fA_0;
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    minmax32(fA_0);
    return (fA_B + 1);
}

void expand_ctrl_string() {
    /* stA    g8 */
    /* stA    g8 */
    goto L29E7;
  L29A2:
    if (!($FFFF < $80)) goto $295B;  /* out-of-body */
    fA_9 = ($FFFF < $80);
    if (($FFFF > $9F)) goto L29C7;
    if (!($FFFF < $E0)) goto $2998;  /* out-of-body */
    fA_9 = ($FFFF < $E0);
    if (!($FFFF > $FC)) goto L29A2;
    fA_9 = ($FFFF > $FC);
  L29C7:
    /* stA    g8 */
    mem[(($E5 + 1) - 1)] = $FFFF;
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$FFFF] = (($FD + 1) - 1);
    /* stA    g8 */
    mem[(($E5 + 1) - 1)] = $FFFF;
  L29E7:
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$FFFF] = (($FD + 1) - 1);
    if (!(($FD + 1) - 1)) goto L2A5F;
    fA_B = (($FD + 1) - 1);
    if (!($FFFF == $25)) goto $299B;  /* out-of-body */
    fA_9 = ($FFFF == $25);
  L2A00:
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    /* ldA.b[p] */
    if (!($FD == $2D)) goto L2A31;
    fA_A = ($FD == $2D);
    /* stA    g8 */
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$FFFF] = $FD;
    if (!($30 > $FFFF)) goto L2A6F;
    fA_A = ($30 > $FFFF);
  L2A31:
    if (!($FFFF > $39)) goto $2A78;  /* out-of-body */
    fA_A = ($FFFF > $39);
    tbl_lookup_d0($FFFD);
  L2A43:
    /* stA    g8 */
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$FFFF] = (($FD + 1) - 1);
    if (!((($FD + 1) - 1) == $2E)) goto L2AC0;
    fA_A = ((($FD + 1) - 1) == $2E);
    tbl_lookup_d0($FFFD);
    /* stA    g8 */
  L2A5F:
    /* stA    g8 */
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$FFFF] = (($FD + 1) - 1);
  L2A6F:
    clamp_idx_0B($FFFF);
    if (!($FFFF == $4C)) goto L2A00;
    fA_A = ($FFFF == $4C);
    /* stA    g8 */
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$FFFF] = (($FD + 1) - 1);
    clamp_idx_0B($FFFF);
    /* switch2 */
    fA_B = fA_0;
    if (!fA_0) goto L2AC4;
    /* op_CE */
    fA_A = fA_0;
    fA_9 = (fA_0 ^ $4C);
    if (!$ED) goto $2A6B;  /* out-of-body */
    fA_A = $ED;
    fA_D = (fA_D + $2);
    /* addA   #i8 */
    /* op_B7 */
  L2AB0:
    /* op_B7 */
    minmax32($B, $FFF1);
    /* swapAC */
    /* stA    g8 */
  L2AC0:
    goto L2AF8;
  L2AC4:
    fA_D = (fA_D + $2);
    /* addA   #i8 */
    /* op_B7 */
    goto L2AB0;
    fA_D = (fA_D + $2);
    /* addA   #i8 */
    /* stA    g8 */
    leaf_28AE($F1);
    /* swapAC */
    /* stA    g8 */
    goto L2B04;
    /* stA    g8 */
    /* stA    g8 */
    fA_D = (fA_D + $2);
    /* addA   #i8 */
    mem[(($F1 + 1) - 1)] = mem[(fA_D + $2)];
  L2AF8:
    mem[$F1] = $0;
    /* stA    g8 */
    /* stA    g8 */
  L2B04:
    if ($EB) goto L2B21;
  L2B09:
    /* stA    g8 */
    /* le.s */
    if (!(($E9 - 1) + 1)) goto $2B34;  /* out-of-body */
    fA_B = (($E9 - 1) + 1);
    /* stA    g8 */
    mem[(($E5 + 1) - 1)] = $20;
    goto L2B09;
  L2B21:
    /* ldA.b[p] */
    if (!$F1) goto $2B71;  /* out-of-body */
    fA_B = $F1;
    if (!$EF) goto L2B5E;
    fA_B = $EF;
    /* le.s */
    if (!$E7) goto L2B75;
    fA_B = $E7;
  L2B36:
    /* stA    g8 */
    /* ldA.b[p] */
    mem[(($E5 + 1) - 1)] = $F1;
  L2B41:
    /* stA    g8 */
    /* stA    g8 */
    goto L2B21;
    if (!$EB) goto L2B36;
    fA_9 = $EB;
  L2B50:
    /* stA    g8 */
    /* le.s */
    if (!(($E9 - 1) + 1)) goto L2B41;
    fA_9 = (($E9 - 1) + 1);
  L2B5E:
    /* stA    g8 */
    mem[(($E5 + 1) - 1)] = $20;
    goto L2B50;
    goto L29E7;
    return $20;
    mem[$E5] = $0;
  L2B75:
    (*fA_E)();
    return fA_E;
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
    if (!($51FC == $1)) goto $2B78;  /* out-of-body */
    fA_B = ($51FC == $1);
    if ($51FE) goto L2BCC;
  L2BB3:
    fA_C = (fA_C - 1);
    if (!((fA_C - 1) + 1)) goto $2B85;  /* out-of-body */
    fA_B = ((fA_C - 1) + 1);
    ((fA_C - 1) + 1) = flag_or();
    if ((fC_D != $1)) goto L2BCC;
    sys_wait_vblank($1);
    goto L2BB3;
  L2BCC:
    if (!($51FC == $1)) goto $2BAB;  /* out-of-body */
    fA_B = ($51FC == $1);
    mem[$51FE] = $1;
    $1 = flag_or();
    return $1;
}

void poll_cursor() {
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

void fill_ascii_zero() {
    goto L2C29;
  L2C20:
    mem[(fC_B + 0)] = $30;
  L2C29:
    fA_B = (fA_B + 1);
    if ((fC_C >= 0)) goto L2C20;
    mem[(fC_C + 0)] = $0;
    return $0;
}

void num_to_string() {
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
    /* addA   #i8 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    goto L2C53;
}

void num_to_string_b() {
    /* op_B7 */
    /* op_B7 */
    goto L2CA4;
  L2CA1:
  L2CA4:
    /* stA    g8 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    if (fA_0) goto L2CA1;
    /* stA    g8 */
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
    mem[fA_0] = fA_0;
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* stA    g8 */
  L2D04:
    if (($E2 >= $E0)) goto L2CCA;
    /* op_B7 */
    /* op_B7 */
    goto L2D1A;
  L2D17:
  L2D1A:
    /* stA    g8 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    if (fA_0) goto L2D17;
    /* stA    g8 */
    /* op_B7 */
    /* op_B7 */
    goto L2D94;
  L2D40:
    if (!($E2 >= $DE)) goto L2CC7;
    fA_D = ($E2 >= $DE);
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    mem[fA_0] = fA_0;
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    /* op_B7 */
    goto L2D8F;
    mem[(($E0 - $E2) + $FFED)] = $30;
  L2D8F:
    /* stA    g8 */
  L2D94:
    if (($E2 >= $E0)) goto L2D40;
    fill_ascii_zero((($E0 - $E2) + $FFED), $FFFA, $E0);
    /* stA    g8 */
    /* addA   #i8 */
    /* stA    g8 */
    /* op_B7 */
    /* op_B7 */
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
  L2DD1:
    /* stA    g8 */
    goto L2F8F;
    mem[(($E0 - $E2) + $FFF3)] = $D8;
    print_string($FFFA);
    /* swapAC */
    /* stA    g8 */
    /* swapAC */
    /* stA    g8 */
    sys_build_oam($DA, (($E4 * $3) + $DC), $0);
    sys_wait_vblank($2, $1, $2);
    if (!($D4 == $1)) goto L2E5D;
    fA_E = ($D4 == $1);
    if ($D2) goto L2E42;
    /* stA    g8 */
  L2E24:
    query_a($0, $FFCC, $0);
    if (($A != $D6)) goto L2E42;
    sys_wait_vblank($0, $1);
    /* stA    g8 */
    /* le.s */
    if ($E2) goto L2E24;
  L2E42:
    if (!($D4 == $1)) goto L2E94;
    fA_E = ($D4 == $1);
    /* stA    g8 */
    query_a($0);
    /* stA    g8 */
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
    num_to_string($FFFA);
    /* op_B7 */
    /* stA    g8 */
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
    /* stA    g8 */
    fill_ascii_zero($FFFA, $E0);
    sys_wait_vblank($A);
    goto L2F8F;
    if (!$5200) goto $2E96;  /* out-of-body */
    fA_D = $5200;
    /* stA    g8 */
    /* op_B7 */
    /* op_FF */
    /* op_FF */
    /* op_B7 */
    goto L2DD1;
    /* ldA.b[p] */
    mem[($E4 + $FFFA)] = (($E4 + $FFFA) + 1);
    /* ldA.b[p] */
    /* le.s */
    if (!($E4 + $FFFA)) goto L2F16;
    fA_F = ($E4 + $FFFA);
    goto L2F25;
  L2F06:
    /* ldA.b[p] */
    mem[($E4 + $FFFA)] = (($E4 + $FFFA) - 1);
    /* ldA.b[p] */
  L2F16:
    if (!(($E4 + $FFFA) >= $30)) goto $2F3F;  /* out-of-body */
    fA_F = (($E4 + $FFFA) >= $30);
  L2F25:
    mem[($E4 + $FFFA)] = $39;
    /* stA    g8 */
    goto L2DD1;
    /* le.s */
    if (!$E4) goto $2F6B;  /* out-of-body */
    fA_F = $E4;
    goto L2F84;
    if (!$CA) goto $2F97;  /* out-of-body */
    fA_F = $CA;
    sys_mem_setup($0, $FFF4, $0);
    /* swapAC */
    /* stA    g8 */
    goto L2F86;
    sys_mem_setup($0, $FFEE, $0);
    /* swapAC */
    /* stA    g8 */
    goto L2F86;
    if (!($E4 >= ($E0 - 1))) goto L2F06;
    fA_F = ($E4 >= ($E0 - 1));
  L2F84:
    /* stA    g8 */
  L2F86:
    goto L2F8D;
    /* stA    g8 */
  L2F8D:
    /* stA    g8 */
  L2F8F:
    if (!$D0) goto $2F6A;  /* out-of-body */
    fA_D = $D0;
  L2F94:
    query_a($E0, $FFFA, $0);
    if ($D0) goto L2F94;
    sys_clear_oam_range($FFFA, $2, $0);
    mem[$E0] = $1;
    /* op_B7 */
    /* op_B7 */
    return $1;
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
  L2FE4:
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
  L3014:
    /* udivmod */
    goto L3030;
  L3018:
    if (!fA_F) goto L3029;
    /* udivmod */
  L3029:
    /* udivmod */
  L3030:
    fA_B = ((fC_F * $13) + fC_E);
    sys_build_oam((($5206 * $3) - 1), ($5204 * $3), $0);
    sys_wait_vblank($2, $1, $2);
    cursor_blink($FFF6, ($5204 * $3), $A);
    fA_A = ($5204 * $3);
    /* switch2 */
    /* op_80 */
    /* op_80 */
    /* op_80 */
    /* op_F8 */
  L306F:
    /* op_92 */
    /* op_EC */
    fA_F = fA_8;
    if (!$5200) goto L306F;
    fA_F = $5200;
    fA_B = $FF;
    sys_clear_oam_range(fA_8, $2, $0);
    mem[(fA_4 / $3)] = $0;
    mem[(fA_2 + 1)] = $1;
    return fA_B;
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
  L3141:
    return $0;
}

void confirm_dialog() {
    show_prompt(arg);
    return yea_nay_menu();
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
  L3180:
    $3009 = check_query_ne();
    if ($3009) goto L3180;
  L3186:
    /* swapAC */
    /* stA    g8 */
    /* swapAC */
    /* stA    g8 */
    /* addA   #i8 */
    sys_build_oam(((($FFFC + $3) * $3) + $3), (($FFFD * $3) + $4), $0);
    sys_wait_vblank($2, $1, $3);
    cursor_blink($FFF5, $F9, $A);
    /* stA    g8 */
    if (!$F9) goto $319B;  /* out-of-body */
    mem[$F9] = $1;
    /* switch2 */
    /* op_80 */
    /* op_EF */
    /* op_80 */
    fA_A = fA_8;
    if (!$5200) goto L322D;
  L31F6:
    fA_B = $0;
    sys_clear_oam_range($5200, $2, $0);
    mem[(fA_8 + $D)] = $1;
    return fA_B;
    /* ldA.b[p] */
    mem[fA_8] = ((($FFFC * $E) + $FFFD) + $4FF7);
    if (!$FFFB) goto $3256;  /* out-of-body */
    rec_ptr_lord($C, $FFFB, ($FFFB - 1));
    goto L31F6;
  L322D:
    if (!($FFFC <= $0)) goto $326A;  /* out-of-body */
  L3236:
    mem[($FFFC <= $0)] = ($FFFC - 1);
  L3239:
    if (!$51FC) goto $31C4;  /* out-of-body */
    /* stA    g8 */
    /* stA    g8 */
    goto L3186;
    if (!($FFFC >= $12)) goto L328D;
    goto L3236;
    if (!($FFFD <= $0)) goto $329C;  /* out-of-body */
  L3268:
    mem[($FFFD <= $0)] = ($FFFD - 1);
    goto L3239;
    if (!($FFFD >= $D)) goto $32AE;  /* out-of-body */
    goto L3268;
    mem[($FFFD >= $D)] = $0;
    mem[($FFFC >= $12)] = $0;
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
  L330D:
    mem[$0] = ($B + 1);
    sys_div_calc_b($0, $F0, (($B + 1) - 1));
    mem[$0] = ($D - 1);
  L3329:
    if ($D) goto L330D;
    return $D;
}

void draw_window() {
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($0, $4510);
    sys_copy_d($13, $13, $15);
    return $15;
}

void draw_status_panel() {
    if (!(fA_E >= $22)) goto $33CC;  /* out-of-body */
    goto L3380;
    if (!(fA_E >= $44)) goto $33EA;  /* out-of-body */
    /* addA   #i8 */
    goto L3380;
    /* addA   #i8 */
  L3380:
    /* addA   #i16 */
    /* addA   #i8 */
    sys_vram_setaddr_1((fA_E * $3C0), $1E, (fA_F * $1E));
    draw_window($5, ((fA_F * $3C) + $244), ((fA_F * $3C) + $244));
    return ((fA_F * $3C) + $244);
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
  L34B5:
  L34BA:
    /* addA   #i8 */
    sys_vram_set_addr(($FFFE + $3), $FFFF, $1);
    return $FFFF;
}

void list_lords() {
    sys_vram_setaddr_1($8000, $1E, $A4);
    fA_B = $0;
    fA_A = $C331;
    goto L34FB;
  L34EC:
    show_lord_info($1, $17, $C331);
    fA_B = (fA_B + 1);
    /* addA   #i8 */
    fA_A = fA_A;
    /* addA   #i8 */
  L34FB:
    if ((fA_B >= $1E)) goto L34EC;
    return (fA_B >= $1E);
}

void draw_status_bar() {
    arg = show_date();
    return list_lords();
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
    return draw_status_bar($1, $7B8, $17);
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
    if (!arg) goto $364F;  /* out-of-body */
    print_string($1, arg, $458A);
    goto L36C7;
    /* ldA.b[p] */
    draw_panel_a((fA_C + $E), $1, $2);
    /* ldA.b[p] */
    province_name_ptr($4, (fA_C + $E));
    format_print((fA_C + $E), $4597);
  L36C7:
    lord_name_out((fA_C + $E));
    rec_idx_lord((fA_C + $E), (fA_C + $E));
    format_print(((fA_C + $E) + 1), $459E);
    return ((fA_C + $E) + 1);
}

void show_ruler_title() {
    count_by_type(arg);
    if (!arg) goto $36DB;  /* out-of-body */
    print_string(arg, $45A8);
    goto L370C;
    is_special_unit(arg);
    if (!arg) goto L36FB;
  L36FB:
  L3704:
    format_print(arg, prince, $45B1);
  L370C:
    return prince;
}

void draw_two_wrap() {
    draw_two($D, $6, $2);
    return arg;
}

void draw_cursor_sprite() {
    if (!(fA_E >= $10)) goto $3770;  /* out-of-body */
    if (!(fA_E < $C)) goto $3768;  /* out-of-body */
    sys_vram_setaddr_1($8D60, $18, $6B);
    goto L3758;
    /* addA   #i8 */
  L3758:
    draw_window($2, ((((fA_E << $3F4) << $3F4) << $3F4) + $36C), ((((fA_E << $3F4) << $3F4) << $3F4) + $36C));
    return ((((fA_E << $3F4) << $3F4) << $3F4) + $36C);
}

void draw_unit_panel() {
    draw_province_info(arg);
    arg = draw_two_wrap();
    rec_field_is_ff(arg);
    if (arg) goto L37FA;
  L3775:
    /* ldA.b[p] */
    castle_field((fA_C + $E));
    fA_B = (fA_C + $E);
    rec_field_ne_ff((fA_C + $E));
    if (!(fA_C + $E)) goto $3728;  /* out-of-body */
    draw_unit_status((fA_C + $E), $6, $2);
    show_ruler_title((fA_C + $E), $0, (fA_C + $E));
    c0b1_name_out((fA_C + $E));
  L3797:
    format_print((fA_C + $E), $45C9);
    goto L37F4;
    fA_A = (fC_B == 0);
    draw_unit_status(mem[fA_C], $6, $2);
    if (!fA_A) goto L3775;
    show_ruler_title($0, fA_A, fA_A);
    goto L37DA;
    is_special_unit($12, mem[fA_C]);
    if (!mem[fA_C]) goto L3797;
  L37D2:
    format_print(mem[fA_C], lord, $45D0);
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
    format_print(((fA_C + $F) & $2), mem[(fA_C + $2)], $45E8);
    draw_cursor_sprite($1, $E, $2);
    format_print($11, mem[(fA_C + $4)], $45F3);
    draw_cursor_sprite($2, $10, $2);
    format_print(fA_A, mem[(fA_C + $6)], $45FE);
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

void draw_scaled() {
    sys_vram_setaddr_3($FA00, $1C, $20);
    /* op_B7 */
    /* op_B7 */
    sys_mem_op_b($1A, $0, $4510);
    sys_multiply(((fA_D * $3) - 1), (fA_C * $3), (((fA_E << $3) << $3) + $8));
    return (((fA_E << $3) << $3) + $8);
}

void load_draw_gfx_a() {
    if (!(fA_E == $7)) goto $38CB;  /* out-of-body */
    sys_decompress($12, $BAC1, $0);
    sys_vram_setaddr_1($0, $10, $1C);
    goto L3912;
    sys_vram_setaddr_1($FA00, $1C, $68);
  L3912:
    draw_window($2, ((((fA_E << $7) << $7) << $7) + $334), ((((fA_E << $7) << $7) << $7) + $334));
    return ((((fA_E << $7) << $7) << $7) + $334);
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
    if (!$4518) goto $3918;  /* out-of-body */
    show_lord_info($0, $4518, $4518);
    if (!$451A) goto $3932;  /* out-of-body */
    show_lord_info($0, $451A, $451A);
    if (!fA_C) goto $3987;  /* out-of-body */
    if (!fA_D) goto $39F2;  /* out-of-body */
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
    if (!fA_E) goto $3A45;  /* out-of-body */
    rec_field_is_ff($1, fA_E, fA_E);
    if (!fA_E) goto L3A52;
  L3A2D:
    /* stA    g8 */
    /* addA   #i16 */
    sys_calc_4($3FE, $1, $0);
    mem[$1] = fA_D;
  L3A4E:
    if (!fA_E) goto $3A38;  /* out-of-body */
  L3A52:
    rec_field_is_ff($2, fA_E, fA_E);
    if (fA_E) goto L3AE7;
    lord_altname_ptr($1, $FFFF, $FFFF);
    /* addA   #i8 */
    name_output($F7, $F, $FFFF);
    lord_altname_ptr($1, $FFFE, $FFFE);
    /* addA   #i8 */
    name_output($16, ($FFFD * $6), $FFFE);
    /* ldA.b[p] */
    mem[fA_E] = (fA_E + $E);
    /* addA   #i8 */
    sys_vram_write_b(($FFFE + $3), $FFFF, $1);
    /* addA   #i16 */
    sys_vram_setaddr_1(($FFFD * $6), $1, $3FF);
    /* stA    g8 */
    /* addA   #i8 */
    sys_vram_set_addr(($FFFE + $3), $FFFF, $1);
    /* addA   #i16 */
    sys_calc_4($3FF, $1, $1);
    mem[$1] = fA_E;
  L3AE7:
    return fA_E;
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
    return draw_battle_screen();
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
  L3C11:
    sys_set_mode38($0);
    if (!(fA_B / $2)) goto $3C42;  /* out-of-body */
    sys_wait_vblank((fA_B / $2), $1);
    fA_B = (fA_B + 1);
    if ((fA_B >= $10)) goto L3C11;
    return (fA_B >= $10);
}

void draw_map_units_b() {
    fA_B = $F;
  L3C37:
    sys_set_mode38($F);
    if (!(fA_B / $2)) goto $3C8E;  /* out-of-body */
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
  L3C7F:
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
  L3D21:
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
  L3DCD:
    /* ldA.b[p] */
    if (!((fA_9 + $3) & $D)) goto $3DB4;  /* out-of-body */
    fA_A = (fA_A + 1);
    fA_B = (fA_B + 1);
    fA_9 = (fA_9 + $4);
    /* addA   #i8 */
  L3DE5:
    if ((fA_B >= $5)) goto L3DCD;
    return fA_A;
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
  L3E4D:
    fA_B = mem[fA_C];
    if (fA_B) goto L3E55;
    return fA_A;
  L3E55:
    fA_A = (fA_A + 1);
    goto L3E4D;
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
    if (!(fA_C < $F)) goto $3F5B;  /* out-of-body */
    /* ldA.b[p] */
    if ((fA_C > $14)) goto L3F3A;
    /* ldA.b[p] */
    if (!(fA_C == $16)) goto $3F84;  /* out-of-body */
  L3F3A:
    /* ldA.b[p] */
    if (!(fA_C > $14)) goto $3F8A;  /* out-of-body */
    /* ldA.b[p] */
    /* addA   #i8 */
  L3F4A:
    return $6;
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
  L3FD5:
    fA_B = fA_C;
    if (fA_B) goto L3FDB;
    return fA_B;
  L3FDB:
    mem[(fA_B + $5)] = $D;
    goto L3FD5;
}

void rec_update_bits() {
  L3FED:
    fA_B = fA_C;
    if (fA_B) goto L4007;
  L3FF2:
    mem[fA_B] = mem[fA_B];
    mem[mem[fA_B]] = fA_D;
    set_rec_bits($4, fA_D);
    /* ldA.b[p] */
    mem[(fA_D + $5)] = (fA_C + $5);
    return (fA_C + $5);
  L4007:
    if (!mem[fA_B]) goto $3FFD;  /* out-of-body */
    if ((fC_D <= 0)) goto L3FF2;
    goto L3FED;
}

void rec_pair_get() {
  L401E:
    fA_B = fA_C;
    if (fA_B) goto L402B;
  L4023:
    mem[fA_B] = mem[fA_D];
    mem[mem[fA_D]] = $0;
    return $0;
  L402B:
    if ((fC_D == 0)) goto L4023;
    goto L401E;
}

void is_special_unit() {
    rec_idx_c0b1(arg);
    mem[$FFFF] = arg;
    if (($FFFF == $22)) goto L406C;
    if (($FFFF == $23)) goto L406C;
    if (($FFFF == $3D)) goto L406C;
    if (($FFFF == $3E)) goto L406C;
    goto L406D;
  L406C:
  L406D:
    return $1;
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
    if (!(arg == $1D)) goto $4075;  /* out-of-body */
    counter_switch($0);
    if (($0 == $1)) goto L40C4;
    goto L40C5;
  L40C4:
  L40C5:
    return $1;
}

void build_unit_label() {
    counter_switch(arg);
    mem[$FFFF] = arg;
    is_special_unit(arg);
    if (!arg) goto $40BF;  /* out-of-body */
  L40EC:
    shift_bytes(mem[(($FFFF << $4634) + f_fdfifjfkftfyf)], $5245);
    parse_num_b($465A, $5245);
    c0b1_name_out(mem[(($FFFF << $4634) + f_fdfifjfkftfyf)]);
    parse_num_b(mem[(($FFFF << $4634) + f_fdfifjfkftfyf)], $5245);
    return $5245;
}

void rec_field_is_ff() {
    if (mem[fA_C]) goto L4125;
    /* ldA.b[p] */
    if (((fA_C + $E) == $FF)) goto L4129;
  L4125:
    goto L412A;
  L4129:
  L412A:
    return $1;
}

void rec_field_ne_ff() {
    if (mem[fA_C]) goto L413F;
    /* ldA.b[p] */
    if (((fA_C + $E) != $FF)) goto L4143;
  L413F:
    goto L4144;
  L4143:
  L4144:
    return $1;
}

void check_castle_msg() {
    rec_field_is_ff(arg);
    if (arg) goto L415A;
    rec_field_is_ff(arg);
    if (!arg) goto $41B5;  /* out-of-body */
  L415A:
    return $0;
    /* ldA.b[p] */
    /* ldA.b[p] */
    return ((fA_C + $E) == (fA_D + $E));
}

void msg_dispatch() {
    rec_field_is_ff(arg);
    if (arg) goto L417B;
    rec_field_is_ff(arg);
    if (!arg) goto $41F7;  /* out-of-body */
  L417B:
    return $0;
    /* ldA.b[p] */
    /* ldA.b[p] */
    return ((fA_C + $E) != (fA_D + $E));
}

void rec_valid_chk() {
    fA_B = mem[fA_C];
    if (!fA_B) goto $4131;  /* out-of-body */
    /* ldA.b[p] */
    if (!(((fA_B + $7) & $F) == $1)) goto $413B;  /* out-of-body */
    return $1;
}

void check_castle_msg_b() {
  L41A7:
    msg_dispatch(arg, arg);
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
    if (!(fA_C >= $26)) goto $421C;  /* out-of-body */
    /* ldA.b[p] */
    sys_sfx_play((fA_C + $4670));
  L4215:
    return (fA_C + $4670);
}

void show_msg_465c() {
    if (!$C02F) goto $4260;  /* out-of-body */
    if (!($B >= $14)) goto $4269;  /* out-of-body */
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
    if (!(fA_B <= $0)) goto $421E;  /* out-of-body */
    if ((fA_B >= $14)) goto L4297;
    goto L4298;
  L4297:
  L4298:
    return $1;
}

void yes_no_prompt() {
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

void load_module_file() {
    sys_find_module(mem[fA_C]);
    fA_B = mem[fA_C];
    if (!(mem[fA_C] == $FF)) goto $42CA;  /* out-of-body */
    format_print(mem[fA_C], can_t_open_s);
  L42E9:
    goto L42E9;
}

void call_overlay() {
    fA_B = ((fA_C * $6) + $5102);
    load_module_file(((fA_C * $6) + $5102));
    if (!fA_D) goto $4335;  /* out-of-body */
    (*mem[(fA_B + $4)])();
    return mem[(fA_B + $4)];
    /* stA    g8 */
    mem[(fA_8 >= $5102)] = $9;
    /* stA    g8 */
    mem[(fA_8 >= $5102)] = ((fA_A <= $5102) <= $5102);
    /* stA    g8 */
    mem[$0] = fA_A;
    /* stA    g8 */
    /* op_F0 */
    /* stA    g8 */
    /* stA    g8 */
    mem[$5] = fC_2;
    /* stA    g8 */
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
    sub_16E6(fA_0, $5);
    /* op_80 */
    fA_8 = (fC_6 >= $5102);
  L4372:
    /* stA    g8 */
  L4378:
    mem[(fA_8 >= $5102)] = $9;
    /* stA    g8 */
    mem[(fA_8 >= $5102)] = ((fA_A <= $5102) <= $5102);
    /* stA    g8 */
    mem[$B] = ((fA_A <= $5102) <= $5102);
    /* stA    g8 */
    /* udiv32 # */
    /* le.s */
    /* op_F0 */
    mem[ptr] = fA_7;
    /* op_91 */
    /* op_80 */
    /* op_F5 */
    fA_8 = (fC_2 <= $5102);
    /* stA    g8 */
    mem[(fA_8 >= $5102)] = $9;
    /* stA    g8 */
    mem[(fA_8 >= $5102)] = ((fA_A <= $5102) <= $5102);
    /* stA    g8 */
    mem[$B] = $0;
    /* addA   #i16 */
    if (!fC_2) goto $43CE;  /* out-of-body */
    /* op_80 */
    mem[$0] = fA_3;
    /* op_91 */
    /* stA    g8 */
    fA_8 = fA_E;
    /* stA    g8 */
    mem[(fA_8 >= $5102)] = $9;
    /* stA    g8 */
    mem[(fA_8 >= $5102)] = ((fA_A <= $5102) <= $5102);
    fA_9 = fA_A;
    /* op_FF */
    /* stA    g8 */
    mem[$B] = $0;
    fA_9 = fA_E;
    /* op_FF */
    /* addA   #i16 */
    if (!fC_2) goto $43FE;  /* out-of-body */
    /* op_80 */
    mem[$0] = fA_3;
    /* udiv32 # */
    /* stA    g8 */
    /* op_98 */
    /* stA    g8 */
    fA_8 = fA_E;
    /* udiv32 # */
    mem[load_bdata_bgmap] = $8;
    /* stA    g8 */
    /* stA    g8 */
    /* ldC.w  L */
    /* ldC.w  L */
    /* blkcopy */
    /* stA    g8 */
    /* ldC.w  L */
    fA_0 = fA_F;
    /* ldC.w  L */
    fA_0 = fC_1;
    (*$4)();
    (*$4)();
    /* blkcopy */
    /* stA    g8 */
    /* op_FA */
    /* blkcopy */
  L445E:
    /* stA    g8 */
    /* addA   #i16 */
    /* udiv32 # */
    /* stA    g8 */
    /* stA    g8 */
    mem[(fA_8 >= $4203)] = fA_0;
    fA_6 = fA_A;
    fA_6 = fA_B;
    fA_6 = fA_C;
    fA_6 = fA_D;
    fA_6 = fC_0;
    /* addA   #i16 */
    /* stA    g8 */
    /* udiv32 # */
    fA_6 = fA_A;
    fA_6 = fA_B;
    fA_6 = fA_C;
    /* lnot */
    goto L445E;
}
