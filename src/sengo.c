
void entry() {
    return postwar_sequence();
}

void clear_record_slots() {
    set_rec_bits($0, arg);
    mem[(fA_C + $5)] = $FF;
    mem[(fA_C + $6)] = $FF;
    mem[(fA_C + $8)] = $FF;
    return $FF;
}

void settle_castle_owner() {
    rec_ptr_c039($B);
    fA_B = $B;
    mem[$B] = $FF;
    mem[(fA_B + 1)] = $FF;
    mem[(fA_B + $3)] = $0;
    /* ldA.b[p] */
    mem[$FFFB] = (fA_B + $2);
    mem[(fA_B + $2)] = $FF;
    if (!($FFFB != $FF)) goto $64D5;  /* out-of-body */
    rec_ptr_c039($4, $FFFB);
    fA_A = $FFFB;
    mem[(fA_A + $2)] = $FF;
    return $FF;
}

void settle_unit_troops() {
    rec_ptr_c0b1($B);
    fA_A = $B;
    fA_9 = $0;
    fA_B = $C039;
    goto L64AF;
  L648B:
    /* ldA.b[p] */
    if (!((fA_B + 1) == $FF)) goto $643A;  /* out-of-body */
    mem[(fA_B + 1)] = $B;
    mem[$B] = (fA_9 + $B);
    mem[(fA_A + $6)] = fA_9;
    return fA_9;
    fA_9 = (fA_9 + 1);
    fA_B = (fA_B + $4);
    /* addA   #i8 */
  L64AF:
    if ((fA_9 >= $1E)) goto L648B;
    show_prompt_str($4, $80BE);
    return (fA_9 >= $1E);
}

void set_castle_field_0d() {
    rec_ptr_c039($B);
    fA_B = $B;
    mem[(fA_B + 1)] = $D;
    return $D;
}

void apply_troop_losses() {
    /* ldA.b[p] */
    mem[(fA_C + $F)] = ((fA_C + $F) & $FD);
    mem[(fA_C + $E)] = $FF;
    mem[(fA_C + $2)] = (mem[(fA_C + $2)] >> $1);
    mem[(fA_C + $4)] = (mem[(fA_C + $4)] >> $1);
    mem[(fA_C + $6)] = $0;
    mem[(fA_C + $8)] = $0;
    mem[(fA_C + $B)] = $0;
    mem[(fA_C + $D)] = $0;
    fA_A = $0;
    /* addA   #i8 */
    fA_B = fA_C;
    goto L6543;
  L6519:
    /* ldA.b[p] */
    if (!(fA_B == $15)) goto $654D;  /* out-of-body */
    name_output($4, (fA_B == $15), $4E30);
    goto L653A;
    /* ldA.b[p] */
    if (!((fA_B + $3) == $1)) goto $656E;  /* out-of-body */
    mem[(fA_B + $3)] = $2;
  L653A:
    fA_A = (fA_A + 1);
    fA_B = (fA_B + $4);
    /* addA   #i8 */
  L6543:
    if ((fA_A >= $5)) goto L6519;
    return (fA_A >= $5);
}

void apply_troop_losses_b() {
    if (!fA_C) goto $64D5;  /* out-of-body */
    if (!fA_D) goto $64D9;  /* out-of-body */
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_B = (((fA_C + $2) + (fA_C + $3)) + (fA_C + $4));
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_A = (((fA_D + $2) + (fA_D + $3)) + (fA_D + $4));
    if (!(fC_A <= (fA_D + $4))) goto $64FD;  /* out-of-body */
  L6582:
    return fA_D;
}

void tally_army_casualties() {
    /* ldA.b[p] */
    mem[$FFFB] = (fA_C + $6);
    fA_B = $0;
    /* stA    g8 */
    fA_A = $C0B1;
    goto L65C2;
  L65A4:
    /* ldA.b[p] */
    if (!((fA_A + $8) == $FFFB)) goto $6566;  /* out-of-body */
    apply_troop_losses_b($5, ((fA_A + $8) == $FFFB), ((fA_A + $8) == $FFFB));
    fA_B = ((fA_A + $8) == $FFFB);
    /* stA    g8 */
    fA_A = (fA_A + $A);
    /* addA   #i8 */
  L65C2:
    if (($F9 >= $40)) goto L65A4;
    return fA_B;
}

void draw_lord_info_panel() {
    c0b1_name_out_b(arg);
    fA_B = arg;
    arg = draw_two_wrap();
    draw_unit_status(arg, $6, $2);
    c0b1_name_out($0, arg);
    format_print(arg, $80C4);
    format_print(arg, $80CB);
    draw_cursor_sprite($6, $C, $2);
    /* ldA.b[p] */
    format_print((fA_C + $2), $80D6);
    draw_cursor_sprite($7, $E, $2);
    /* ldA.b[p] */
    format_print((fA_C + $3), $80E1);
    draw_cursor_sprite($8, $C, $9);
    /* ldA.b[p] */
    format_print((fA_C + $4), $80EC);
    draw_cursor_sprite($9, $E, $9);
    print_string($80F6);
    return (fA_C + $4);
}

void select_successor() {
    /* ldA.b[p] */
    mem[$FF77] = (fA_C + $6);
    /* stA    g16 */
    fA_9 = $FF78;
    fA_A = $0;
    mem[$FF78] = $0;
    /* stA    g16 */
    /* stA    g16 */
    fA_B = $C0B1;
    goto L66A0;
  L6669:
    /* ldA.b[p] */
    if (!((fA_B + $6) == $FF77)) goto $6607;  /* out-of-body */
    /* ldA.b[p] */
    if (!((fA_B + $8) == $FF77)) goto $6613;  /* out-of-body */
    fA_9 = (fA_9 + $2);
    /* addA   #i8 */
    mem[(fA_9 + $2)] = fA_B;
    mem[fA_B] = $0;
    /* stA    g16 */
    /* stA    g16 */
    fA_B = (fA_B + $A);
    /* addA   #i8 */
  L66A0:
    if (($FF75 >= $40)) goto L6669;
    if (!$FF73) goto L66E8;
    show_msg_465c($7, $1, $11);
    $FF73 = start_battle_screen($6, $6);
    /* stA    g16 */
    fA_9 = $FF78;
    goto L66E3;
  L66C4:
    set_word_51F2($FF75, $12);
    c0b1_name_out($FF78);
    format_print($FF78, 7s);
    /* swapAC */
    /* stA    g16 */
  L66E3:
    fA_9 = (fA_9 + $2);
    /* addA   #i8 */
  L66E8:
    fA_B = mem[(fA_9 + $2)];
    if (mem[(fA_9 + $2)]) goto L66C4;
    province_name_ptr($FF77);
    show_prompt_str($FF77, who_shall_succeed_as_head_no);
    mem[$5200] = $0;
    menu_select($0, $5, $11);
    /* stA    g16 */
    fA_A = mem[(($FF75 << $40) + $FF78)];
    draw_lord_info_panel($FF73, $2, mem[(($FF75 << $40) + $FF78)]);
    c0b1_name_out(mem[(($FF75 << $40) + $FF78)]);
    show_prompt_str(mem[(($FF75 << $40) + $FF78)], is_s_ok_n);
    mem[(($FF75 << $40) + $FF78)] = yea_nay_menu();
    if (!mem[(($FF75 << $40) + $FF78)]) goto $6720;  /* out-of-body */
    mem[(($FF75 << $40) + $FF78)] = battle_anim_seq($6);
    goto L6760;
    show_msg_465c($0, $11);
    mem[($FF71 + $C028)] = $FF;
    show_prompt_str(($FF71 + 1), $813A);
    mem[$C771] = $5;
    $5 = yes_no_prompt();
  L6760:
    return fA_A;
}

void check_succession() {
    /* ldA.b[p] */
    lord_slot_refresh((fA_C + $6));
    if (!(fA_C + $6)) goto $67EB;  /* out-of-body */
    select_successor($7, (fA_C + $6));
    goto L677F;
    tally_army_casualties((fA_C + $6));
  L677F:
    return (fA_C + $6);
}

