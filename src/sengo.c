
word entry() {
    return postwar_sequence();
}

word clear_record_slots() {
    set_rec_bits($0, g?);
    mem[(fA_C + $5)] = $FF;
    mem[(fA_C + $6)] = $FF;
    mem[(fA_C + $8)] = $FF;
    return $FF;
}

word settle_castle_owner() {
    rec_ptr_c039(g_000B);
    fA_B = g_000B;
    mem[g?] = $FF;
    mem[(fA_B + 1)] = $FF;
    mem[(fA_B + $3)] = $0;
    /* ldA.b[p] */
    g_FFFB = (fA_B + $2);
    mem[(fA_B + $2)] = $FF;
    if (!(g_FFFB != $FF)) goto $64D5;  /* out-of-body */
    rec_ptr_c039($4, g_FFFB);
    fA_A = g_FFFB;
    mem[(fA_A + $2)] = $FF;
    return $FF;
}

word settle_unit_troops() {
    rec_ptr_c0b1(g_000B);
    fA_A = g_000B;
    fA_9 = $0;
    fA_B = castle_table;
    goto L64AF;
  L648B:
    /* ldA.b[p] */
    if (!((fA_B + 1) == $FF)) goto $643A;  /* out-of-body */
    mem[(fA_B + 1)] = g_000B;
    mem[g?] = (fA_9 + $B);
    mem[(fA_A + $6)] = fA_9;
    return fA_9;
    fA_9 = (fA_9 + 1);
    fA_B = (fA_B + $4);
  L64AF:
    if ((fA_9 >= $1E)) goto L648B;
    show_prompt_str($4, $80BE);
    return (fA_9 >= $1E);
}

word set_castle_field_0d() {
    rec_ptr_c039(g_000B);
    fA_B = g_000B;
    mem[(fA_B + 1)] = g_000D;
    return g_000D;
}

word apply_troop_losses() {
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
    fA_B = (fA_C + $10);
    goto L6543;
  L6519:
    /* ldA.b[p] */
    if (!(fA_B == $15)) goto $654D;  /* out-of-body */
    name_output($4, g?, $4E30);
    goto L653A;
    /* ldA.b[p] */
    if (!((fA_B + $3) == $1)) goto $656E;  /* out-of-body */
    mem[(fA_B + $3)] = $2;
  L653A:
    fA_A = (fA_A + 1);
    fA_B = (fA_B + $4);
  L6543:
    if ((fA_A >= $5)) goto L6519;
    return (fA_A >= $5);
}