void or_record_field() {
    /* ldA.b[p] */
    /* ldA.b[p] */
    mem[(fA_D + $3)] = ((fA_D + $3) | (fA_C + $3));
    mem[(fA_C + $3)] = $0;
    return $0;
}

void battle_scene_refresh() {
    fA_B = $F;
  L679F:
    sys_set_mode38($F);
    if (!(fA_B & $1)) goto $675E;  /* out-of-body */
    sys_wait_vblank($7, $1);
    fA_B = (fA_B - 1);
    if ((fA_B <= $0)) goto L679F;
    anim_step($28, $8);
    anim_step($28, $30);
    sys_wait_vblank($1);
    sys_screen_off();
    sys_vram_write($0, $0, $1);
    sys_vram_write($0, $0, $2);
    sys_vram_write($0, $0, $3);
    return (fA_B <= $0);
}

void setup_postwar_screen() {
    if ($FF20) goto L6822;
    $FF20 = chk_c028_c029();
    if (!$FF20) goto $6806;  /* out-of-body */
    $FF20 = battle_scene_refresh($8);
    $FF20 = load_scene_gfx();
    $FF20 = draw_main_screen();
    $FF20 = gfx_config_bg();
    $FF20 = chk_c028_c029();
    if (!$FF20) goto $682C;  /* out-of-body */
    show_msg_4696($8, $0);
    draw_map_units_a($1);
    mem[$FF20] = $1;
  L6822:
    $1 = list_lords();
    $1 = draw_prompt_box();
    return $1;
}

void refresh_map_scene() {
    mem[$FF20] = $1;
    if ($FF1E) goto L683E;
    if (!$FF1C) goto $68A4;  /* out-of-body */
  L683E:
    mem[$8] = $0;
    fA_B = $0;
  L6844:
    fA_B = (fA_B + 1);
    if ((fA_B >= $64)) goto L6844;
    (fA_B >= $64) = battle_scene_refresh();
    (fA_B >= $64) = load_draw_map_gfx();
    (fA_B >= $64) = load_scene_gfx();
    (fA_B >= $64) = gfx_config_bg();
    show_msg_4696($0);
    draw_map_units_a($1);
    goto L6874;
    if ($C7DC) goto L6874;
    mem[$FF20] = $0;
    $0 = setup_postwar_screen();
  L6874:
    return $0;
}

void draw_and_print_8163() {
    sys_vram_write_b($11, $2, $3);
    print_string($B, $1C, $8163);
    return arg;
}

void draw_list_with_title() {
    arg = draw_and_print_8163();
    fA_A = $FFBB;
  L689B:
    /* ldA.b[p] */
    mem[$FFFB] = fA_C;
    if (($FFFB == $A)) goto L68AE;
    if ($FFFB) goto L68D7;
  L68AE:
    mem[$FFFB] = $0;
    leaf_28AE($FFBB);
    fA_B = $FFBB;
    /* addA   #i8 */
    mem[$51F2] = (fC_B - $1);
    fA_A = $FFBB;
    print_string($FFBB);
    print_string($816B);
    goto L68E0;
  L68D7:
    fA_A = (fA_A + 1);
    mem[((fA_A + 1) - 1)] = $FFFB;
  L68E0:
    if (!$FFFB) goto $68D1;  /* out-of-body */
    fA_C = (fA_C + 1);
    goto L689B;
}

void format_ctrl_string() {
    fA_B = $D;
    expand_ctrl_string(draw_list_with_title, $D, $D);
    return $D;
}

void resolve_combat_spoils() {
    mem[$FF00] = $C7DB;
    mem[$FF01] = ($C7DB ^ $1);
    mem[$C884] = mem[$C7E5];
    mem[$C886] = mem[$C7E7];
    mem[$FF02] = $C7E5;
    mem[$FF04] = $C7E7;
    mem[$FF12] = mem[($C7E5 + $2)];
    mem[$FF14] = mem[($C7E7 + $2)];
    /* ldA.b[p] */
    castle_field(($C884 + $E));
    mem[$FF0A] = ($C884 + $E);
    /* ldA.b[p] */
    castle_field(($C886 + $E));
    mem[$FF0C] = ($C886 + $E);
    /* ldA.b[p] */
    rec_ptr_lord(($FF0A + $5));
    mem[$FF06] = ($FF0A + $5);
    /* ldA.b[p] */
    rec_ptr_lord(($FF0C + $5));
    mem[$FF08] = ($FF0C + $5);
    mem[$FF0E] = mem[(($FF00 << $1) + $FF0A)];
    mem[$FF10] = mem[(($FF01 << $FF0A) + $FF0A)];
    mem[$FF16] = mem[(($FF00 << $FF0A) + $FF12)];
  L6995:
    mem[$FF18] = mem[(($FF01 << $FF12) + $FF12)];
    /* ldA.b[p] */
    lord_slot_refresh(($C884 + $E));
    mem[$FF1C] = ($C884 + $E);
    /* ldA.b[p] */
    lord_slot_refresh(($C886 + $E));
    mem[$FF1E] = ($C886 + $E);
    if (!($C7DB == $1)) goto L6995;
    field_add_cap($64, $3, ($FF0E + $9));
    goto L69E0;
    field_add_cap($64, $1, ($FF0E + $9));
  L69E0:
    field_sub($3, $1, ($FF10 + $9));
    mem[$9] = $0;
    return $0;
}

void draw_battle_report() {
    draw_two($12, $6, $7);
    sys_palette_addr($30, $7E, $809E);
    /* addA   #i16 */
    sys_vram_setaddr_1((fA_C * $A00), $50, $2C);
    draw_window($A, $7, $B);
    if (!(fA_C >= $2)) goto $6A69;  /* out-of-body */
    show_msg_465c($A, $0, (fA_C + $D));
    return (fA_C + $D);
}

void announce_battle_results() {
    set_byte_51F6($3);
    arg = refresh_map_scene();
    c0b1_name_out($FF0C);
    shift_bytes(arg, $FFF0);
    c0b1_name_out($FF0A);
    shift_bytes($FFF0, $FFE1);
    rec_idx_lord($C884);
    mem[$FFFF] = ($FFE1 + 1);
    lord_name_out($C884);
    shift_bytes(($FFE1 + 1), $FFD2);
    if (!mem[(($FF00 << 0) + $FF1C)]) goto $6A66;  /* out-of-body */
    draw_battle_report($A, $0);
    if (!($C7DB == $1)) goto $6A4B;  /* out-of-body */
    build_unit_label($FFD2, $FFFF, $FF0C);
    goto L6B03;
    build_unit_label(s_nwe_took_d_s, $FFF0, $FF0A);
  L6AC0:
    format_ctrl_string($FFFF, $FFF0, s_we_nrepelled_s_s_army);
    goto L6B07;
    build_unit_label($A, $FFE1, $FF0C);
    goto L6AC0;
    if (!mem[(($FF01 << $1) + $FF1C)]) goto $6AF6;  /* out-of-body */
    draw_battle_report(s_nwe_were_repelled_nby_s_s_, $B, $1);
    if (!$FF00) goto $6AB6;  /* out-of-body */
    build_unit_label($FFD2, $FFFF, $FF0A);
  L6B03:
    format_ctrl_string($A, $FFFF, s_the_enemy_ncaptured_d_s);
  L6B07:
    cursor_move($FFE1, $2);
    $FFFF = yes_no_prompt();
    goto L6B80;
    if (!($C7DC == $1)) goto $6B5B;  /* out-of-body */
    goto L6B3B;
  L6B2C:
  L6B3B:
    show_prompt_str($FFFF, $FFE1, s_of_d_s_nsurrendered);
    goto L6B7B;
    if (($C7DC == $2)) goto L6B2C;
    if (!($FF00 == $1)) goto $6BBD;  /* out-of-body */
    show_prompt_str($FFE1, $FFF0, s_defeated_s_nand_took_d_s);
    goto L6B7B;
    show_prompt_str($FFF0, $FFE1, s_repelled_the_attack_nby_s);
  L6B7B:
    cursor_move($FFD2, $FFFF, $2);
  L6B80:
    return $FFE1;
}

void apply_defender_casualties() {
    fA_8 = $0;
    fA_7 = $1;
    goto L6BEB;
  L6B8D:
    fA_B = mem[((fA_8 << 0) + $FF02)];
    if (!(fC_7 & $FF02)) goto $6B7F;  /* out-of-body */
    fA_A = (fA_B + $9);
    /* ldA.b[p] */
    unit_field_get2($B, fA_A);
    fA_9 = fA_A;
    if (!mem[((fA_8 << $FF02) + $FF12)]) goto $6B70;  /* out-of-body */
    /* udivmod */
    goto L6BC9;
    /* udivmod */
  L6BC9:
    field_sub(fA_9, fA_9, (mem[((fA_8 << $32) + $FF0A)] + $3));
    /* udivmod */
    field_sub($B, fA_9, (mem[((fA_8 << $64) + $FF0A)] + $9));
    fA_8 = (fA_8 + 1);
    fA_7 = (fA_7 + 1);
  L6BEB:
    if ((fA_8 >= $2)) goto L6B8D;
    return (fA_8 >= $2);
}

void report_lord_fates() {
    lord_name_out_b($C773, arg);
    fA_3 = $FFF0;
    fA_0 = $0;
    /* stA    g8 */
    goto L6C3D;
  L6C0B:
    /* ldA.b[p] */
    if (((fA_0 + $C773) == $FF)) goto L6C43;
    /* ldA.b[p] */
    rec_ptr_lord((fA_0 + $C773));
    fA_2 = (fA_0 + $C773);
    msg_dispatch((fA_0 + $C773), (fA_0 + $C773));
    if ((fA_0 + $C773)) goto L6C3A;
    fA_3 = (fA_3 + $2);
    /* addA   #i8 */
    mem[(fA_3 + $2)] = fA_2;
    /* stA    g8 */
  L6C3A:
    fA_0 = (fA_0 + 1);
  L6C3D:
    if ((fA_0 >= $8)) goto L6C0B;
  L6C43:
    if (!$E6) goto $6C9E;  /* out-of-body */
    set_flag_51F6($C, $FFF0, $E6);
    return mem[(($FFF0 << $8) + top)];
    /* ldA.b[p] */
    castle_field((fA_C + $E));
    fA_1 = (fA_C + $E);
    /* ldA.b[p] */
    rec_ptr_lord((fA_1 + $5));
    fA_2 = (fA_1 + $5);
    if (!(fC_2 != top)) goto $6CDF;  /* out-of-body */
    return fA_2;
    return $0;
}

void resolve_lord_fates() {
    if ($C7DF) goto L6C94;
    if (!$C7DB) goto $6C11;  /* out-of-body */
    report_lord_fates($C, $C884);
  L6C91:
    mem[$C7DF] = $C886;
  L6C94:
    fA_9 = $FF18;
    if (fA_9) goto L6CA0;
  L6C9C:
    goto L6CE2;
  L6CA0:
    if (!$C7DF) goto $6C86;  /* out-of-body */
  L6CA5:
    if (($C7DC == $2)) goto L6CE1;
    rec_idx_c0b1($C, ($C7DC == $2));
    if ((($C7DC == $2) == $1D)) goto L6C9C;
    /* ldA.b[p] */
    fA_7 = (fA_9 + $3);
    if (!$C7DB) goto $6C8A;  /* out-of-body */
  L6CCA:
    fA_5 = $6E;
    if (!(fC_5 <= $1D)) goto L6CA5;
  L6CD8:
    fA_6 = (fC_7 - $1D);
    check_flag_ge($C, $C, (fC_7 - $1D));
    if (!(fC_7 - $1D)) goto $6C7C;  /* out-of-body */
  L6CE1:
  L6CE2:
    mem[$C] = $1;
    return $1;
}

void draw_unit_gain_panel() {
    /* ldA.b[p] */
    mem[$FFFF] = fA_C;
    /* ldA.b[p] */
    rec_ptr_unit($1, $FFFE, fA_C);
    /* addA   #i8 */
    name_output(fA_C);
    mem[$FFFE] = (($FFFE & $C) >> $2);
    if (!($FFFF == $16)) goto L6D2F;
    goto L6D1F;
    /* addA   #i8 */
  L6D1F:
    fA_A = $FFFF;
    draw_two($D, $6, $2);
  L6D2F:
    draw_window($D, $5, $2);
    /* addA   #i8 */
    draw_status_panel($FFFF, $6, $2);
    draw_icon($FFFE, $D, $3);
    draw_panel_b($1, $0, $FFFF);
    unit_field_get($1, $150, $FFFF);
    format_print($10, $FFFF, $830D);
    draw_cursor_sprite($A, $8, $8);
    format_print($D, mem[(fA_C + 1)], $8314);
    draw_cursor_sprite($B, $A, $8);
    unit_field_set($FFFF);
    format_print($FFFF, $831E);
    format_print(mem[((fA_A << $16) + $8255)], $8328);
    return mem[((fA_A << $16) + $8255)];
}

void award_gained_units() {
    /* stA    g8 */
    /* stA    g8 */
    goto L6E2D;
  L6DAB:
    /* ldA.b[p] */
    if (!((fA_C + $3) & $FFFF)) goto $6DD9;  /* out-of-body */
    if (!($FD == $6)) goto $6D82;  /* out-of-body */
  L6DCA:
    mem[$FB] = ($FD + $F);
    /* ldA.b[p] */
    unit_field_get2($FB, ($FB + 1), $FB);
    mem[$D] = $FB;
    mem[($FB + $3)] = $1;
    draw_unit_gain_panel($E, $FB);
    show_status_msg($21);
    unit_field_get($FB);
  L6DF5:
    if (!($FD == $6)) goto L6DF5;
  L6E01:
    /* ldA.b[p] */
    rec_ptr_c0b1($D, $834A, (fA_D + 1));
    build_unit_label($1, (fA_D + 1));
    show_prompt_str((fA_D + 1), s_we_gained_n_s_s);
    (fA_D + 1) = poll_cursor();
    draw_two($D, $6, $2);
    /* stA    g8 */
  L6E2D:
    mem[$10] = ($FFFF << $6);
    if (($FD >= $7)) goto L6DAB;
    return ($FD >= $7);
}

void draw_unit_stats_row() {
    draw_two($12, $5, $7);
    draw_unit_status(arg, $6, $A);
    draw_cursor_sprite($6, $6, $10);
    draw_cursor_sprite($7, $8, $10);
    draw_cursor_sprite($8, $A, $10);
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    format_print((fA_C + $3), (fA_C + $2), $834B);
    c0b1_name_out($0, (fA_C + $4), (fA_C + $2));
    format_print($A, (fA_C + $2), $8360);
    return (fA_C + $2);
}

void draw_unit_stats_row_b() {
    /* ldA.b[p] */
    if (!(((fA_C + $7) & $F) == $1)) goto $6E44;  /* out-of-body */
    /* ldA.b[p] */
    lord_slot_refresh($E, (fA_C + $6));
    if (!(fA_C + $6)) goto $6E44;  /* out-of-body */
    return $65;
}