word apply_troop_losses_b() {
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

word tally_army_casualties() {
    /* ldA.b[p] */
    g_FFFB = (fA_C + $6);
    fA_B = $0;
    g_00F9 = $0;
    fA_A = officer_unit_table;
    goto L65C2;
  L65A4:
    /* ldA.b[p] */
    if (!((fA_A + $8) == g_FFFB)) goto $6566;  /* out-of-body */
    apply_troop_losses_b($5, g?, g?);
    fA_B = ((fA_A + $8) == g_FFFB);
    g_00F9 = (g_00F9 + 1);
    fA_A = (fA_A + $A);
  L65C2:
    if ((g_00F9 >= $40)) goto L65A4;
    return fA_B;
}

word draw_lord_info_panel() {
    c0b1_name_out_b(g?);
    fA_B = arg;
    arg = draw_two_wrap();
    draw_unit_status(g?, $6, $2);
    c0b1_name_out($0, g?);
    format_print(arg, $80C4);
    format_print(g?, $80CB);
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

word select_successor() {
    /* ldA.b[p] */
    g_FF77 = (fA_C + $6);
    g_FF71 = (g_C028 != g_FF77);
    fA_9 = g_FF78;
    fA_A = $0;
    mem[g?] = $0;
    g_FF73 = $0;
    g_FF75 = $0;
    fA_B = officer_unit_table;
    goto L66A0;
  L6669:
    /* ldA.b[p] */
    if (!((fA_B + $6) == g_FF77)) goto $6607;  /* out-of-body */
    /* ldA.b[p] */
    if (!((fA_B + $8) == g_FF77)) goto $6613;  /* out-of-body */
    fA_9 = (fA_9 + $2);
    mem[((fA_9 + $2) + $FE)] = fA_B;
    mem[g?] = $0;
    g_FF73 = (g_FF73 + 1);
    g_FF75 = (g_FF75 + 1);
    fA_B = (fA_B + $A);
  L66A0:
    if ((g_FF75 >= $40)) goto L6669;
    if (!g_FF73) goto L66E8;
    show_msg_465c($7, $1, $11);
    g_FF73 = start_battle_screen($6, $6);
    g_FF75 = $5;
    fA_9 = g_FF78;
    goto L66E3;
  L66C4:
    set_word_51F2(g_FF75, $12);
    c0b1_name_out(g?);
    format_print(g_FF78, 7s);
    /* swapAC */
    g_FF75 = (g_FF75 + $40);
  L66E3:
    fA_9 = (fA_9 + $2);
  L66E8:
    fA_B = mem[((fA_9 + $2) + $FE)];
    if (mem[((fA_9 + $2) + $FE)]) goto L66C4;
    province_name_ptr(g_FF77);
    show_prompt_str(g_FF77, who_shall_succeed_as_head_no);
    g_5200 = $0;
    menu_select($0, $5, $11);
    g_FF75 = $0;
    fA_A = mem[((g_FF75 << $40) + g_FF78)];
    draw_lord_info_panel(g_FF73, $2, g?);
    c0b1_name_out(g?);
    show_prompt_str(mem[((g_FF75 << $40) + g_FF78)], is_s_ok_n);
    mem[((g_FF75 << $40) + g_FF78)] = yea_nay_menu();
    if (!mem[((g_FF75 << $40) + g_FF78)]) goto $6720;  /* out-of-body */
    mem[((g_FF75 << $40) + g_FF78)] = battle_anim_seq($6);
    goto L6760;
    show_msg_465c($0, $11);
    mem[(g_FF71 + $C028)] = $FF;
    show_prompt_str((g_FF71 + 1), $813A);
    game_state_flag = $5;
    $5 = yes_no_prompt();
  L6760:
    return fA_A;
}

word check_succession() {
    /* ldA.b[p] */
    lord_slot_refresh((fA_C + $6));
    if (!(fA_C + $6)) goto $67EB;  /* out-of-body */
    select_successor($7, g?);
    goto L677F;
    tally_army_casualties(g?);
  L677F:
    return (fA_C + $6);
}

word or_record_field() {
    /* ldA.b[p] */
    /* ldA.b[p] */
    mem[(fA_D + $3)] = ((fA_D + $3) | (fA_C + $3));
    mem[(fA_C + $3)] = $0;
    return $0;
}

word battle_scene_refresh() {
    fA_B = $F;
  L679F:
    sys_set_mode38(g?);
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

word setup_postwar_screen() {
    if (g_FF20) goto L6822;
    g_FF20 = chk_c028_c029();
    if (!g_FF20) goto $6806;  /* out-of-body */
    g_FF20 = battle_scene_refresh($8);
    g_FF20 = load_scene_gfx();
    g_FF20 = draw_main_screen();
    g_FF20 = gfx_config_bg();
    g_FF20 = chk_c028_c029();
    if (!g_FF20) goto $682C;  /* out-of-body */
    show_msg_4696($8, $0);
    draw_map_units_a($1);
    g_FF20 = $1;
  L6822:
    $1 = list_lords();
    $1 = draw_prompt_box();
    return $1;
}

word refresh_map_scene() {
    g_FF20 = $1;
    if (g_FF1E) goto L683E;
    if (!g_FF1C) goto $68A4;  /* out-of-body */
  L683E:
    g_FF20 = $0;
    fA_B = $0;
  L6844:
    fA_B = (fA_B + 1);
    if ((fA_B >= $64)) goto L6844;
    (fA_B >= $64) = battle_scene_refresh($8);
    (fA_B >= $64) = load_draw_map_gfx();
    (fA_B >= $64) = load_scene_gfx();
    (fA_B >= $64) = gfx_config_bg();
    show_msg_4696($0);
    draw_map_units_a($1);
    goto L6874;
    if (g_C7DC) goto L6874;
    g_FF20 = $0;
    $0 = setup_postwar_screen();
  L6874:
    return $0;
}

word draw_and_print_8163() {
    sys_vram_write_b($11, $2, $3);
    print_string($B, $1C, $8163);
    return arg;
}

word draw_list_with_title() {
    arg = draw_and_print_8163();
    fA_A = g_FFBB;
  L689B:
    /* ldA.b[p] */
    g_FFFB = fA_C;
    if ((g_FFFB == $A)) goto L68AE;
    if (g_FFFB) goto L68D7;
  L68AE:
    mem[g?] = $0;
    leaf_28AE(g_FFBB);
    fA_B = g_FFBB;
    cursor_x = (fC_B - $1);
    fA_A = g_FFBB;
    print_string(g?);
    print_string($816B);
    goto L68E0;
  L68D7:
    fA_A = (fA_A + 1);
    mem[((fA_A + 1) - 1)] = g_FFFB;
  L68E0:
    if (!g_FFFB) goto $68D1;  /* out-of-body */
    fA_C = (fA_C + 1);
    goto L689B;
}

word format_ctrl_string() {
    fA_B = g_000D;
    expand_ctrl_string(draw_list_with_title, g?, g?);
    return g_000D;
}

word resolve_combat_spoils() {
    battle_grid = g_C7DB;
    g_FF01 = (g_C7DB ^ $1);
    g_C884 = mem[g_C7E5];
    g_C886 = mem[g_C7E7];
    g_FF02 = g_C7E5;
    g_FF04 = g_C7E7;
    g_FF12 = mem[(g_C7E5 + $2)];
    g_FF14 = mem[(g_C7E7 + $2)];
    /* ldA.b[p] */
    castle_field((g_C884 + $E));
    g_FF0A = (g_C884 + $E);
    /* ldA.b[p] */
    castle_field((g_C886 + $E));
    g_FF0C = (g_C886 + $E);
    /* ldA.b[p] */
    rec_ptr_lord((g_FF0A + $5));
    g_FF06 = (g_FF0A + $5);
    /* ldA.b[p] */
    rec_ptr_lord((g_FF0C + $5));
    g_FF08 = (g_FF0C + $5);
    g_FF0E = mem[((battle_grid << $1) + $FF0A)];
    g_FF10 = mem[((g_FF01 << $FF0A) + $FF0A)];
    g_FF16 = mem[((battle_grid << $FF0A) + $FF12)];
  L6995:
    g_FF18 = mem[((g_FF01 << $FF12) + $FF12)];
    /* ldA.b[p] */
    lord_slot_refresh((g_C884 + $E));
    g_FF1C = (g_C884 + $E);
    /* ldA.b[p] */
    lord_slot_refresh((g_C886 + $E));
    g_FF1E = (g_C886 + $E);
    if (!(g_C7DB == $1)) goto L6995;
    field_add_cap($64, $3, (g_FF0E + $9));
    goto L69E0;
    field_add_cap($64, $1, (g_FF0E + $9));
  L69E0:
    field_sub($3, $1, (g_FF10 + $9));
    g_C888 = $0;
    return $0;
}

word draw_battle_report() {
    draw_two($12, $6, $7);
    sys_palette_addr($30, $7E, $809E);
    sys_vram_setaddr_1(((fA_C * $A00) + $AA00), $50, $2C);
    draw_window($A, $7, $B);
    if (!(fA_C >= $2)) goto $6A69;  /* out-of-body */
    show_msg_465c($A, $0, (fA_C + $D));
    return (fA_C + $D);
}

word announce_battle_results() {
    set_byte_51F6($3);
    arg = refresh_map_scene();
    c0b1_name_out(g_FF0C);
    shift_bytes(arg, g_FFF0);
    c0b1_name_out(g_FF0A);
    shift_bytes(g_FFF0, g_FFE1);
    rec_idx_lord(g_C884);
    g_FFFF = (g_FFE1 + 1);
    lord_name_out(g_C884);
    shift_bytes((g_FFE1 + 1), g_FFD2);
    if (!mem[((battle_grid << 0) + $FF1C)]) goto $6A66;  /* out-of-body */
    draw_battle_report($A, $0);
    if (!(g_C7DB == $1)) goto $6A4B;  /* out-of-body */
    build_unit_label(g_FFD2, g_FFFF, g_FF0C);
    goto L6B03;
    build_unit_label(s_nwe_took_d_s, g_FFF0, g_FF0A);
  L6AC0:
    format_ctrl_string(g_FFFF, g_FFF0, s_we_nrepelled_s_s_army);
    goto L6B07;
    build_unit_label($A, g_FFE1, g_FF0C);
    goto L6AC0;
    if (!mem[((g_FF01 << $1) + $FF1C)]) goto $6AF6;  /* out-of-body */
    draw_battle_report(s_nwe_were_repelled_nby_s_s_, $B, $1);
    if (!battle_grid) goto $6AB6;  /* out-of-body */
    build_unit_label(g_FFD2, g_FFFF, g_FF0A);
  L6B03:
    format_ctrl_string($A, g_FFFF, s_the_enemy_ncaptured_d_s);
  L6B07:
    cursor_move(g_FFE1, $2);
    g_FFFF = yes_no_prompt();
    goto L6B80;
    if (!(g_C7DC == $1)) goto $6B5B;  /* out-of-body */
    goto L6B3B;
  L6B2C:
  L6B3B:
    show_prompt_str(g_FFFF, g_FFE1, s_of_d_s_nsurrendered);
    goto L6B7B;
    if ((g_C7DC == $2)) goto L6B2C;
    if (!(battle_grid == $1)) goto $6BBD;  /* out-of-body */
    show_prompt_str(g_FFE1, g_FFF0, s_defeated_s_nand_took_d_s);
    goto L6B7B;
    show_prompt_str(g_FFF0, g_FFE1, s_repelled_the_attack_nby_s);
  L6B7B:
    cursor_move(g_FFD2, g_FFFF, $2);
  L6B80:
    return g_FFE1;
}

word apply_defender_casualties() {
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

word report_lord_fates() {
    lord_name_out_b(active_lord_ids, g?);
    fA_3 = g_FFF0;
    fA_0 = $0;
    g_00E6 = $0;
    goto L6C3D;
  L6C0B:
    /* ldA.b[p] */
    if (((fA_0 + active_lord_ids) == $FF)) goto L6C43;
    /* ldA.b[p] */
    rec_ptr_lord((fA_0 + active_lord_ids));
    fA_2 = (fA_0 + active_lord_ids);
    msg_dispatch(g?, g?);
    if ((fA_0 + active_lord_ids)) goto L6C3A;
    fA_3 = (fA_3 + $2);
    mem[((fA_3 + $2) + $FE)] = fA_2;
    g_00E6 = (g_00E6 + 1);
  L6C3A:
    fA_0 = (fA_0 + 1);
  L6C3D:
    if ((fA_0 >= $8)) goto L6C0B;
  L6C43:
    if (!g_00E6) goto $6C9E;  /* out-of-body */
    set_flag_51F6($C, g_FFF0, g_00E6);
    return mem[((g_FFF0 << $8) + top)];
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

word resolve_lord_fates() {
    if (g_C7DF) goto L6C94;
    if (!g_C7DB) goto $6C11;  /* out-of-body */
    report_lord_fates($C, g_C884);
  L6C91:
    g_C7DF = g_C886;
  L6C94:
    fA_9 = g_FF18;
    if (fA_9) goto L6CA0;
  L6C9C:
    goto L6CE2;
  L6CA0:
    if (!g_C7DF) goto $6C86;  /* out-of-body */
  L6CA5:
    if ((g_C7DC == $2)) goto L6CE1;
    rec_idx_c0b1($C, g?);
    if (((g_C7DC == $2) == $1D)) goto L6C9C;
    /* ldA.b[p] */
    fA_7 = (fA_9 + $3);
    if (!g_C7DB) goto $6C8A;  /* out-of-body */
  L6CCA:
    fA_5 = $6E;
    if (!(fC_5 <= $1D)) goto L6CA5;
  L6CD8:
    fA_6 = (fC_7 - $1D);
    check_flag_ge($C, $C, g?);
    if (!(fC_7 - $1D)) goto $6C7C;  /* out-of-body */
  L6CE1:
  L6CE2:
    g_FF1A = $1;
    return $1;
}

word draw_unit_gain_panel() {
    /* ldA.b[p] */
    g_FFFF = fA_C;
    /* ldA.b[p] */
    rec_ptr_unit($1, g_FFFE, fA_C);
    name_output((fA_C + $10));
    g_FFFE = ((g_FFFE & $C) >> $2);
    if (!(g_FFFF == $16)) goto L6D2F;
  L6D1F:
    fA_A = (g_FFFF + $F1);
    draw_two($D, $6, $2);
  L6D2F:
    draw_window($D, $5, $2);
    draw_status_panel((g_FFFF + $44), $6, $2);
    draw_icon(g_FFFE, $D, $3);
    draw_panel_b($1, $0, g_FFFF);
    unit_field_get($1, $150, g?);
    format_print($10, g_FFFF, $830D);
    draw_cursor_sprite($A, $8, $8);
    format_print($D, mem[(fA_C + 1)], $8314);
    draw_cursor_sprite($B, $A, $8);
    unit_field_set(g_FFFF);
    format_print(g_FFFF, $831E);
    format_print(mem[((fA_A << $16) + $8255)], $8328);
    return mem[((fA_A << $16) + $8255)];
}

word award_gained_units() {
    g_00FB = g_FFF7;
    g_00FD = $0;
    goto L6E2D;
  L6DAB:
    /* ldA.b[p] */
    if (!((fA_C + $3) & g_FFFF)) goto $6DD9;  /* out-of-body */
    if (!(g_00FD == $6)) goto $6D82;  /* out-of-body */
  L6DCA:
    mem[g_00FB] = (g_00FD + $F);
    /* ldA.b[p] */
    unit_field_get2(g_00FB, (g_00FB + 1), g_00FB);
    mem[$D] = g_00FB;
    mem[(g_00FB + $3)] = $1;
    draw_unit_gain_panel($E, g_00FB);
    show_status_msg($21);
    unit_field_get(g_00FB);
  L6DF5:
    if (!(g_00FD == $6)) goto L6DF5;
  L6E01:
    /* ldA.b[p] */
    rec_ptr_c0b1($D, $834A, (fA_D + 1));
    build_unit_label($1, (fA_D + 1));
    show_prompt_str((fA_D + 1), s_we_gained_n_s_s);
    (fA_D + 1) = poll_cursor();
    draw_two($D, $6, $2);
    g_00FD = (g_00FD + 1);
  L6E2D:
    g_FFFF = (g_FFFF << $6);
    if ((g_00FD >= $7)) goto L6DAB;
    return (g_00FD >= $7);
}

word draw_unit_stats_row() {
    draw_two($12, $5, $7);
    draw_unit_status(g?, $6, $A);
    draw_cursor_sprite($6, $6, $10);
    draw_cursor_sprite($7, $8, $10);
    draw_cursor_sprite($8, $A, $10);
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    format_print((fA_C + $3), (fA_C + $2), $834B);
    c0b1_name_out($0, (fA_C + $4), g?);
    format_print($A, (fA_C + $2), $8360);
    return (fA_C + $2);
}

word draw_unit_stats_row_b() {
    /* ldA.b[p] */
    if (!(((fA_C + $7) & $F) == $1)) goto $6E44;  /* out-of-body */
    /* ldA.b[p] */
    lord_slot_refresh($E, (fA_C + $6));
    if (!(fA_C + $6)) goto $6E44;  /* out-of-body */
    return $65;
}

word reassign_captured_units() {
    /* ldA.b[p] */
    g_FFBB = (fA_C + $6);
    g_00B5 = $0;
    fA_A = g_FFBE;
    g_00B7 = $0;
    fA_B = lord_table;
    goto L6F2B;
  L6EFE:
    if (!(fA_B != g_C884)) goto L6F24;
    /* ldA.b[p] */
    if (!((fA_B + $E) == g_FFBB)) goto L6F30;
    fA_A = (fA_A + $2);
    mem[((fA_A + $2) + $FE)] = fA_B;
    g_00B5 = (g_00B5 + 1);
    g_00B7 = (g_00B7 + 1);
  L6F24:
    fA_B = (fA_B + $24);
  L6F2B:
  L6F30:
    if ((g_00B7 >= $1E)) goto L6EFE;
    if (!g_00B5) goto $6F7E;  /* out-of-body */
    set_flag_51F6($F, g_FFBE, g_00B5);
    return mem[((g_FFBE << $1E) + $F)];
    lord_name_out_b($F, active_lord_ids, g_C884);
  L6F52:
    g_00B7 = $0;
    /* ldA.b[p] */
    g_FFBA = (g_00B7 + active_lord_ids);
    if (((g_00B7 + active_lord_ids) != $FF)) goto L6FB3;
    province_name_ptr(g_FFBB);
    show_prompt_str(g_FFBB, $8367);
    lord_slot_refresh(g_FFBB);
    if (!g_FFBB) goto $6F27;  /* out-of-body */
    g_FFB9 = (g_C028 != g_FFBB);
    mem[(g_FFB9 + $C028)] = $FF;
    show_prompt_str($F, (g_FFB9 + 1), $8391);
    game_state_flag = $5;
    g_00B7 = $0;
    g_00BC = officer_unit_table;
    goto L6FF5;
  L6FB3:
    rec_ptr_lord(g_FFBA);
    fA_B = g_FFBA;
    rec_field_is_ff(g?);
    if (!g_FFBA) goto $6F90;  /* out-of-body */
  L6FC7:
    mem[(fA_B + $E)] = g_FFBB;
    return fA_B;
    goto L6F52;
  L6FD3:
    /* ldA.b[p] */
    if (!((g_00BC + $8) == g_FFBB)) goto L6FC7;
    mem[(g_00BC + $8)] = $FF;
    g_00B7 = (g_00B7 + 1);
    g_00BC = (g_00BC + $A);
  L6FF5:
    if ((g_00B7 >= $40)) goto L6FD3;
    return $0;
}

word settle_castle_capture() {
    name_output($82, $C888, $C88A);
    reassign_captured_units(g?);
    fA_B = arg;
    if (fA_B) goto L701D;
    return $0;
  L701D:
    check_succession(g?);
    fA_A = $0;
    if (!$0) goto $709F;  /* out-of-body */
    rec_idx_lord(g_C884);
    /* ldA.b[p] */
    if (!((fA_A + $5) == ($0 + $0))) goto $7079;  /* out-of-body */
    rec_idx_lord(g?);
    rec_field_get((((fA_A + $5) == ($0 + $0)) + $0), g?);
    goto L704D;
    /* ldA.b[p] */
    rec_ptr_lord((fA_A + $5));
    fA_B = (fA_A + $5);
  L704D:
    fA_9 = mem[fA_B];
    if (!mem[fA_B]) goto $70AB;  /* out-of-body */
    set_rec_bits($4, g?);
    mem[g?] = fA_A;
    /* ldA.b[p] */
    mem[(fA_B + $F)] = ((fA_B + $F) & $FD);
    fA_8 = $C888;
    goto L7075;
  L706D:
    fA_8 = (fA_8 + $2);
    mem[((fA_8 + $2) + $FE)] = $0;
  L7075:
    if (mem[fA_8]) goto L706D;
    return fA_A;
}

word transfer_conquered_castle() {
  L7081:
    /* ldA.b[p] */
    g_FFF5 = (g_FF10 + $6);
    rec_ptr_c039(g_FFF5);
    fA_B = g_FFF5;
    /* ldA.b[p] */
    g_FFF4 = (g_FF0E + $6);
    rec_ptr_c039(g_FFF4);
    fA_A = g_FFF4;
    province_name_ptr(g_FFF5);
    shift_bytes(g_FFF5, g_FFD6);
    province_name_ptr(g_FFF4);
    shift_bytes(g_FFF4, g_FFE5);
    /* ldA.b[p] */
    mem[(g_FF18 + $7)] = ((g_FF18 + $7) & $EF);
    if (!(g_FF18 == g_FF10)) goto L7081;
    show_prompt_str(g_FFD6, $83B0);
    show_prompt_str(g_FFE5, $83DB);
    if (!mem[((battle_grid << g_FF10) + $FF1C)]) goto L70FF;
  L70FF:
    award_gained_units(g?, g?);
    or_record_field(g?, g?);
  L710C:
    settle_castle_owner(g_FFF5);
    g_00D4 = $0;
    fA_9 = officer_unit_table;
    goto L715F;
  L711B:
    /* ldA.b[p] */
    if (!((fA_9 + $6) == g_FFF5)) goto L717A;
    mem[(fA_9 + $6)] = g_FFF4;
    mem[(fA_9 + $8)] = $FF;
    mem[(fA_9 + $9)] = $0;
    /* ldA.b[p] */
    /* switch2 */
    rec_update_bits(g?, g_FF0E);
    g_00D4 = (g_00D4 + 1);
    fA_9 = (fA_9 + $A);
  L715F:
    if ((g_00D4 >= $40)) goto L711B;
    g_00D4 = $0;
    fA_7 = lord_table;
    goto L719C;
  L7171:
    /* ldA.b[p] */
  L717A:
    if (!((fA_7 + $E) == g_FFF5)) goto L710C;
    mem[(fA_7 + $E)] = g_FFF4;
    field_add_cap($64, $3, (g_FF0E + $9));
    g_00D4 = (g_00D4 + 1);
    fA_7 = (fA_7 + $24);
  L719C:
    if ((g_00D4 >= $1E)) goto L7171;
    goto L71DB;
    province_name_ptr(g_FFF4);
    c0b1_name_out(g_FFF4, g_FF18);
    show_prompt_str(g_FFF4, $83FA);
    mem[(g_FF18 + $6)] = g_FFF4;
    mem[(g_FF18 + $8)] = $FF;
    rec_update_bits(g_FF18, g_FF0E);
  L71DB:
    g_FF18 = $0;
    fA_8 = $C888;
    goto L71EE;
  L71E6:
    fA_8 = (fA_8 + $2);
    mem[((fA_8 + $2) + $FE)] = $0;
  L71EE:
    if (mem[fA_8]) goto L71E6;
    return mem[fA_8];
}

word transfer_captured_castle() {
    /* ldA.b[p] */
    rec_ptr_c039((g_FF10 + $6));
    fA_B = (g_FF10 + $6);
    /* ldA.b[p] */
    rec_ptr_c039((g_FF0E + $6));
    fA_A = (g_FF0E + $6);
    c0b1_name_out(g_FF18);
    show_prompt_str((g_FF0E + $6), $8418);
    if (!(g_FF18 == g_FF10)) goto $71DC;  /* out-of-body */
    reassign_captured_units(g_FF10);
    fA_9 = ((g_FF18 == g_FF10) + $2);
    if (((g_FF18 == g_FF10) + $2)) goto L725E;
    if (!mem[((battle_grid << g_FF10) + $FF1C)]) goto L7283;
    award_gained_units(g?, g?);
    or_record_field(g?, g?);
    /* ldA.b[p] */
    settle_castle_owner((g_FF10 + $6));
    set_rec_bits($4, g_FF10);
    return (g_FF10 + $6);
  L725E:
  L7264:
    /* ldA.b[p] */
    mem[(fA_9 + $E)] = (g_FF10 + $6);
    rec_idx_lord(g?);
    rec_field_get((g_FF10 + $6), g_FF10);
    fA_7 = mem[fA_9];
    if (!mem[fA_9]) goto $71FB;  /* out-of-body */
    rec_update_bits(g?, g_FF10);
  L7283:
    mem[g?] = g_FF10;
    /* ldA.b[p] */
    mem[(fA_9 + $F)] = ((fA_9 + $F) & $FD);
    fA_8 = $C888;
    fA_8 = (fA_8 + $2);
    mem[((fA_8 + $2) + $FE)] = $0;
  L729D:
    if (!mem[fA_8]) goto L7264;
    rec_update_bits(mem[fA_8], g_FF10);
    mem[g?] = $0;
    fA_8 = (fA_8 + $2);
    goto L729D;
}

word resolve_conquest_aftermath() {
    /* ldA.b[p] */
  L72CE:
    rec_ptr_c039((g_FF10 + $6));
    fA_B = (g_FF10 + $6);
    /* ldA.b[p] */
    rec_ptr_c039((g_FF0E + $6));
    fA_A = (g_FF0E + $6);
    /* ldA.b[p] */
    mem[(g_FF18 + $7)] = ((g_FF18 + $7) & $EF);
    rec_idx_c0b1(g_FF10);
    g_FFEC = ((g_FF18 + $7) & $EF);
    c0b1_name_out(g_FF18);
    show_prompt_str(((g_FF18 + $7) & $EF), g_8437);
    if (!(g_FF18 == g_FF10)) goto L7382;
    settle_castle_capture(g_FF10);
    fA_6 = ((g_FF18 == g_FF10) + $4);
    if (!fA_6) goto L72CE;
    /* ldA.b[p] */
    province_name_ptr((g_FF10 + $6));
    c0b1_name_out((g_FF10 + $6), g?);
    show_prompt_str((g_FF10 + $6), g_8439);
  L7333:
    rec_idx_c0b1(g?);
    g_FFEB = (g_FF10 + $6);
    /* ldA.b[p] */
  L733D:
    rec_ptr_lord((fA_6 + $5));
    fA_3 = (fA_6 + $5);
    /* ldA.b[p] */
    set_castle_field_0d(g_FFEB, (fA_6 + $6));
    set_rec_bits($1, g?);
    mem[(fA_6 + $8)] = $FF;
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_6 + $4) < (g_FF10 + $4))) goto $73E1;  /* out-of-body */
    /* ldA.b[p] */
    goto L737C;
    /* ldA.b[p] */
  L737C:
    mem[(fA_6 + $9)] = ((g_FF10 + $9) >> $1);
    fA_0 = $0;
  L7382:
    fA_8 = officer_unit_table;
    goto L73AB;
  L7386:
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_8 + $6) == (fA_6 + $6))) goto L7333;
    /* ldA.b[p] */
    if (!(((fA_8 + $7) & $F) == $4)) goto L733D;
    rec_update_bits(g?, g?);
    fA_0 = (fA_0 + 1);
    fA_8 = (fA_8 + $A);
  L73AB:
    if ((fA_0 >= $40)) goto L7386;
    goto L7479;
    /* ldA.b[p] */
    province_name_ptr((g_FF10 + $6));
    show_prompt_str((g_FF10 + $6), g_843B);
    if (!mem[((battle_grid << $40) + $FF1C)]) goto L73AB;
    award_gained_units(g?, g?);
    or_record_field(g?, g?);
    /* ldA.b[p] */
    settle_castle_owner((g_FF10 + $6));
    mem[mem[((g_FF01 << $FF1C) + $FF06)]] = $0;
    fA_0 = $0;
    fA_4 = lord_table;
    goto L746B;
  L73FE:
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_4 + $E) == (g_FF10 + $6))) goto L746C;
    fA_6 = mem[fA_4];
    if (mem[fA_4]) goto L741F;
    apply_troop_losses(g?);
    show_lord_info(g?);
    goto L7461;
  L741F:
    rec_idx_c0b1(g?);
    g_FFEB = mem[fA_4];
    settle_unit_troops(g_FFEB);
    /* ldA.b[p] */
    mem[(fA_4 + $E)] = (fA_6 + $6);
    /* ldA.b[p] */
    mem[(fA_4 + $F)] = ((fA_4 + $F) & $FD);
    set_rec_bits($1, g?);
    show_lord_info(g?);
    /* ldA.b[p] */
    province_name_ptr((fA_6 + $6));
    c0b1_name_out((fA_6 + $6), g?);
    show_prompt_str((fA_6 + $6), g_843D);
  L7461:
    fA_0 = (fA_0 + 1);
    fA_4 = (fA_4 + $24);
  L746B:
  L746C:
    if ((fA_0 >= $1E)) goto L73FE;
    goto L7479;
    g_C888 = $0;
  L7479:
    clear_record_slots(g_FF18);
    g_FF18 = $0;
    return $0;
}