void reassign_captured_units() {
    /* ldA.b[p] */
    mem[$FFBB] = (fA_C + $6);
    /* stA    g8 */
    fA_A = $FFBE;
    /* stA    g8 */
    fA_B = $C331;
    goto L6F2B;
  L6EFE:
    /* ldC.w  L */
    if (!(fA_B != 0)) goto L6F24;
    /* ldA.b[p] */
    if (!((fA_B + $E) == $FFBB)) goto L6F30;
    fA_A = (fA_A + $2);
    /* addA   #i8 */
    mem[(fA_A + $2)] = fA_B;
    /* stA    g8 */
    /* stA    g8 */
  L6F24:
    /* addA   #i8 */
    fA_B = fA_B;
    /* addA   #i8 */
  L6F2B:
  L6F30:
    if (($B7 >= $1E)) goto L6EFE;
    if (!$B5) goto $6F7E;  /* out-of-body */
    set_flag_51F6($F, $FFBE, $B5);
    return mem[(($FFBE << $1E) + $F)];
    lord_name_out_b($F, $C773, $C884);
  L6F52:
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$FFBA] = ($B7 + $C773);
    if ((($B7 + $C773) != $FF)) goto L6FB3;
    province_name_ptr($FFBB);
    show_prompt_str($FFBB, $8367);
    lord_slot_refresh($FFBB);
    if (!$FFBB) goto $6F27;  /* out-of-body */
    mem[$F] = ($C028 != $FFBB);
    mem[($FFB9 + $C028)] = $FF;
    show_prompt_str(($FFB9 + 1), $8391);
    mem[$C771] = $5;
    /* stA    g8 */
    /* stA    g8 */
    goto L6FF5;
  L6FB3:
    rec_ptr_lord($FFBA);
    fA_B = $FFBA;
    rec_field_is_ff($FFBA);
    if (!$FFBA) goto $6F90;  /* out-of-body */
  L6FC7:
    mem[(fA_B + $E)] = $FFBB;
    return fA_B;
    goto L6F52;
  L6FD3:
    /* ldA.b[p] */
    if (!(($BC + $8) == $FFBB)) goto L6FC7;
    mem[($BC + $8)] = $FF;
    /* stA    g8 */
    /* stA    g8 */
    /* addA   #i8 */
  L6FF5:
    if (($B7 >= $40)) goto L6FD3;
    return $0;
}

void settle_castle_capture() {
    name_output($82, $C888, $C88A);
    reassign_captured_units(arg);
    fA_B = arg;
    if (fA_B) goto L701D;
    return $0;
  L701D:
    check_succession($0);
    fA_A = $0;
    if (!$0) goto $709F;  /* out-of-body */
    rec_idx_lord($C884);
    /* ldA.b[p] */
    if (!((fA_A + $5) == ($0 + $0))) goto $7079;  /* out-of-body */
    rec_idx_lord((((fA_A + $5) == ($0 + $0)) + $0));
    rec_field_get((((fA_A + $5) == ($0 + $0)) + $0), (((fA_A + $5) == ($0 + $0)) + $0));
    goto L704D;
    /* ldA.b[p] */
    rec_ptr_lord((fA_A + $5));
    fA_B = (fA_A + $5);
  L704D:
    fA_9 = mem[fA_B];
    if (!mem[fA_B]) goto $70AB;  /* out-of-body */
    set_rec_bits($4, (mem[fA_B] + $0));
    mem[(mem[fA_B] + $0)] = fA_A;
    /* ldA.b[p] */
    mem[(fA_B + $F)] = ((fA_B + $F) & $FD);
    fA_8 = $C888;
    goto L7075;
  L706D:
    fA_8 = (fA_8 + $2);
    /* addA   #i8 */
    mem[(fA_8 + $2)] = $0;
  L7075:
    if (mem[fA_8]) goto L706D;
    return fA_A;
}

void transfer_conquered_castle() {
  L7081:
    /* ldA.b[p] */
    mem[$FFF5] = ($FF10 + $6);
    rec_ptr_c039($FFF5);
    fA_B = $FFF5;
    /* ldA.b[p] */
    mem[$FFF4] = ($FF0E + $6);
    rec_ptr_c039($FFF4);
    fA_A = $FFF4;
    province_name_ptr($FFF5);
    shift_bytes($FFF5, $FFD6);
    province_name_ptr($FFF4);
    shift_bytes($FFF4, $FFE5);
    /* ldA.b[p] */
    mem[($FF18 + $7)] = (($FF18 + $7) & $EF);
    /* ldC.w  L */
    if (!($FF18 == $EF)) goto L7081;
    show_prompt_str($FFD6, $83B0);
    show_prompt_str($FFE5, $83DB);
    if (!mem[(($FF00 << $EF) + $FF1C)]) goto L70FF;
  L70FF:
    award_gained_units((mem[(($FF00 << $EF) + $FF1C)] + $1), (mem[(($FF00 << $EF) + $FF1C)] + $1));
    or_record_field((mem[(($FF00 << $EF) + $FF1C)] + $1), (mem[(($FF00 << $EF) + $FF1C)] + $1));
  L710C:
    settle_castle_owner($FFF5);
    /* stA    g8 */
    fA_9 = $C0B1;
    goto L715F;
  L711B:
    /* ldA.b[p] */
    if (!((fA_9 + $6) == $FFF5)) goto L717A;
    mem[(fA_9 + $6)] = $FFF4;
    mem[(fA_9 + $8)] = $FF;
    mem[(fA_9 + $9)] = $0;
    /* ldA.b[p] */
    /* switch2 */
    rec_update_bits((($C + $1) + $1), $FF0E);
    /* stA    g8 */
    fA_9 = (fA_9 + $A);
    /* addA   #i8 */
  L715F:
    if (($D4 >= $40)) goto L711B;
    /* stA    g8 */
    fA_7 = $C331;
    goto L719C;
  L7171:
    /* ldA.b[p] */
  L717A:
    if (!((fA_7 + $E) == $FFF5)) goto L710C;
    mem[(fA_7 + $E)] = $FFF4;
    field_add_cap($64, $3, ($FF0E + $9));
    /* stA    g8 */
    /* addA   #i8 */
    fA_7 = fA_7;
    /* addA   #i8 */
  L719C:
    if (($D4 >= $1E)) goto L7171;
    goto L71DB;
    province_name_ptr($FFF4);
    c0b1_name_out($FFF4, $FF18);
    show_prompt_str($FFF4, $83FA);
    mem[($FF18 + $6)] = $FFF4;
    mem[($FF18 + $8)] = $FF;
    rec_update_bits($FF18, $FF0E);
  L71DB:
    mem[$FF18] = $0;
    fA_8 = $C888;
    goto L71EE;
  L71E6:
    fA_8 = (fA_8 + $2);
    /* addA   #i8 */
    mem[(fA_8 + $2)] = $0;
  L71EE:
    if (mem[fA_8]) goto L71E6;
    return mem[fA_8];
}

void transfer_captured_castle() {
    /* ldA.b[p] */
    rec_ptr_c039(($FF10 + $6));
    fA_B = ($FF10 + $6);
    /* ldA.b[p] */
    rec_ptr_c039(($FF0E + $6));
    fA_A = ($FF0E + $6);
    c0b1_name_out($FF18);
    show_prompt_str(($FF0E + $6), $8418);
    /* ldC.w  L */
    if (!($FF18 == 0)) goto $71DC;  /* out-of-body */
    reassign_captured_units($FF10);
    fA_9 = (($FF18 == 0) + $2);
    if ((($FF18 == 0) + $2)) goto L725E;
    if (!mem[(($FF00 << 0) + $FF1C)]) goto L7283;
    award_gained_units((mem[(($FF00 << 0) + $FF1C)] + $2), (mem[(($FF00 << 0) + $FF1C)] + $2));
    or_record_field((mem[(($FF00 << 0) + $FF1C)] + $2), (mem[(($FF00 << 0) + $FF1C)] + $2));
    /* ldA.b[p] */
    settle_castle_owner(($FF10 + $6));
    set_rec_bits($4, $FF10);
    return ($FF10 + $6);
  L725E:
  L7264:
    /* ldA.b[p] */
    mem[(fA_9 + $E)] = ($FF10 + $6);
    rec_idx_lord(($FF10 + $6));
    rec_field_get(($FF10 + $6), $FF10);
    fA_7 = mem[fA_9];
    if (!mem[fA_9]) goto $71FB;  /* out-of-body */
    rec_update_bits((mem[fA_9] + $2), $FF10);
  L7283:
    mem[(mem[fA_9] + $2)] = $FF10;
    /* ldA.b[p] */
    mem[(fA_9 + $F)] = ((fA_9 + $F) & $FD);
    fA_8 = $C888;
    fA_8 = (fA_8 + $2);
    /* addA   #i8 */
    mem[(fA_8 + $2)] = $0;
  L729D:
    if (!mem[fA_8]) goto L7264;
    rec_update_bits(mem[fA_8], $FF10);
    mem[mem[fA_8]] = $0;
    fA_8 = (fA_8 + $2);
    goto L729D;
}

void resolve_conquest_aftermath() {
    /* ldA.b[p] */
  L72CE:
    rec_ptr_c039(($FF10 + $6));
    fA_B = ($FF10 + $6);
    /* ldA.b[p] */
    rec_ptr_c039(($FF0E + $6));
    fA_A = ($FF0E + $6);
    /* ldA.b[p] */
    mem[($FF18 + $7)] = (($FF18 + $7) & $EF);
    rec_idx_c0b1($FF10);
    mem[$FFEC] = (($FF18 + $7) & $EF);
    c0b1_name_out($FF18);
    show_prompt_str((($FF18 + $7) & $EF), $8437);
    /* ldC.w  L */
    if (!($FF18 == $EF)) goto L7382;
    settle_castle_capture($FF10);
    fA_6 = (($FF18 == $EF) + $4);
    if (!fA_6) goto L72CE;
    /* ldA.b[p] */
    province_name_ptr(($FF10 + $6));
    c0b1_name_out(($FF10 + $6), ($FF10 + $6));
    show_prompt_str(($FF10 + $6), $8439);
  L7333:
    rec_idx_c0b1(($FF10 + $6));
    mem[$FFEB] = ($FF10 + $6);
    /* ldA.b[p] */
  L733D:
    rec_ptr_lord((fA_6 + $5));
    fA_3 = (fA_6 + $5);
    /* ldA.b[p] */
    set_castle_field_0d($FFEB, (fA_6 + $6));
    set_rec_bits($1, (fA_6 + $6));
    mem[(fA_6 + $8)] = $FF;
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_6 + $4) < ($FF10 + $4))) goto $73E1;  /* out-of-body */
    /* ldA.b[p] */
    goto L737C;
    /* ldA.b[p] */
  L737C:
    mem[(fA_6 + $9)] = (($FF10 + $9) >> $1);
    fA_0 = $0;
  L7382:
    fA_8 = $C0B1;
    goto L73AB;
  L7386:
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_8 + $6) == (fA_6 + $6))) goto L7333;
    /* ldA.b[p] */
    if (!(((fA_8 + $7) & $F) == $4)) goto L733D;
    rec_update_bits(((((fA_8 + $7) & $F) == $4) + $3), ((((fA_8 + $7) & $F) == $4) + $3));
    fA_0 = (fA_0 + 1);
    fA_8 = (fA_8 + $A);
    /* addA   #i8 */
  L73AB:
    if ((fA_0 >= $40)) goto L7386;
    goto L7479;
    /* ldA.b[p] */
    province_name_ptr(($FF10 + $6));
    show_prompt_str(($FF10 + $6), $843B);
    if (!mem[(($FF00 << $40) + $FF1C)]) goto L73AB;
    award_gained_units((mem[(($FF00 << $40) + $FF1C)] + $3), (mem[(($FF00 << $40) + $FF1C)] + $3));
    or_record_field((mem[(($FF00 << $40) + $FF1C)] + $3), (mem[(($FF00 << $40) + $FF1C)] + $3));
    /* ldA.b[p] */
    settle_castle_owner(($FF10 + $6));
    mem[mem[(($FF01 << $FF1C) + $FF06)]] = $0;
    fA_0 = $0;
    fA_4 = $C331;
    goto L746B;
  L73FE:
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_4 + $E) == ($FF10 + $6))) goto L746C;
    fA_6 = mem[fA_4];
    if (mem[fA_4]) goto L741F;
    apply_troop_losses(mem[fA_4]);
    show_lord_info(mem[fA_4]);
    goto L7461;
  L741F:
    rec_idx_c0b1(mem[fA_4]);
    mem[$FFEB] = mem[fA_4];
    settle_unit_troops($FFEB);
    /* ldA.b[p] */
    mem[(fA_4 + $E)] = (fA_6 + $6);
    /* ldA.b[p] */
    mem[(fA_4 + $F)] = ((fA_4 + $F) & $FD);
    set_rec_bits($1, ((fA_4 + $F) & $FD));
    show_lord_info(((fA_4 + $F) & $FD));
    /* ldA.b[p] */
    province_name_ptr((fA_6 + $6));
    c0b1_name_out((fA_6 + $6), (fA_6 + $6));
    show_prompt_str((fA_6 + $6), $843D);
  L7461:
    fA_0 = (fA_0 + 1);
    /* addA   #i8 */
    fA_4 = fA_4;
    /* addA   #i8 */
  L746B:
  L746C:
    if ((fA_0 >= $1E)) goto L73FE;
    goto L7479;
    mem[$C888] = $0;
  L7479:
    clear_record_slots($FF18);
    mem[$FF18] = $0;
    return $0;
}

void browse_battle_units() {
    fA_A = $C888;
    fA_B = $FF18;
    goto L74A3;
  L7495:
    mem[$FF18] = fA_B;
    fA_B = mem[fA_B];
    mem[mem[fA_A]] = $0;
    fA_A = (fA_A + $2);
  L74A3:
    if (fA_B) goto L7495;
    mem[fA_B] = $0;
  L74AD:
    fA_B = $FF18;
    draw_unit_stats_row_b($FF18);
    /* ldA.b[p] */
    fA_8 = (($FF0E + $9) < $FF18);
  L74C5:
    if (!mem[(($FF00 << $FF18) + $FF1C)]) goto L74C5;
  L74C8:
    c0b1_name_out((mem[(($FF00 << $FF18) + $FF1C)] + $4));
    format_ctrl_string((mem[(($FF00 << $FF18) + $FF1C)] + $4), $84C1);
    menu_select($9, $13, $3);
    fA_9 = (mem[(($FF00 << $FF18) + $FF1C)] + $4);
    if (!((mem[(($FF00 << $FF18) + $FF1C)] + $4) != $FF)) goto L74AD;
    if (fA_9) goto L752B;
    if (fA_8) goto L752B;
    c0b1_name_out($3, $0, fA_8);
    format_ctrl_string(fA_8, $84C3);
    goto L74C8;
    if (!fA_8) goto $7507;  /* out-of-body */
    goto L752A;
    /* ldA.b[p] */
    if ((($FF0E + $4) <= $64)) goto L7525;
    /* ldA.b[p] */
    /* udivmod */
    check_flag_ge(($64 - ($FF0E + $4)));
    if (($64 - ($FF0E + $4))) goto L7529;
  L7525:
    goto L752A;
  L7529:
  L752A:
    fA_9 = $2;
  L752B:
    if (!mem[(($FF00 << $3) + $FF1C)]) goto $757E;  /* out-of-body */
    draw_battle_report((fA_9 + $2));
    c0b1_name_out((fA_9 + $2));
    goto L755C;
    if (!mem[(($FF01 << $FF1C) + $FF1C)]) goto $75BF;  /* out-of-body */
    c0b1_name_out((fA_9 + $2), (mem[(($FF01 << $FF1C) + $FF1C)] + $5));
  L755C:
    format_ctrl_string((mem[(($FF01 << $FF1C) + $FF1C)] + $5), mem[(((fA_9 + $3) << $FF1C) + $84C5)]);
    cursor_move($3);
    if ($FF20) goto L757D;
    $FF20 = chk_c028_c029();
    if ($FF20) goto L757D;
    draw_map_units_b($1);
  L757D:
    $FF20 = setup_postwar_screen();
    /* switch2 */
    /* op_92 */
    /* op_96 */
    /* op_9C */
    /* op_95 */
    ((fA_0 + $5) + $5) = transfer_conquered_castle();
  L7595:
    return ((fA_0 + $5) + $5);
    ((fA_0 + $5) + $5) = transfer_captured_castle();
    goto L7595;
    ((fA_0 + $5) + $5) = resolve_conquest_aftermath();
    goto L7595;
}