word browse_battle_units() {
    fA_A = $C888;
    fA_B = g_FF18;
    goto L74A3;
  L7495:
    mem[g?] = fA_B;
    fA_B = mem[fA_B];
    mem[mem[fA_A]] = $0;
    fA_A = (fA_A + $2);
  L74A3:
    if (fA_B) goto L7495;
    mem[g?] = $0;
  L74AD:
    fA_B = g_FF18;
    draw_unit_stats_row_b(g?);
    /* ldA.b[p] */
    fA_8 = ((g_FF0E + $9) < g_FF18);
  L74C5:
    if (!mem[((battle_grid << g_FF18) + $FF1C)]) goto L74C5;
  L74C8:
    c0b1_name_out(g?);
    format_ctrl_string((mem[((battle_grid << g_FF18) + $FF1C)] + $4), g_84C1);
    menu_select($9, $13, $3);
    fA_9 = (mem[((battle_grid << g_FF18) + $FF1C)] + $4);
    if (!((mem[((battle_grid << g_FF18) + $FF1C)] + $4) != $FF)) goto L74AD;
    if (fA_9) goto L752B;
    if (fA_8) goto L752B;
    c0b1_name_out($3, $0, g?);
    format_ctrl_string(fA_8, g_84C3);
    goto L74C8;
    if (!fA_8) goto $7507;  /* out-of-body */
    goto L752A;
    /* ldA.b[p] */
    if (((g_FF0E + $4) <= $64)) goto L7525;
    /* ldA.b[p] */
    /* udivmod */
    check_flag_ge(($64 - (g_FF0E + $4)));
    if (($64 - (g_FF0E + $4))) goto L7529;
  L7525:
    goto L752A;
  L7529:
  L752A:
    fA_9 = $2;
  L752B:
    if (!mem[((battle_grid << $3) + $FF1C)]) goto $757E;  /* out-of-body */
    draw_battle_report((fA_9 + $2));
    c0b1_name_out(g?);
    goto L755C;
    if (!mem[((g_FF01 << $FF1C) + $FF1C)]) goto $75BF;  /* out-of-body */
    c0b1_name_out((fA_9 + $2), g?);
  L755C:
    format_ctrl_string((mem[((g_FF01 << $FF1C) + $FF1C)] + $5), mem[(((fA_9 + $3) << $FF1C) + $84C5)]);
    cursor_move($3);
    if (g_FF20) goto L757D;
    g_FF20 = chk_c028_c029();
    if (g_FF20) goto L757D;
    draw_map_units_b($1);
  L757D:
    g_FF20 = setup_postwar_screen();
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

word dispatch_battle_outcome() {
    if (!mem[((g_FF01 << 0) + $FF1C)]) goto $75C3;  /* out-of-body */
    if (!fA_C) goto $757A;  /* out-of-body */
    goto L75CE;
  L75CC:
  L75CE:
    fA_9 = (fC_D < $FF06);
  L75D2:
    build_unit_label(mem[((fA_C << $FF06) + $85AE)], g?, g_FF10);
    format_ctrl_string(mem[((fA_C << $FF06) + $85AE)], g_85B2);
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

word show_unit_casualties() {
    if (!g_FF1A) goto $76F7;  /* out-of-body */
    if (!mem[((battle_grid << 0) + $FF1C)]) goto $765E;  /* out-of-body */
    goto L76C1;
    if (!mem[((g_FF01 << $FF1C) + $FF1C)]) goto $7682;  /* out-of-body */
  L76C1:
    show_msg_465c($F, $1, $10);
    g_C7DF = $0;
    c0b1_name_out($1, g_FF18);
    shift_bytes($0, g_FFE5);
    if (!(g_FF10 == g_FF18)) goto $7708;  /* out-of-body */
    if (!mem[((battle_grid << g_FF18) + $FF1C)]) goto L76FA;
    build_unit_label(g_FFE5, g_FF0E);
  L76FA:
    format_ctrl_string(g_FFE5, g_861C);
    draw_unit_stats_row(g_FF10);
    goto L7854;
    if (!mem[((g_FF01 << $FF1C) + $FF1C)]) goto $776B;  /* out-of-body */
    format_ctrl_string(g_FFE5, g_8620);
    goto L7854;
  L7726:
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_6 = ((g_FF18 + $8) == (g_FF10 + $6));
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_A = ((g_FF18 + $2) + (g_FF18 + $3));
    /* udivmod */
    fA_8 = (fA_A + $A);
    /* udivmod */
    fA_7 = ((fA_A << $5) + $A);
    if (!fA_6) goto L77B1;
    sub_44BC($A, $F, g?);
    fA_8 = (fA_6 + $7);
    sub_44BC($A, $F, g?);
    fA_7 = (fA_6 + $7);
    if (!mem[((battle_grid << $5) + $FF1C)]) goto L7726;
    draw_unit_stats_row(g_FF18);
    build_unit_label(g_FFE5, g_FF0E);
    format_ctrl_string(g_FFE5, g_861E);
    set_word_51F2($17, $8);
    format_print(g?, d_gold);
  L7796:
    set_word_51F2($17, $11);
    format_print(g?, d_food);
    menu_select($9, $17, $7);
    fA_9 = g_FFE5;
  L77B1:
    if (!(g_FFE5 != $FF)) goto L782A;
    goto L77D7;
    if (!mem[((g_FF01 << $FF) + $FF1C)]) goto L7796;
    format_ctrl_string($0, g_FFE5, g_8622);
    set_flag_51F6($2, $2);
    fA_9 = g_FFE5;
  L77D7:
    if (!fA_9) goto $77B9;  /* out-of-body */
  L77E0:
    dispatch_battle_outcome(fA_8, g?);
    if (!fA_8) goto $7825;  /* out-of-body */
    fA_B = mem[((g_FF01 << $FF1C) + $FF06)];
    g_FF1A = $0;
    if (!mem[((battle_grid << $FF06) + $FF1C)]) goto $7810;  /* out-of-body */
    format_ctrl_string(g_FFE5, g_8624);
    if (fA_9) goto L782A;
    sub_439D(g?, (fA_B + $2));
  L7822:
    stat_add_cap_w($3E7, g?, (g_C884 + $2));
    goto L7857;
  L782A:
    sub_439D(g?, (fA_B + $4));
    goto L7822;
    g_C7DF = $0;
    if (!mem[((battle_grid << $FF1C) + $FF1C)]) goto $78A0;  /* out-of-body */
    draw_list_with_title($3E7, g?, g_8626);
  L7854:
    (mem[((battle_grid << $FF1C) + $FF1C)] + $8) = browse_battle_units();
  L7857:
    if (g_FF20) goto L7868;
    g_FF20 = chk_c028_c029();
    if (g_FF20) goto L7868;
    draw_map_units_b($1);
  L7868:
    return setup_postwar_screen();
}

word award_lord_gains() {
    /* ldA.b[p] */
    mem[(g_C884 + $E)] = (g_FF0E + $6);
    mem[g_C884] = g_FF16;
    if (!(g_C7DB == $1)) goto $7821;  /* out-of-body */
    /* ldA.b[p] */
    mem[(g_C884 + $F)] = ((g_C884 + $F) & $FD);
    if (!g_FF16) goto $7848;  /* out-of-body */
    rec_idx_lord(g_C884);
    rec_field_get((g_FF16 + $8), g_FF16);
    show_lord_info(g_C884);
    if (!g_C7DF) goto $7930;  /* out-of-body */
    rec_field_is_ff(g_C7DF);
    if (!(g_C7DF + $9)) goto $78BB;  /* out-of-body */
    field_add_cap($64, $3, (g_FF10 + $9));
    /* ldA.b[p] */
    mem[(g_C7DF + $E)] = (g_FF10 + $6);
    mem[g_C7DF] = g_FF18;
    if (!g_FF18) goto L7954;
    rec_idx_lord(g_C7DF);
    rec_field_get((g_FF18 + $9), g_FF18);
    goto L796E;
    if (!g_FF18) goto L796C;
    if (!mem[g_C7DF]) goto $7947;  /* out-of-body */
    if (!(g_FF18 == g_FF10)) goto $7944;  /* out-of-body */
    rec_idx_lord(g_C7DF);
    rec_field_get(((g_FF18 == g_FF10) + $9), g_FF10);
    rec_update_bits(mem[g_C7DF], g_FF10);
    mem[g_C7DF] = g_FF10;
    goto L7958;
    rec_update_bits(g_FF18, g_FF10);
    goto L7958;
    mem[g_C7DF] = g_FF18;
    rec_idx_lord(g_C7DF);
  L7954:
    rec_field_get(g_FF18, g_FF18);
  L7958:
    if (!(g_FF18 == g_FF10)) goto $79CF;  /* out-of-body */
    /* ldA.b[p] */
  L796C:
    mem[(g_C7DF + $F)] = ((g_C7DF + $F) & $FD);
  L796E:
    show_lord_info(g_C7DF);
    goto L798E;
    if (g_FF1A) goto L798E;
    if (!g_FF18) goto $7911;  /* out-of-body */
    rec_update_bits(g_FF18, g_FF10);
  L798E:
    return (g_FF18 + $9);
}

word list_flagged_names() {
    fA_A = $0;
    fA_B = (fA_C + $10);
    goto L79B7;
  L799D:
    /* ldA.b[p] */
    if (((fA_B + $3) & $3)) goto L79AE;
    name_output($4, g?, g?);
    return $1;
  L79AE:
    fA_A = (fA_A + 1);
    fA_B = (fA_B + $4);
  L79B7:
    if ((fA_A >= $5)) goto L799D;
    return $0;
}

word clamp_records_field() {
    fA_A = $0;
    fA_B = (fA_C + $10);
    goto L79F7;
  L79CD:
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto $79C3;  /* out-of-body */
    /* ldA.b[p] */
    if (!(fA_B >= $F)) goto $79C1;  /* out-of-body */
    mem[(fA_B + $3)] = $2;
    goto L79EE;
    name_output($4, g?, $4E30);
  L79EE:
    fA_A = (fA_A + 1);
    fA_B = (fA_B + $4);
  L79F7:
    if ((fA_A >= $5)) goto L79CD;
    return (fA_A >= $5);
}

word update_lord_stats() {
    fA_A = $0;
    fA_B = (fA_C + $10);
    goto L7A37;
  L7A0C:
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto $7A42;  /* out-of-body */
    /* ldA.b[p] */
    if (!((fA_B + $3) == $2)) goto $7A4A;  /* out-of-body */
    name_output($4, g?, g?);
    name_output($4, g?, $4E30);
    return (((fA_B + $3) == $2) + $A);
    fA_A = (fA_A + 1);
    fA_B = (fA_B + $4);
  L7A37:
    if ((fA_A >= $5)) goto L7A0C;
    return (fA_A >= $5);
}

word adjust_lord_stats() {
    if (g_C7DB) goto L7AC4;
  L7A4C:
    fA_B = (g_C7E5 + $9);
    /* ldA.b[p] */
  L7A54:
    if (!(fA_B != $FF)) goto $7AC2;  /* out-of-body */
    /* ldA.b[p] */
  L7A59:
    if (!(fA_B >= $F)) goto $7AC9;  /* out-of-body */
    if (!mem[(fA_B + 1)]) goto L7ACF;
    list_flagged_names(g?, g_C884);
    fA_B = (g_C7E7 + $9);
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto $79FA;  /* out-of-body */
    /* ldA.b[p] */
    if (!(fA_B >= $F)) goto $7A01;  /* out-of-body */
    if (!mem[(fA_B + 1)]) goto $7A07;  /* out-of-body */
    if (!g_C7DF) goto L7A4C;
    calc_c_loop($1, g_C7DF);
    if (!((g_C7DF + $A) >= $3)) goto L7A59;
    calc_c_loop($3, g_C7DF);
    if (!((((g_C7DF + $A) >= $3) + $A) >= $5)) goto L7A54;
    goto L7B7D;
    update_lord_stats(g_C7DF, g_FFFA, g_C7DF);
    goto L7B72;
    goto L7B7A;
  L7AC4:
    clamp_records_field(g_C7DF, g?, g_C884);
  L7ACF:
    fA_B = (g_C7E5 + $9);
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto $7B0C;  /* out-of-body */
    /* ldA.b[p] */
    if (!(fA_B >= $F)) goto $7B13;  /* out-of-body */
    if (!mem[(fA_B + 1)]) goto L7B19;
    if (!g_C7DF) goto $7B12;  /* out-of-body */
    calc_c_loop(g?, $1, g_C7DF);
    if (!((g_C7DF + $B) >= $3)) goto $7B1F;  /* out-of-body */
    calc_c_loop(g?, $3, g_C7DF);
    if (!((((g_C7DF + $B) >= $3) + $B) >= $5)) goto $7B12;  /* out-of-body */
    goto L7B30;
    update_lord_stats(g_C7DF, g_FFFA, g_C7DF);
  L7B19:
    list_flagged_names(g?, g?, g_C7DF);
    goto L7B2D;
    mem[(fA_B + $3)] = $2;
  L7B2D:
  L7B30:
    list_flagged_names(g_FFFA, g?, g_C884);
    fA_B = (g_C7E7 + $9);
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto $7AC2;  /* out-of-body */
    /* ldA.b[p] */
    if (!(fA_B >= $F)) goto $7AC9;  /* out-of-body */
    if (!mem[(fA_B + 1)]) goto L7ACF;
    calc_c_loop($3, g_C884);
    if (!((mem[(fA_B + 1)] + $B) >= $5)) goto $7BBE;  /* out-of-body */
    goto L7B7D;
    update_lord_stats(g_C884, g_FFFA, g_C884);
  L7B72:
    list_flagged_names(g?, g?, g_C884);
  L7B7A:
  L7B7D:
    list_flagged_names(g_FFFA, g_C886);
    return g_FFFA;
}

word settle_lord_rewards() {
    mem[(g_C884 + $4)] = mem[(g_C7E5 + $4)];
  L7B97:
    mem[(g_C884 + $6)] = mem[(g_C7E5 + $6)];
    g_00ED = $0;
    lord_name_out_b(active_lord_ids, g_C884);
    if (!g_C7DF) goto $7B86;  /* out-of-body */
  L7BB1:
    g_00EF = $0;
    /* ldA.b[p] */
    if (!((g_00EF + active_lord_ids) != $FF)) goto L7B97;
    /* ldA.b[p] */
    rec_ptr_lord((g_00EF + active_lord_ids));
    if (!((g_00EF + active_lord_ids) == g_C7DF)) goto $7BFB;  /* out-of-body */
    g_00ED = $1;
    if (!(g_C7DB == $1)) goto L7BE7;
    if (g_00ED) goto L7C2E;
  L7BE7:
    set_flag_51F6(mem[(g_C884 + $2)], $3);
    /* udivmod */
    sub_439D(((mem[(g_C884 + $2)] + $3) * top), (g_C884 + $2));
    set_flag_51F6(mem[(g_C884 + $4)], $3);
    /* udivmod */
    sub_439D(((mem[(g_C884 + $4)] + $3) * top), (g_C884 + $4));
    goto L7CE2;
    goto L7BB1;
  L7C2E:
    fA_9 = mem[(g_C884 + $2)];
    fA_8 = mem[(g_C884 + $4)];
    fA_6 = mem[(g_C884 + $6)];
    fA_A = mem[(g_C7E5 + $2)];
    if (mem[(g_C7E5 + $2)]) goto L7C6A;
    /* ldA.b[p] */
    castle_field($3E7, mem[(g_C7E7 + $4)], (g_C884 + $E));
    fA_A = (g_C884 + $E);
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
    sub_44BC($A, g?, g?);
    fA_9 = (fA_A + $3);
    sub_44BC($A, g?, g?);
    fA_8 = (fA_A + $3);
    sub_44BC($A, g?, g?);
    fA_6 = (fA_A + $3);
    sub_439D(g?, (g_C884 + $2));
    sub_439D(g?, (g_C884 + $4));
    stat_add_cap_w($3E7, mem[(g_C7E7 + $4)], (g_C884 + $4));
    stat_add_cap_w($3E7, g?, (g_C7DF + $2));
    stat_add_cap_w($3E7, g?, (g_C7DF + $4));
  L7CE2:
    stat_add_cap_w($3E7, g?, (g_C7DF + $6));
    mem[(g_C884 + $6)] = mem[(g_C7E7 + $6)];
    mem[(g_C884 + $8)] = $0;
    mem[(g_C884 + $B)] = $0;
    goto L7D8D;
    if (!g_00ED) goto L7D5F;
    fA_6 = mem[(g_C7E7 + $6)];
    fA_A = mem[(g_C7E7 + $2)];
    if (mem[(g_C7E7 + $2)]) goto L7D31;
    /* ldA.b[p] */
    castle_field((g_C884 + $D), (g_C886 + $E));
    fA_A = (g_C886 + $E);
    /* ldA.b[p] */
    goto L7D36;
  L7D31:
    /* ldA.b[p] */
  L7D36:
    /* udivmod */
    min_u($A, $A, (fA_A + $3));
    fA_5 = (fA_A + $3);
    sub_44BC($A, g?, g?);
    fA_6 = (fA_A + $3);
    stat_add_cap_w($3E7, g?, (g_C7DF + $6));
  L7D5F:
    stat_add_cap_w($3E7, mem[(g_C7E7 + $4)], (g_C884 + $4));
    /* udivmod */
    set_flag_51F6((g_C7DE * $C), $6);
    g_FFF1 = (((g_C7DE * $C) + $5A) - top);
    /* ldA.b[p] */
    sub_44BC($64, g_FFF1, (g_C884 + $8));
  L7D8D:
    mem[(g_C884 + $8)] = (g_C884 + $8);
    g_FFF1 = (g_C7DE << top);
    set_flag_51F6($2);
    /* ldA.b[p] */
    sub_44BC($2D, g_FFF1, (g_C884 + $9));
    field_sub((((g_C884 + $9) + (g_C7DE << top)) + 1), (g_C884 + $9));
    set_flag_51F6($2);
    /* ldA.b[p] */
    sub_44BC($2D, g_FFF1, (g_C884 + $A));
    field_sub((((g_C884 + $A) + (g_C884 + $9)) + 1), (g_C884 + $A));
    (g_C884 + $A) = adjust_lord_stats();
    (g_C884 + $A) = award_lord_gains();
    return (g_C884 + $A);
}

word draw_captive_lord_panel() {
    c0b1_name_ptr($1, g_FFFD, g?);
    name_output((g_FFFD + $D));
    draw_two($D, $6, $2);
    draw_window($D, $5, $2);
    draw_unit_status(g?, $8, $2);
    c0b1_name_out($1, $0, g?);
    format_print($150, (g_FFFD + $D), $878B);
    c0b1_name_out_b($10, $1, g?);
    format_print((g_FFFD + $D), $8792);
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
    format_print(mem[(((g_FFFD & $F) << $F) + $8720)], $87C5);
    return mem[(((g_FFFD & $F) << $F) + $8720)];
}

word process_captured_lords() {
    mem[(fA_C + $9)] = $0;
    fA_A = $0;
    g_00B8 = $40;
    g_00B4 = $0;
    g_00B0 = $0;
    fA_9 = officer_unit_table;
    fA_8 = g_FFBA;
    goto L7ED8;
  L7EA8:
    /* ldA.b[p] */
    if (!(((fA_9 + $7) & $F) == $1)) goto $7E7E;  /* out-of-body */
    /* ldA.b[p] */
    rec_ptr_c039((fA_9 + $6));
    fA_B = (fA_9 + $6);
    /* ldA.b[p] */
    if (!fA_B) goto $7E8C;  /* out-of-body */
    g_00B4 = (g_00B4 + 1);
    fA_8 = (fA_8 + $2);
    mem[((fA_8 + $2) + $FE)] = fA_9;
    g_00B0 = (g_00B0 + 1);
    fA_9 = (fA_9 + $A);
  L7ED8:
    if ((g_00B0 >= $40)) goto L7EA8;
    mem[g?] = $0;
    goto L7F4F;
  L7EE7:
    g_00AE = g_00B0;
    g_00B6 = $40;
    fA_8 = ((g_00B0 << $40) + g_FFBA);
    goto L7F23;
  L7EFC:
    rec_iter_c0b1(mem[fA_8]);
    g_00B8 = mem[fA_8];
    if (!(g_00B8 >= g_00B6)) goto $7F24;  /* out-of-body */
    g_00B6 = g_00B8;
    g_00AC = g_00AE;
    fA_A = mem[fA_8];
    g_00AE = (g_00AE + 1);
    fA_8 = (fA_8 + $2);
  L7F23:
    if ((g_00AE >= g_00B4)) goto L7EFC;
    mem[((g_00AC << g_00B4) + g_FFBA)] = mem[((g_00B0 << g_FFBA) + g_FFBA)];
  L7F46:
    mem[((g_00B0 << g_FFBA) + g_FFBA)] = fA_A;
  L7F4F:
    g_00B0 = (g_00B0 + 1);
    if ((g_00B0 >= g_00B4)) goto L7EE7;
    g_00B0 = $0;
    fA_8 = g_FFBA;
    goto L8009;
  L7F63:
    fA_A = mem[fA_8];
    /* ldA.b[p] */
    g_FFB3 = (fA_A + $6);
    lord_slot_refresh(g_FFB3);
    if (!g_FFB3) goto L7F46;
    draw_captive_lord_panel(g?);
  L7F7C:
    build_unit_label(g?);
    show_prompt_str((g_FFB3 + $F), s_87CF);
    lord_name_out(g_C884);
    c0b1_name_out((g_FFB3 + $F), g?);
    format_print((g_FFB3 + $F), $87D4);
    show_prompt(what_shall_we_do_n_accept_re);
    menu_select($8, $19, $2);
    g_00AC = (g_FFB3 + $F);
    /* switch2 */
    /* not */
  L7FBF:
    g_00AA = $1;
    if ((g_00AC == $FF)) goto L7F7C;
    goto L7FD3;
    goto L7FBF;
    g_00AA = $1;
  L7FD3:
  L7FD5:
    if (!g_00AA) goto L7FD5;
    mem[(fA_C + $6)] = g_FFB3;
    rec_update_bits($0, g?, g?);
    lord_slot_refresh($2, g_FFB3);
    if (!g_FFB3) goto $7FEC;  /* out-of-body */
    c0b1_name_out(g?);
    show_prompt_str((g_FFB3 + $F), $8817);
    return (g_FFB3 + $F);
    g_00B0 = (g_00B0 + 1);
    fA_8 = (fA_8 + $2);
  L8009:
    if ((g_00B0 >= g_00B4)) goto L7F63;
    c0b1_name_out(g?);
    show_prompt_str((g_00B0 >= g_00B4), $882F);
    clear_record_slots(g?);
    return (g_00B0 >= g_00B4);
}

word postwar_sequence() {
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
    if (!(game_state_flag == $3)) goto $8001;  /* out-of-body */
    /* op_80 */
    game_state_flag = $0;
    if (!g_C7DC) goto $8001;  /* out-of-body */
    /* op_80 */
    if (g_FF1C) goto L8087;
    if (!g_FF1E) goto $8017;  /* out-of-body */
    /* op_80 */
  L8087:
    g_FF1E = classify_c007($150, $1, $1);
    show_msg_465c($10, $1, (g_FF1E + $2));
    return (g_FF1E + $2);
  L8092:
    process_captured_lords(mem[fA_B]);
    goto L803E;
}