void dispatch_battle_outcome() {
    if (!mem[(($FF01 << 0) + $FF1C)]) goto $75C3;  /* out-of-body */
    if (!fA_C) goto $757A;  /* out-of-body */
    goto L75CE;
  L75CC:
  L75CE:
    fA_9 = (fC_D < $FF06);
  L75D2:
    build_unit_label(mem[((fA_C << $FF06) + $85AE)], mem[((fA_C << $FF06) + $85AE)], $FF10);
    format_ctrl_string(mem[((fA_C << $FF06) + $85AE)], $85B2);
    menu_select($5, $17, $A);
    fA_B = mem[((fA_C << $FF06) + $85AE)];
    if (!(mem[((fA_C << $FF06) + $85AE)] != $FF)) goto L75CC;
    if (fA_B) goto L760F;
    if (!fA_9) goto $7607;  /* out-of-body */
    return $1;
    draw_list_with_title($2, $0, $8600);
    goto L75D2;
  L760F:
    return $0;
}

void show_unit_casualties() {
    if (!$FF1A) goto $76F7;  /* out-of-body */
    if (!mem[(($FF00 << 0) + $FF1C)]) goto $765E;  /* out-of-body */
    goto L76C1;
    if (!mem[(($FF01 << $FF1C) + $FF1C)]) goto $7682;  /* out-of-body */
  L76C1:
    show_msg_465c($F, $1, $10);
    mem[$1] = $0;
    c0b1_name_out($FF18);
    shift_bytes($0, $FFE5);
    /* ldC.w  L */
    if (!($FF10 == $FF1C)) goto $7708;  /* out-of-body */
    if (!mem[(($FF00 << $FF1C) + $FF1C)]) goto L76FA;
    build_unit_label($FFE5, $FF0E);
  L76FA:
    format_ctrl_string($FFE5, $861C);
    draw_unit_stats_row($FF10);
    goto L7854;
    if (!mem[(($FF01 << $FF1C) + $FF1C)]) goto $776B;  /* out-of-body */
    format_ctrl_string($FFE5, $8620);
    goto L7854;
  L7726:
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_6 = (($FF18 + $8) == ($FF10 + $6));
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_A = (($FF18 + $2) + ($FF18 + $3));
    /* udivmod */
    fA_8 = (fA_A + $A);
    /* udivmod */
    fA_7 = ((fA_A << $5) + $A);
    if (!fA_6) goto L77B1;
    sub_44BC($A, $F, (fA_6 + $7));
    fA_8 = (fA_6 + $7);
    sub_44BC($A, $F, (fA_6 + $7));
    fA_7 = (fA_6 + $7);
    if (!mem[(($FF00 << $5) + $FF1C)]) goto L7726;
    draw_unit_stats_row($FF18);
    build_unit_label($FFE5, $FF0E);
    format_ctrl_string($FFE5, $861E);
    set_word_51F2($17, $8);
    format_print($FFE5, d_gold);
  L7796:
    set_word_51F2($17, $11);
    format_print($FFE5, d_food);
    menu_select($9, $17, $7);
    fA_9 = $FFE5;
  L77B1:
    if (!($FFE5 != $FF)) goto L782A;
    goto L77D7;
    if (!mem[(($FF01 << $FF) + $FF1C)]) goto L7796;
    format_ctrl_string($0, $FFE5, $8622);
    set_flag_51F6($2, $2);
    fA_9 = $FFE5;
  L77D7:
    if (!fA_9) goto $77B9;  /* out-of-body */
  L77E0:
    dispatch_battle_outcome(fA_8, fA_8);
    if (!fA_8) goto $7825;  /* out-of-body */
    fA_B = mem[(($FF01 << $FF1C) + $FF06)];
    mem[$FF1A] = $0;
    if (!mem[(($FF00 << $FF06) + $FF1C)]) goto $7810;  /* out-of-body */
    format_ctrl_string($FFE5, $8624);
    if (fA_9) goto L782A;
    sub_439D(fA_9, (fA_B + $2));
  L7822:
    stat_add_cap_w($3E7, (fA_B + $2), ($C884 + $2));
    goto L7857;
  L782A:
    sub_439D(($C884 + $2), (fA_B + $4));
    goto L7822;
    mem[(fA_B + $4)] = $0;
    if (!mem[(($FF00 << $FF1C) + $FF1C)]) goto $78A0;  /* out-of-body */
    draw_list_with_title($3E7, $8626);
  L7854:
    (mem[(($FF00 << $FF1C) + $FF1C)] + $8) = browse_battle_units();
  L7857:
    if ($FF20) goto L7868;
    $FF20 = chk_c028_c029();
    if ($FF20) goto L7868;
    draw_map_units_b($1);
  L7868:
    $FF20 = setup_postwar_screen();
    return $FF20;
}

void award_lord_gains() {
    /* ldA.b[p] */
    mem[($C884 + $E)] = ($FF0E + $6);
    mem[$C884] = $FF16;
    if (!($C7DB == $1)) goto $7821;  /* out-of-body */
    /* ldA.b[p] */
    mem[($C884 + $F)] = (($C884 + $F) & $FD);
    if (!$FF16) goto $7848;  /* out-of-body */
    rec_idx_lord($C884);
    rec_field_get(($FF16 + $8), $FF16);
    show_lord_info($C884);
    if (!$C7DF) goto $7930;  /* out-of-body */
    rec_field_is_ff($C7DF);
    if (!($C7DF + $9)) goto $78BB;  /* out-of-body */
    field_add_cap($64, $3, ($FF10 + $9));
    /* ldA.b[p] */
    mem[($C7DF + $E)] = ($FF10 + $6);
    mem[$C7DF] = $FF18;
    if (!$FF18) goto L7954;
    rec_idx_lord($C7DF);
    rec_field_get(($FF18 + $9), $FF18);
    goto L796E;
    if (!$FF18) goto L796C;
    if (!mem[$C7DF]) goto $7947;  /* out-of-body */
    /* ldC.w  L */
    if (!($FF18 == $FD)) goto $7944;  /* out-of-body */
    rec_idx_lord($C7DF);
    rec_field_get((($FF18 == $FD) + $9), $FF10);
    rec_update_bits(mem[$C7DF], $FF10);
    mem[$C7DF] = $FF10;
    goto L7958;
    rec_update_bits($FF18, $FF10);
    goto L7958;
    mem[$C7DF] = $FF18;
    rec_idx_lord($C7DF);
  L7954:
    rec_field_get($FF18, $FF18);
  L7958:
    /* ldC.w  L */
    if (!($FF18 == $FD)) goto $79CF;  /* out-of-body */
    /* ldA.b[p] */
  L796C:
    mem[($C7DF + $F)] = (($C7DF + $F) & $FD);
  L796E:
    show_lord_info($C7DF);
    goto L798E;
    if ($FF1A) goto L798E;
    if (!$FF18) goto $7911;  /* out-of-body */
    rec_update_bits($FF18, $FF10);
  L798E:
    return ($FF18 + $9);
}

void list_flagged_names() {
    fA_A = $0;
    /* addA   #i8 */
    fA_B = fA_C;
    goto L79B7;
  L799D:
    /* ldA.b[p] */
    if (((fA_B + $3) & $3)) goto L79AE;
    name_output($4, ((fA_B + $3) & $3), ((fA_B + $3) & $3));
    return $1;
  L79AE:
    fA_A = (fA_A + 1);
    fA_B = (fA_B + $4);
    /* addA   #i8 */
  L79B7:
    if ((fA_A >= $5)) goto L799D;
    return $0;
}

void clamp_records_field() {
    fA_A = $0;
    /* addA   #i8 */
    fA_B = fA_C;
    goto L79F7;
  L79CD:
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto $79C3;  /* out-of-body */
    /* ldA.b[p] */
    if (!(fA_B >= $F)) goto $79C1;  /* out-of-body */
    mem[(fA_B + $3)] = $2;
    goto L79EE;
    name_output($4, $2, $4E30);
  L79EE:
    fA_A = (fA_A + 1);
    fA_B = (fA_B + $4);
    /* addA   #i8 */
  L79F7:
    if ((fA_A >= $5)) goto L79CD;
    return (fA_A >= $5);
}

void update_lord_stats() {
    fA_A = $0;
    /* addA   #i8 */
    fA_B = fA_C;
    goto L7A37;
  L7A0C:
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto $7A42;  /* out-of-body */
    /* ldA.b[p] */
    if (!((fA_B + $3) == $2)) goto $7A4A;  /* out-of-body */
    name_output($4, (((fA_B + $3) == $2) + $A), (((fA_B + $3) == $2) + $A));
    name_output($4, (((fA_B + $3) == $2) + $A), $4E30);
    return (((fA_B + $3) == $2) + $A);
    fA_A = (fA_A + 1);
    fA_B = (fA_B + $4);
    /* addA   #i8 */
  L7A37:
    if ((fA_A >= $5)) goto L7A0C;
    return (fA_A >= $5);
}

void adjust_lord_stats() {
    if ($C7DB) goto L7AC4;
  L7A4C:
    fA_B = ($C7E5 + $9);
    /* ldA.b[p] */
  L7A54:
    if (!(fA_B != $FF)) goto $7AC2;  /* out-of-body */
    /* ldA.b[p] */
  L7A59:
    if (!(fA_B >= $F)) goto $7AC9;  /* out-of-body */
    if (!mem[(fA_B + 1)]) goto L7ACF;
    list_flagged_names((mem[(fA_B + 1)] + $A), $C884);
    fA_B = ($C7E7 + $9);
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto $79FA;  /* out-of-body */
    /* ldA.b[p] */
    if (!(fA_B >= $F)) goto $7A01;  /* out-of-body */
    if (!mem[(fA_B + 1)]) goto $7A07;  /* out-of-body */
    if (!$C7DF) goto L7A4C;
    calc_c_loop($1, $C7DF);
    if (!(($C7DF + $A) >= $3)) goto L7A59;
    calc_c_loop($3, $C7DF);
    if (!(((($C7DF + $A) >= $3) + $A) >= $5)) goto L7A54;
    goto L7B7D;
    update_lord_stats($C7DF, $FFFA, $C7DF);
    goto L7B72;
    goto L7B7A;
  L7AC4:
    clamp_records_field($C7DF, $FFFA, $C884);
  L7ACF:
    fA_B = ($C7E5 + $9);
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto $7B0C;  /* out-of-body */
    /* ldA.b[p] */
    if (!(fA_B >= $F)) goto $7B13;  /* out-of-body */
    if (!mem[(fA_B + 1)]) goto L7B19;
    if (!$C7DF) goto $7B12;  /* out-of-body */
    calc_c_loop($FFFA, $1, $C7DF);
    if (!(($C7DF + $B) >= $3)) goto $7B1F;  /* out-of-body */
    calc_c_loop(((((($C7DF + $A) >= $3) + $A) >= $5) + $A), $3, $C7DF);
    if (!(((($C7DF + $B) >= $3) + $B) >= $5)) goto $7B12;  /* out-of-body */
    goto L7B30;
    update_lord_stats($C7DF, $FFFA, $C7DF);
  L7B19:
    list_flagged_names(((((($C7DF + $B) >= $3) + $B) >= $5) + $B), $FFFA, $C7DF);
    goto L7B2D;
    mem[(fA_B + $3)] = $2;
  L7B2D:
  L7B30:
    list_flagged_names($FFFA, $2, $C884);
    fA_B = ($C7E7 + $9);
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto $7AC2;  /* out-of-body */
    /* ldA.b[p] */
    if (!(fA_B >= $F)) goto $7AC9;  /* out-of-body */
    if (!mem[(fA_B + 1)]) goto L7ACF;
    calc_c_loop($3, $C884);
    if (!((mem[(fA_B + 1)] + $B) >= $5)) goto $7BBE;  /* out-of-body */
    goto L7B7D;
    update_lord_stats($C884, $FFFA, $C884);
  L7B72:
    list_flagged_names((((mem[(fA_B + 1)] + $B) >= $5) + $B), $FFFA, $C884);
  L7B7A:
  L7B7D:
    list_flagged_names($FFFA, $C886);
    return $FFFA;
}

void settle_lord_rewards() {
    mem[($C884 + $4)] = mem[($C7E5 + $4)];
  L7B97:
    mem[($C884 + $6)] = mem[($C7E5 + $6)];
    /* stA    g8 */
    lord_name_out_b($C773, $C884);
    if (!$C7DF) goto $7B86;  /* out-of-body */
  L7BB1:
    /* stA    g8 */
    /* ldA.b[p] */
    if (!(($EF + $C773) != $FF)) goto L7B97;
    /* ldA.b[p] */
    rec_ptr_lord(($EF + $C773));
    /* ldC.w  L */
    if (!(($EF + $C773) == $C773)) goto $7BFB;  /* out-of-body */
    /* stA    g8 */
    if (!($C7DB == $1)) goto L7BE7;
    if ($ED) goto L7C2E;
  L7BE7:
    set_flag_51F6(mem[($C884 + $2)], $3);
    /* udivmod */
    sub_439D(((mem[($C884 + $2)] + $3) * top), ($C884 + $2));
    set_flag_51F6(mem[($C884 + $4)], $3);
    /* udivmod */
    sub_439D(((mem[($C884 + $4)] + $3) * top), ($C884 + $4));
    goto L7CE2;
    goto L7BB1;
  L7C2E:
    fA_9 = mem[($C884 + $2)];
    fA_8 = mem[($C884 + $4)];
    fA_6 = mem[($C884 + $6)];
    fA_A = mem[($C7E5 + $2)];
    if (mem[($C7E5 + $2)]) goto L7C6A;
    /* ldA.b[p] */
    castle_field($3E7, mem[($C7E7 + $4)], ($C884 + $E));
    fA_A = ($C884 + $E);
    /* ldA.b[p] */
    /* udivmod */
    min_u($A, (fA_A + $2));
    fA_7 = (fA_A + $2);
    /* ldA.b[p] */
    goto L7C7B;
  L7C6A:
    /* ldA.b[p] */
    /* udivmod */
    min_u($A, $A, (fA_A + $2));
    fA_7 = (fA_A + $2);
    /* ldA.b[p] */
  L7C7B:
    /* udivmod */
    min_u($A, (fA_A + $3));
    fA_5 = (fA_A + $3);
    sub_44BC($A, (fA_A + $3), (fA_A + $3));
    fA_9 = (fA_A + $3);
    sub_44BC($A, (fA_A + $3), (fA_A + $3));
    fA_8 = (fA_A + $3);
    sub_44BC($A, (fA_A + $3), (fA_A + $3));
    fA_6 = (fA_A + $3);
    sub_439D((fA_A + $3), ($C884 + $2));
    sub_439D(($C884 + $2), ($C884 + $4));
    stat_add_cap_w($3E7, mem[($C7E7 + $4)], ($C884 + $4));
    stat_add_cap_w($3E7, ($C884 + $4), ($C7DF + $2));
    stat_add_cap_w($3E7, ($C7DF + $2), ($C7DF + $4));
  L7CE2:
    stat_add_cap_w($3E7, ($C7DF + $4), ($C7DF + $6));
    mem[($C884 + $6)] = mem[($C7E7 + $6)];
    mem[($C884 + $8)] = $0;
    mem[($C884 + $B)] = $0;
    goto L7D8D;
    if (!$ED) goto L7D5F;
    fA_6 = mem[($C7E7 + $6)];
    fA_A = mem[($C7E7 + $2)];
    if (mem[($C7E7 + $2)]) goto L7D31;
    /* ldA.b[p] */
    castle_field(($C884 + $D), ($C886 + $E));
    fA_A = ($C886 + $E);
    /* ldA.b[p] */
    goto L7D36;
  L7D31:
    /* ldA.b[p] */
  L7D36:
    /* udivmod */
    min_u($A, $A, (fA_A + $3));
    fA_5 = (fA_A + $3);
    sub_44BC($A, (fA_A + $3), (fA_A + $3));
    fA_6 = (fA_A + $3);
    stat_add_cap_w($3E7, (fA_A + $3), ($C7DF + $6));
  L7D5F:
    stat_add_cap_w($3E7, mem[($C7E7 + $4)], ($C884 + $4));
    /* udivmod */
    set_flag_51F6(($C7DE * $C), $6);
    /* addA   #i8 */
    mem[$FFF1] = (($C7DE * $C) - top);
    /* ldA.b[p] */
    sub_44BC($64, $FFF1, ($C884 + $8));
  L7D8D:
    mem[($C884 + $8)] = ($C884 + $8);
    mem[$FFF1] = ($C7DE << top);
    set_flag_51F6($2);
    /* ldA.b[p] */
    sub_44BC($2D, $FFF1, ($C884 + $9));
    field_sub(((($C884 + $9) + ($C7DE << top)) + 1), ($C884 + $9));
    set_flag_51F6($2);
    /* ldA.b[p] */
    sub_44BC($2D, $FFF1, ($C884 + $A));
    field_sub(((($C884 + $A) + ($C884 + $9)) + 1), ($C884 + $A));
    ($C884 + $A) = adjust_lord_stats();
    ($C884 + $A) = award_lord_gains();
    return ($C884 + $A);
}

void draw_captive_lord_panel() {
    c0b1_name_ptr($1, $FFFD, $FFFD);
    name_output(($FFFD + $D));
    draw_two($D, $6, $2);
    draw_window($D, $5, $2);
    draw_unit_status(($FFFD + $D), $8, $2);
    c0b1_name_out($1, $0, ($FFFD + $D));
    format_print($150, ($FFFD + $D), $878B);
    c0b1_name_out_b($10, $1, ($FFFD + $D));
    format_print(($FFFD + $D), $8792);
    draw_cursor_sprite($6, $E, $2);
    /* ldA.b[p] */
    format_print((fA_C + $2), $879D);
    draw_cursor_sprite($7, $10, $2);
    /* ldA.b[p] */
    format_print((fA_C + $3), $87A8);
    draw_cursor_sprite($8, $E, $9);
    /* ldA.b[p] */
    format_print((fA_C + $4), $87B3);
    draw_cursor_sprite($9, $10, $9);
    format_print($87BD);
    format_print(mem[((($FFFD & $F) << $F) + $8720)], $87C5);
    return mem[((($FFFD & $F) << $F) + $8720)];
}

void process_captured_lords() {
    mem[(fA_C + $9)] = $0;
    fA_A = $0;
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    fA_9 = $C0B1;
    fA_8 = $FFBA;
    goto L7ED8;
  L7EA8:
    /* ldA.b[p] */
    if (!(((fA_9 + $7) & $F) == $1)) goto $7E7E;  /* out-of-body */
    /* ldA.b[p] */
    rec_ptr_c039((fA_9 + $6));
    fA_B = (fA_9 + $6);
    /* ldA.b[p] */
    if (!fA_B) goto $7E8C;  /* out-of-body */
    /* stA    g8 */
    fA_8 = (fA_8 + $2);
    /* addA   #i8 */
    mem[(fA_8 + $2)] = fA_9;
    /* stA    g8 */
    fA_9 = (fA_9 + $A);
    /* addA   #i8 */
  L7ED8:
    if (($B0 >= $40)) goto L7EA8;
    mem[($B0 >= $40)] = $0;
    goto L7F4F;
  L7EE7:
    /* stA    g8 */
    /* stA    g8 */
    fA_8 = (($B0 << $40) + $FFBA);
    goto L7F23;
  L7EFC:
    rec_iter_c0b1(mem[fA_8]);
    /* stA    g8 */
    if (!($B8 >= $B6)) goto $7F24;  /* out-of-body */
    /* stA    g8 */
    /* stA    g8 */
    fA_A = mem[fA_8];
    /* stA    g8 */
    fA_8 = (fA_8 + $2);
    /* addA   #i8 */
  L7F23:
    if (($AE >= $B4)) goto L7EFC;
    mem[(($AC << $B4) + $FFBA)] = mem[(($B0 << $FFBA) + $FFBA)];
  L7F46:
    mem[(($B0 << $FFBA) + $FFBA)] = fA_A;
  L7F4F:
    /* stA    g8 */
    if (($B0 >= $B4)) goto L7EE7;
    /* stA    g8 */
    fA_8 = $FFBA;
    goto L8009;
  L7F63:
    fA_A = mem[fA_8];
    /* ldA.b[p] */
    mem[$FFB3] = (fA_A + $6);
    lord_slot_refresh($FFB3);
    if (!$FFB3) goto L7F46;
    draw_captive_lord_panel(($FFB3 + $F));
  L7F7C:
    build_unit_label(($FFB3 + $F));
    show_prompt_str(($FFB3 + $F), s_87CF);
    lord_name_out($C884);
    c0b1_name_out(($FFB3 + $F), ($FFB3 + $F));
    format_print(($FFB3 + $F), $87D4);
    show_prompt(what_shall_we_do_n_accept_re);
    menu_select($8, $19, $2);
    /* stA    g8 */
    /* switch2 */
    /* not */
  L7FBF:
    /* stA    g8 */
    if (($AC == $FF)) goto L7F7C;
    goto L7FD3;
    goto L7FBF;
    /* stA    g8 */
  L7FD3:
  L7FD5:
    if (!$AA) goto L7FD5;
    mem[(fA_C + $6)] = $FFB3;
    rec_update_bits($0, $FFB3, $FFB3);
    lord_slot_refresh($2, $FFB3);
    if (!$FFB3) goto $7FEC;  /* out-of-body */
    c0b1_name_out(($FFB3 + $F));
    show_prompt_str(($FFB3 + $F), $8817);
    return ($FFB3 + $F);
    /* stA    g8 */
    fA_8 = (fA_8 + $2);
    /* addA   #i8 */
  L8009:
    if (($B0 >= $B4)) goto L7F63;
    c0b1_name_out(($B0 >= $B4));
    show_prompt_str(($B0 >= $B4), $882F);
    clear_record_slots(($B0 >= $B4));
    return ($B0 >= $B4);
}

void postwar_sequence() {
    arg = resolve_combat_spoils();
    arg = announce_battle_results();
    arg = apply_defender_casualties();
    arg = resolve_lord_fates();
    arg = show_unit_casualties();
    arg = settle_lord_rewards();
  L803E:
    fA_B = $C888;
    if (mem[fA_B]) goto L8092;
    draw_two($D, $6, $2);
    draw_window($D, $5, $2);
    draw_window($D, $12, $2);
    mem[fA_B] = draw_prompt_box($1, $150, $1);
    if (!($C771 == $3)) goto $8001;  /* out-of-body */
    /* op_80 */
    mem[$1] = $0;
    if (!$C7DC) goto $8001;  /* out-of-body */
    /* op_80 */
    if ($FF1C) goto L8087;
    if (!$FF1E) goto $8017;  /* out-of-body */
    /* op_80 */
  L8087:
    $FF1E = classify_c007($1, $150, $1);
    show_msg_465c($10, ($FF1E + $2));
    return ($FF1E + $2);
  L8092:
    process_captured_lords(mem[fA_B]);
    goto L803E;
}
