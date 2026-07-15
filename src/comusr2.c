
word entry() {
    return dispatch_action();
}

word iter_province_c039() {
    rec_ptr_c039(g_000B);
    fA_B = g_000B;
    mem[g?] = $FF;
    mem[(fA_B + 1)] = $FF;
    mem[(fA_B + $3)] = $0;
    /* ldA.b[p] */
    g_FFFB = (fA_B + $2);
    mem[(fA_B + $2)] = $FF;
    if (!(g_FFFB != $FF)) goto $6493;  /* out-of-body */
    rec_ptr_c039($4, g_FFFB);
    fA_A = g_FFFB;
    mem[(fA_A + $2)] = $FF;
    return $FF;
}

word notify_province_lords() {
    lord_name_out_b(g_FFF6, g?);
    fA_B = $0;
  L6463:
    /* ldA.b[p] */
    if (((fA_B + g_FFF6) == $FF)) goto L6493;
    /* ldA.b[p] */
    rec_ptr_lord((fA_B + g_FFF6));
    msg_dispatch((fA_B + g_FFF6), g?);
    if (!(fA_B + g_FFF6)) goto $6411;  /* out-of-body */
    return $1;
    fA_B = (fA_B + 1);
    if ((fA_B >= $8)) goto L6463;
  L6493:
    return $0;
}

word start_battle() {
    return start_battle_screen();
}

word play_battle_anim() {
    return battle_anim_seq();
}

word build_unit_buffer() {
    fA_A = $C888;
    fA_8 = $0;
  L64B2:
    fA_9 = $0;
    fA_B = officer_unit_table;
    goto L64E8;
  L64BA:
    /* ldA.b[p] */
    if (!((fA_B + $6) == g_000B)) goto $64A4;  /* out-of-body */
    /* ldA.b[p] */
    if (!(((fA_B + $7) & g_000D) & $F)) goto L64B2;
    fA_A = (fA_A + $2);
    mem[((fA_A + $2) + $FE)] = fA_B;
    fA_8 = (fA_8 + 1);
    fA_9 = (fA_9 + 1);
    fA_B = (fA_B + $A);
  L64E8:
    if ((fA_9 >= $40)) goto L64BA;
    mem[g?] = $0;
    return fA_8;
}

word pack_unit_stats() {
    fA_B = $C888;
    fA_7 = g_FF6C;
    fA_8 = g_FF6C;
    fA_9 = g_FF6C;
    fA_A = g_FF6C;
    mem[g?] = $0;
  L6507:
    if (!mem[fA_B]) goto $6586;  /* out-of-body */
    fA_6 = mem[fA_B];
    /* ldA.b[p] */
    /* switch2 */
    fA_5 = fA_0;
    fA_5 = mem[fA_9];
    fA_4 = mem[fA_8];
    fA_3 = mem[fA_7];
    fA_7 = (fA_7 + $2);
    mem[((fA_7 + $2) + $FE)] = fA_4;
    fA_8 = (fA_8 + $2);
    mem[((fA_8 + $2) + $FE)] = fA_5;
    fA_9 = (fA_9 + $2);
    mem[((fA_9 + $2) + $FE)] = fA_6;
  L6548:
    mem[g?] = fA_3;
    fA_B = (fA_B + $2);
    goto L6507;
    fA_5 = mem[fA_8];
    fA_4 = mem[fA_7];
    fA_7 = (fA_7 + $2);
    mem[((fA_7 + $2) + $FE)] = fA_5;
    fA_8 = (fA_8 + $2);
    mem[((fA_8 + $2) + $FE)] = fA_6;
    goto L6548;
    fA_5 = mem[fA_7];
    fA_7 = (fA_7 + $2);
    mem[((fA_7 + $2) + $FE)] = fA_6;
    goto L6548;
    return fA_5;
    name_output($82, $C888, g_FF6C);
    return g_FF6C;
}

word pick_unit_menu() {
  L658F:
    if (!g_FDA0) goto $6544;  /* out-of-body */
    if (!(g_FDA2 == g_FDA0)) goto $654A;  /* out-of-body */
    goto L65B1;
  L65B1:
    fA_A = fA_C;
    g_5200 = fA_D;
    menu_select($0, $6, $11);
    fA_B = fA_D;
    if (!(fA_D == $FF)) goto L658F;
    return $0;
}

word resolve_defection() {
    /* ldA.b[p] */
    rec_ptr_c039((fA_C + $E));
    fA_B = (fA_C + $E);
    /* ldA.b[p] */
    rec_ptr_c039((fA_D + $6));
    fA_A = (fA_D + $6);
    /* ldA.b[p] */
    if (fA_B) goto L662C;
    return $0;
  L662C:
    rec_field_ne_ff(g?);
    if (!$0) goto L6678;
    /* ldA.b[p] */
    castle_field($6, (fA_C + $E));
    fA_8 = (fA_C + $E);
    /* ldA.b[p] */
    goto L664B;
  L6645:
    fA_8 = mem[fA_C];
    /* ldA.b[p] */
  L664B:
    g_FFEF = (fA_8 + $4);
    /* ldA.b[p] */
    if (!(g_FFEF > (fA_D + $4))) goto $66B5;  /* out-of-body */
    return $0;
    /* ldA.b[p] */
    castle_field($6, (fA_C + $E));
    fA_7 = (fA_C + $E);
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_5 = (((fA_7 + $2) + (fA_7 + $3)) + (fA_7 + $4));
    /* ldA.b[p] */
  L6678:
    castle_field((fA_D + $6));
    fA_7 = (fA_D + $6);
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_4 = (((fA_7 + $2) + (fA_7 + $3)) + (fA_7 + $4));
  L6690:
    if (!(fC_4 > (fA_7 + $4))) goto $6629;  /* out-of-body */
    return $0;
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_D + $8) == (fA_D + $6))) goto L6645;
    return $0;
    c0b1_name_ptr($1, g_FFEE, g?);
    name_output($6, $6, (g_FFEE + $D));
    /* ldA.b[p] */
    g_FFED = ((g_FFEE & $F) + $7D3A);
    check_flag_ge(g_FFED);
    if (!g_FFED) goto L6690;
    /* ldA.b[p] */
    castle_field($7, (fA_D + $6));
    fA_7 = (fA_D + $6);
    /* ldA.b[p] */
    castle_field((fA_C + $E));
    fA_6 = (fA_C + $E);
    /* ldA.b[p] */
    /* switch2 */
    /* op_F0 */
    rec_pair_get($7, g?, g?);
    /* ldA.b[p] */
    mem[(fA_D + $6)] = (fA_8 + $6);
    rec_update_bits($7, g?, g?);
    goto L6776;
  L6706:
    show_status_msg($6, g?, $22);
    build_unit_label(g?);
    show_prompt_str((fA_8 + $6), $7D3E);
    c0b1_name_out(g?);
    format_print((fA_8 + $6), s_has_ndefected);
    (fA_8 + $6) = poll_cursor();
    /* ldA.b[p] */
    province_name_ptr((fA_C + $E));
    c0b1_name_out((fA_C + $E), g?);
    goto L67BC;
    /* ldA.b[p] */
    mem[(fA_D + $6)] = (fA_8 + $6);
    /* ldA.b[p] */
    rec_ptr_lord((fA_C + $E), $7D54, (fA_D + $5));
    fA_9 = (fA_D + $5);
    /* ldA.b[p] */
    mem[(fA_9 + $E)] = (fA_C + $E);
    /* ldA.b[p] */
    mem[(fA_9 + $F)] = ((fA_9 + $F) & $FD);
    field_sub($3, (fA_7 + $9));
    field_add_cap($64, $3, (fA_6 + $9));
    show_lord_info(g?);
  L6776:
    /* ldA.b[p] */
    lord_slot_refresh((fA_7 + $6));
    if ((fA_7 + $6)) goto L6706;
    /* ldA.b[p] */
    lord_slot_refresh((fA_C + $E));
    if ((fA_C + $E)) goto L67C3;
    show_status_msg($21);
    rec_idx_c039(g?);
    province_name_ptr((fA_C + $E));
    c0b1_name_out((fA_C + $E), g?);
    show_prompt_str((fA_C + $E), $7D72);
    /* ldA.b[p] */
    province_name_ptr((fA_C + $E));
    c0b1_name_out((fA_C + $E), g?);
  L67BC:
    show_prompt_str((fA_C + $E), $7D92);
    (fA_C + $E) = draw_prompt_box();
  L67C3:
    return $1;
}

word redistribute_forces() {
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
    g_00E2 = (fA_A != $0);
    g_00E0 = $0;
    if (!(fC_3 < $0)) goto L688C;
  L6833:
    if (!((fC_1 - $0) < $A)) goto L6894;
    if (!(fA_2 < (fA_1 * $5))) goto L689E;
    if (!(fA_1 > $2)) goto L68A4;
    if (!g_00E2) goto L68A9;
    /* ldA.b[p] */
    lord_slot_refresh($8, $8, (fA_D + $E));
    if ((fA_D + $E)) goto L685C;
    g_00E0 = $1;
  L685C:
    /* ldA.b[p] */
    g_FFE9 = (fA_C + $E);
    /* ldA.b[p] */
    g_FFE8 = (fA_D + $E);
    if (!g_00E0) goto L68E0;
    g_00E6 = $0;
    fA_6 = officer_unit_table;
    goto L68BC;
  L6877:
    /* ldA.b[p] */
    if (!((fA_6 + $6) == g_FFE8)) goto L6833;
    mem[(fA_6 + $6)] = g_FFE9;
  L688C:
    mem[(fA_6 + $8)] = $FF;
  L6894:
    mem[(fA_6 + $9)] = $0;
    /* ldA.b[p] */
    /* switch2 */
  L689E:
    g_0468 = fA_0;
  L68A4:
    /* op_CE */
    mem[$8] = fA_0;
  L68A9:
    set_rec_bits($8, $2, g?);
    mem[g?] = $0;
  L68B1:
    g_00E6 = (g_00E6 + 1);
    fA_6 = (fA_6 + $A);
  L68BC:
    if ((g_00E6 >= $40)) goto L6877;
    g_00E6 = $0;
    fA_9 = lord_table;
    goto L6932;
    rec_update_bits($8, g?, g?);
    goto L68B1;
  L68D7:
    /* ldA.b[p] */
  L68E0:
    if (!((fA_9 + $E) == g_FFE8)) goto L6908;
    field_add_cap($64, $3, (fA_8 + $9));
    g_00E4 = $0;
    fA_5 = (fA_9 + $10);
    goto L6913;
  L68F7:
    /* ldA.b[p] */
    if (!(fA_5 == $15)) goto $6906;  /* out-of-body */
    name_output($4, g?, $4E30);
  L6908:
    g_00E4 = (g_00E4 + 1);
    fA_5 = (fA_5 + $4);
  L6913:
    if ((g_00E4 >= $5)) goto L68F7;
    mem[(fA_9 + $E)] = g_FFE9;
    show_lord_info($9, $9, g?);
    g_00E6 = (g_00E6 + 1);
    fA_9 = (fA_9 + $24);
  L6932:
    if ((g_00E6 >= $1E)) goto L68D7;
    lord_slot_refresh($8, $9, g_FFE9);
    if (!g_FFE9) goto $69A5;  /* out-of-body */
    show_status_msg($8, $9, $21);
    province_name_ptr($8, g_FFE8);
    show_prompt_str(g_FFE8, $7DB0);
    sub_5AE1(g?, g?);
    /* ldA.b[p] */
    /* ldA.b[p] */
    mem[(fA_B + $3)] = ((fA_B + $3) | (fA_A + $3));
    iter_province_c039(g_FFE8);
    return g_00E0;
}

word assign_lord_field() {
    /* ldA.b[p] */
    castle_field((sel_rec_ptr + $E));
    fA_A = (sel_rec_ptr + $E);
    /* switch2 */
    /* op_99 */
    /* op_FD */
    mem[g?] = $0;
    /* ldA.b[p] */
    mem[(fA_E + $F)] = ((fA_E + $F) & $FD);
    mem[g_0013] = mem[fA_A];
    mem[g?] = g_0013;
    rec_idx_lord($9, $9, g?);
    rec_field_get($9, g_0013, g_0013);
    set_rec_bits($9, $4, g_0013);
    return g_0013;
}

word draw_officer_detail() {
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_C + $E) == (fA_D + $E))) goto $6AD8;  /* out-of-body */
    show_prompt($A, $7DCC);
    return $0;
    rec_field_is_ff(g?);
    if (!$0) goto $69FA;  /* out-of-body */
    show_prompt($A, $7DE9);
    return $0;
    msg_dispatch(g?, g?);
    return $0;
}

word draw_officer_detail_b() {
    c0b1_name_out_b(g?);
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
  L6ABF:
    draw_window($D, $10, $2);
    draw_unit_status(g?, $6, $2);
    count_by_type($6, $1, g?);
    if (!(fA_9 + 1)) goto L6ABF;
    print_string($BF0, $A, $7E4B);
    goto L6B04;
    is_special_unit($10, $2, g?);
    if (!(fA_9 + 1)) goto $6AE1;  /* out-of-body */
  L6AFA:
    format_print($A, mem[((fA_9 << $7E0A) + $7E02)], $7E54);
  L6B04:
    c0b1_name_out($A, $A, g?);
    format_print(mem[((fA_9 << $7E0A) + $7E02)], $7E5B);
    format_print(g?, $7E62);
    /* ldA.b[p] */
    if (!((fA_C + $8) != $FF)) goto $6B4D;  /* out-of-body */
    draw_cursor_sprite($14, $6, $D);
    draw_cursor_sprite($6, $C, $2);
    /* ldA.b[p] */
    format_print($B, (fA_C + $2), $7E6D);
    draw_cursor_sprite($7, $E, $2);
    /* ldA.b[p] */
    format_print((fA_C + $3), $7E78);
    draw_cursor_sprite($8, $C, $9);
    /* ldA.b[p] */
    format_print((fA_C + $4), $7E83);
    draw_cursor_sprite($9, $E, $9);
    if (!(fA_9 == $1)) goto L6BE9;
    /* ldA.b[p] */
    format_print($B, (fA_C + $9), $7E8D);
    goto L6B83;
    format_print($7E97);
  L6B83:
    if (!(fA_9 == $1)) goto L6B8F;
  L6B8F:
    sys_decompress($12, $B91D, $0);
    sys_vram_setaddr_1($0, $11, $1);
    draw_window($D, $10, $2);
    /* ldA.b[p] */
    rec_ptr_c039($B4, $6, (fA_C + $6));
    fA_B = (fA_C + $6);
    /* ldA.b[p] */
    if (!((fA_B + $3) & $40)) goto $6B87;  /* out-of-body */
    load_draw_gfx_a($7, $11, $3);
    g_00F7 = $0;
    goto L6BFD;
  L6BCF:
    /* ldA.b[p] */
    if (!((fA_B + $3) & g_FFF9)) goto $6BCD;  /* out-of-body */
  L6BE9:
    load_draw_gfx_a(g_00F7, mem[((g_00F7 << g_FFF9) + $7E1E)], mem[((g_00F7 << $7E1E) + $7E12)]);
    g_00F7 = (g_00F7 + 1);
  L6BFD:
    g_FFF9 = (g_FFF9 << $7E12);
    if ((g_00F7 >= $6)) goto L6BCF;
    return (g_00F7 >= $6);
}

word check_unit_prompt() {
    rec_valid_chk(sel_rec_ptr);
    if (arg) goto L6C20;
    show_prompt($7E9F);
    return $1;
  L6C20:
    return $0;
}

word cmd_alliance() {
    fA_9 = $0;
    fA_A = $0;
    fA_B = $0;
    $0 = check_unit_prompt();
    if (!$0) goto $6C65;  /* out-of-body */
    return $FF;
    show_prompt($C, which_one_n_ally_break_allia);
    menu_select($6, $19, $2);
    fA_6 = $FF;
    if (!($FF == $FF)) goto L6C9D;
    return $FF;
    /* ldA.b[p] */
    rec_ptr_c039($0, $C, (sel_rec_ptr + $E));
    fA_B = (sel_rec_ptr + $E);
    if (fA_6) goto L6D76;
    /* ldA.b[p] */
    if (!((fA_B + $2) != $FF)) goto L6CDE;
    /* ldA.b[p] */
    rec_ptr_c039($2, $C, (fA_B + $2));
  L6C76:
    fA_9 = $0;
    fA_8 = sel_rec_ptr;
  L6C7B:
    show_prompt(ally_with_which_family);
    select_lord(g?);
    fA_8 = sel_rec_ptr;
    if (sel_rec_ptr) goto L6C8F;
    return $FF;
  L6C8F:
    msg_dispatch(g?, sel_rec_ptr);
    if (!$FF) goto $6D14;  /* out-of-body */
    /* ldA.b[p] */
  L6C9D:
    rec_ptr_c039($C, (fA_8 + $E));
    fA_A = (fA_8 + $E);
  L6CA3:
    /* ldA.b[p] */
    if (fA_A) goto L6CBD;
    rec_idx_c039(g?);
    province_name_ptr(fA_A);
    show_prompt_str(fA_A, $7F03);
    goto L6C7B;
  L6CBD:
    if (!fA_9) goto L6C9D;
    if (!(fC_A == $FF)) goto L6CA3;
    rec_idx_c039($C, $C, g?);
    province_name_ptr((fC_A == $FF));
    show_prompt_str((fC_A == $FF), $7F2B);
    return $FF;
  L6CDE:
    /* ldA.b[p] */
    rec_ptr_c0b1((fA_A + 1));
    /* ldA.b[p] */
    rec_ptr_lord(((fA_A + 1) + $5));
    fA_8 = ((fA_A + 1) + $5);
    show_two_lords(g?, sel_rec_ptr, $1);
    if (!fA_9) goto L6D0F;
    rec_idx_c039($D, g?);
    province_name_ptr(fA_9);
    show_prompt_str(fA_9, break_alliance_with_the_n_s_);
    fA_9 = yea_nay_menu();
  L6D0F:
    if (fA_9) goto L6D16;
    return $FF;
  L6D16:
    rec_idx_c039(g?);
    province_name_ptr($FF);
    show_prompt_str($FF, ally_with_the_s_nfamily);
    $FF = yea_nay_menu();
    if ($FF) goto L6D32;
    return $FF;
  L6D32:
    if (!fA_9) goto L6D72;
    sub_5912(g?, g?, $0);
    sub_5912(g?, g?, $1);
    if (!fA_9) goto $6DA2;  /* out-of-body */
    show_status_msg($D, $D, $21);
    /* ldA.b[p] */
    province_name_ptr((fA_8 + $E));
    goto L6D6E;
    show_status_msg((fA_8 + $E), $7F94, $22);
    /* ldA.b[p] */
    province_name_ptr((fA_8 + $E));
  L6D6E:
    show_prompt_str((fA_8 + $E), $7FBB);
  L6D72:
    goto L6DDD;
  L6D76:
    /* ldA.b[p] */
    if (!((fA_B + $2) == $FF)) goto $6D0A;  /* out-of-body */
    show_prompt($1, $D, $7FE1);
    return $FF;
    /* ldA.b[p] */
    rec_ptr_c039((fA_B + $2));
    fA_A = (fA_B + $2);
    /* ldA.b[p] */
    rec_ptr_c0b1((fA_A + 1));
    /* ldA.b[p] */
    rec_ptr_lord(((fA_A + 1) + $5));
    fA_8 = ((fA_A + 1) + $5);
  L6DA5:
    show_two_lords(g?, sel_rec_ptr, $1);
    /* ldA.b[p] */
    province_name_ptr((fA_B + $2));
    show_prompt_str((fA_B + $2), break_alliance_with_the_n_s__7FF9);
    (fA_B + $2) = yea_nay_menu();
    if (!(fA_B + $2)) goto L6DA5;
    sub_5912(g?, g?, $0);
    rec_idx_c039($D, g?);
    province_name_ptr((fA_B + $2));
    show_prompt_str((fA_B + $2), $801D);
  L6DDD:
    sub_571A($0);
    return $8;
}

word cmd_negotiate() {
    /* ldA.b[p] */
    rec_ptr_c039((sel_rec_ptr + $E));
    fA_B = (sel_rec_ptr + $E);
    show_prompt(negotiate_what_n_defection_s);
    menu_select($B, $19, $2);
    fA_4 = (sel_rec_ptr + $E);
    if (!((sel_rec_ptr + $E) == $FF)) goto L6E21;
    return $FF;
    /* switch2 */
    fA_1 = fA_0;
    fA_F = fA_0;
    fA_8 = fA_0;
  L6E21:
    fA_9 = sel_rec_ptr;
  L6E25:
    show_two_lords($0, sel_rec_ptr, $1);
    show_prompt($F, $F, recruit_from_which_nterritor);
    select_lord($E, $E, g?);
    fA_9 = sel_rec_ptr;
    if (sel_rec_ptr) goto L6E42;
    return $FF;
  L6E42:
    check_castle_msg($0, g?, sel_rec_ptr);
    if ($FF) goto L6E25;
    show_two_lords(g?, sel_rec_ptr, $1);
    rec_field_is_ff($2, g?);
    if ($FF) goto L6E66;
    rec_field_ne_ff(g?);
    if (!$FF) goto $6DE5;  /* out-of-body */
  L6E66:
    goto L6E79;
  L6E6C:
    rec_iter_c0b1($E, $8089, mem[fA_9]);
    if (mem[fA_9]) goto L6E88;
  L6E79:
    show_prompt($8098);
    goto L6E25;
    rec_valid_chk(g?);
    if (mem[fA_9]) goto L6E6C;
  L6E88:
    fA_8 = mem[fA_9];
    rec_valid_chk(g?);
    if (!mem[fA_9]) goto $6E67;  /* out-of-body */
    /* ldA.b[p] */
    build_unit_buffer($E, $4, (fA_9 + $E));
    fA_5 = (fA_9 + $E);
    (fA_9 + $E) = pack_unit_stats();
    (fA_9 + $E) = start_battle();
    g_FDA2 = $0;
    if (!(fA_5 <= $8)) goto $6E60;  /* out-of-body */
    /* udivmod */
  L6EB5:
    g_FDA0 = $0;
    $0 = sub_544B($E);
    show_prompt(recruit_whom);
    pick_unit_menu($1, g?);
    fA_8 = $0;
    play_battle_anim(g?, sel_rec_ptr);
    if (!fA_8) goto L6EF9;
    fA_8 = draw_map_c_wrap($E);
    draw_officer_detail_b(g?, g?);
    confirm_dialog(recruit_this_person_n);
    if (!fA_8) goto $6EE6;  /* out-of-body */
    fA_8 = draw_map_panel($E);
    resolve_defection(g?, sel_rec_ptr);
    g_00EB = fA_8;
    if (!g_00EB) goto $6EFE;  /* out-of-body */
  L6EF9:
    goto L6F07;
    $21 = draw_map_panel($F);
    goto L6E25;
  L6F07:
    show_status_msg($22);
    if (!g_00EB) goto $6F27;  /* out-of-body */
  L6F1A:
    c0b1_name_out($F, refused, g?);
    show_prompt_str(refused, $80DA);
    sub_571A($0);
    return $A;
}

word cmd_sabotage() {
    fA_A = sel_rec_ptr;
    show_prompt(sabotage_which_territory);
    select_lord(g?);
    fA_A = sel_rec_ptr;
    if (sel_rec_ptr) goto L6FCA;
    return $FF;
  L6FCA:
    draw_officer_detail(g?, sel_rec_ptr);
    if (!$FF) goto $6F8A;  /* out-of-body */
    show_two_lords(g?, sel_rec_ptr, $1);
    confirm_dialog($F, g_63A6);
    if ($FF) goto L6FEC;
    return $FF;
  L6FEC:
    /* ldA.b[p] */
    rec_ptr_c039((sel_rec_ptr + $E));
    fA_B = (sel_rec_ptr + $E);
    /* ldA.b[p] */
    if (!((fA_B + $2) != $FF)) goto L700D;
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (((fA_B + $2) == (fA_A + $E))) goto L7011;
  L700D:
    goto L7012;
  L7011:
  L7012:
    fA_5 = $1;
    rec_field_ne_ff(sel_rec_ptr);
    fA_4 = $1;
    rec_field_ne_ff(g?);
    fA_3 = $1;
    if (!fA_4) goto $7056;  /* out-of-body */
    /* ldA.b[p] */
    castle_field((sel_rec_ptr + $E));
  L7036:
    fA_9 = mem[sel_rec_ptr];
    if (!fA_4) goto L7079;
  L7040:
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* udivmod */
    fA_7 = ((fA_9 + $2) + (fA_9 + $3));
    if (!fA_3) goto L70AC;
    /* ldA.b[p] */
    castle_field((fA_A + $E));
  L705E:
    fA_8 = mem[fA_A];
    if (!fA_3) goto L70C9;
  L7068:
    if (!fA_5) goto L70DD;
  L7072:
    /* ldA.b[p] */
  L7079:
    /* ldA.b[p] */
    /* udivmod */
    fA_6 = (((fA_8 + $2) + (fA_8 + $3)) + $0);
    set_flag_51F6($64, $33);
    sub_44BC(((((fA_8 + $2) + (fA_8 + $3)) + $0) + $4B), g?);
    if (!(fA_7 <= ((((fA_8 + $2) + (fA_8 + $3)) + $0) + $4B))) goto $7086;  /* out-of-body */
    set_flag_51F6($4);
    /* switch */
    ((fA_0 / ((((fA_8 + $2) + (fA_8 + $3)) + $0) + $4B)) + $0) = sub_C970();
    /* switch2 */
  L70AC:
    /* udivmod */
    sub_439D(mem[(fA_A + $6)], (fA_A + $6));
  L70B9:
    show_status_msg($21);
    show_prompt($8153);
    goto L712F;
  L70C9:
    /* ldA.b[p] */
    /* udivmod */
  L70D1:
    field_sub((fA_A + $8), (fA_A + $8));
    goto L70B9;
    /* ldA.b[p] */
  L70DD:
    /* udivmod */
    goto L70D1;
    /* ldA.b[p] */
    /* udivmod */
    goto L70D1;
    if (fA_4) goto L7119;
    check_flag_ge((fA_A + $9), (fA_A + $A), $5A);
    if (!fA_4) goto L7114;
    check_flag_ge($32);
    if (!(fA_4 + $1)) goto L7112;
    goto L7114;
  L7112:
  L7114:
    field_add_cap($C8, $1, (fA_9 + $3));
  L7119:
    show_status_msg($C8, $1, $22);
    /* ldA.b[p] */
    province_name_ptr((fA_A + $E));
    show_prompt_str((fA_A + $E), $8180);
  L712F:
    sub_571A($FF);
    return $A;
}

word resolve_annexation() {
    lord_name_out_b(active_lord_ids, g?);
    fA_B = $0;
  L7146:
    /* ldA.b[p] */
    if (((fA_B + active_lord_ids) == $FF)) goto L7178;
    /* ldA.b[p] */
    rec_idx_lord((fA_B + active_lord_ids), g?);
    if (!((fA_B + active_lord_ids) == top)) goto $71D2;  /* out-of-body */
    msg_dispatch(g?, g?);
    if (!(((fA_B + active_lord_ids) == top) + $1)) goto $71DB;  /* out-of-body */
    return $1;
    fA_B = (fA_B + 1);
    if ((fA_B >= $8)) goto L7146;
  L7178:
    return $0;
}

word cmd_plunder() {
    notify_province_lords(sel_rec_ptr);
    if (arg) goto L7194;
    show_prompt($81A4);
    return $FF;
  L7194:
    fA_B = sel_rec_ptr;
    goto L71A2;
    show_prompt($81E0);
  L71A2:
    show_prompt(plunder_which_territory);
    select_lord(g?);
    fA_B = sel_rec_ptr;
    if (sel_rec_ptr) goto L71B6;
    return $FF;
  L71B6:
    resolve_annexation(g?, sel_rec_ptr);
    if (!$FF) goto $715B;  /* out-of-body */
    show_two_lords(g?, sel_rec_ptr, $1);
    confirm_dialog(g_63A6);
    if (($FF + $1)) goto L71D8;
    return $FF;
  L71D8:
    /* udivmod */
    fA_7 = mem[(fA_B + $2)];
    /* udivmod */
    fA_6 = mem[(fA_B + $4)];
    /* ldA.b[p] */
    lord_slot_refresh((fA_B + $E));
    fA_3 = (fA_B + $E);
    /* ldA.b[p] */
    castle_field((sel_rec_ptr + $E));
    fA_A = (sel_rec_ptr + $E);
    rec_field_ne_ff(sel_rec_ptr);
    if (!(sel_rec_ptr + $E)) goto $721C;  /* out-of-body */
    /* ldA.b[p] */
    castle_field((sel_rec_ptr + $E));
    fA_9 = (sel_rec_ptr + $E);
  L720E:
    /* ldA.b[p] */
  L7214:
    /* ldA.b[p] */
    goto L7227;
    fA_9 = mem[sel_rec_ptr];
    /* ldA.b[p] */
    /* ldA.b[p] */
  L7227:
    fA_5 = ((fA_9 + $2) + (fA_9 + $3));
    rec_field_ne_ff(((fA_9 + $3) >> $1), g?);
    if (!((fA_9 + $2) + (fA_9 + $3))) goto $727A;  /* out-of-body */
    /* ldA.b[p] */
    castle_field((fA_B + $E));
    fA_8 = (fA_B + $E);
    /* ldA.b[p] */
    /* ldA.b[p] */
    goto L7253;
    fA_8 = mem[fA_B];
    /* ldA.b[p] */
    /* ldA.b[p] */
  L7253:
    fA_4 = ((fA_8 + $2) + (fA_8 + $3));
    if (fA_3) goto L72AF;
    if (!(fC_4 < (fA_8 + $3))) goto L720E;
    if (!(fC_6 + (fA_8 + $3))) goto L7214;
    show_status_msg(((fA_8 + $3) >> $1), $21);
    show_prompt_str(g?, g?, $820C);
    stat_add_cap_w($3E7, g?, (sel_rec_ptr + $2));
    stat_add_cap_w($3E7, g?, (sel_rec_ptr + $4));
    set_flag_51F6($3);
    field_sub((sel_rec_ptr + $4), (fA_A + $9));
    sub_439D(g?, (fA_B + $2));
    sub_439D(g?, (fA_B + $4));
    goto L72D5;
  L72AF:
    show_status_msg($22);
    /* ldA.b[p] */
    province_name_ptr((fA_B + $E));
    show_prompt_str((fA_B + $E), $822A);
    set_flag_51F6($C8, $3);
    field_add_cap((fA_B + $E), (fA_8 + $3));
  L72D5:
    sub_571A($FF);
    return $9;
}

word map_scroll_fx() {
    sys_ptr_setup_b($CE, $E8, $0);
  L72F3:
    arg = query_a($1, $0, $3003);
    fA_B = arg;
    if (arg) goto L72F3;
  L72FA:
    arg = query_a();
    fA_B = arg;
    if (!arg) goto L72FA;
    sys_ptr_setup_b($CE, $E8, $0);
    sys_wait_vblank($0, $3003, $1);
    return fA_B;
}

word redraw_map() {
    arg = draw_layers_wrap_a();
    draw_map_units_b($1);
    arg = load_draw_map_gfx();
    draw_map_units_a($1);
    return arg;
}

word draw_view_panel() {
    arg = map_scroll_fx();
    if (!(arg == $8000)) goto $7391;  /* out-of-body */
    draw_map_units_b($1);
    ((arg == $8000) + $3) = load_scene_gfx();
    ((arg == $8000) + $3) = draw_layers_wrap_b();
    draw_map_units_a($1);
    return $0;
    draw_two($1C, $3, $2);
    return $1;
}

word draw_view_panel_b() {
    /* ldA.b[p] */
    g_FFFD = (fA_C + $E);
    g_00F9 = $0;
    g_00FB = $0;
    fA_B = lord_table;
    goto L7392;
  L7375:
    /* ldA.b[p] */
    if (!((fA_B + $E) == g_FFFD)) goto $7306;  /* out-of-body */
    g_00F9 = (g_00F9 + 1);
    g_00FB = (g_00FB + 1);
    fA_B = (fA_B + $24);
  L7392:
    if ((g_00FB >= $1E)) goto L7375;
    (g_00FB >= $1E) = redraw_map();
    if (!(g_00F9 == $1)) goto $734B;  /* out-of-body */
  L73AA:
    province_name_ptr($73, g_00F9, g_FFFD);
    format_print(g_FFFD, $825E);
    g_00FB = $0;
  L73C0:
    draw_cursor_sprite(mem[((g_00FB << $1) + $824E)], $1, (((g_00FB << $824E) << $824E) + $5));
    g_00FB = (g_00FB + 1);
    if ((g_00FB >= $5)) goto L73C0;
  L73E0:
    g_00F9 = $0;
    g_00F7 = $3;
    g_00FB = $0;
    fA_B = lord_table;
    goto L7499;
  L73F0:
    /* ldA.b[p] */
    if (!((fA_B + $E) == g_FFFD)) goto L7467;
    rec_field_ne_ff(g?);
    if (!(((fA_B + $E) == g_FFFD) + $4)) goto $740B;  /* out-of-body */
    goto L7415;
    rec_valid_chk(g?);
    if (!$2) goto L7423;
  L7415:
    g_00F5 = $1;
    set_word_51F2(g_00F7, $2);
  L7423:
    /* ldA.b[p] */
    /* ldA.b[p] */
    format_print(mem[(fA_B + $2)], (g_00FB + 1), $8274);
    draw_cursor_sprite(mem[((g_00F5 << g_FFFD) + $8258)], g_00F7, $19);
    /* ldA.b[p] */
    if (!((fA_B + $F) & $2)) goto $74B5;  /* out-of-body */
    draw_cursor_sprite($10, g_00F7, $1C);
    g_00F9 = (g_00F9 + 1);
    /* swapAC */
  L7467:
    g_00F7 = (g_00F7 + $2);
    if ((g_00F9 == $A)) goto L7480;
    if (!(g_00FB == $1D)) goto $7407;  /* out-of-body */
    if (!g_00F9) goto $740C;  /* out-of-body */
  L7480:
    (g_00F9 + $4) = draw_view_panel((fA_B + $9), (fA_B + $8), mem[(fA_B + $4)]);
    if ((g_00F9 + $4)) goto L7487;
    return (g_00F9 + $4);
  L7487:
    g_00F9 = $0;
    g_00F7 = $3;
    g_00FB = (g_00FB + 1);
    fA_B = (fA_B + $24);
  L7499:
    if ((g_00FB >= $1E)) goto L73F0;
    goto L73E0;
}

word draw_view_panel_c() {
    /* ldA.b[p] */
    g_FFFB = (fA_C + $E);
    build_unit_buffer($F, g_FFFB);
    fA_6 = g_FFFB;
    g_FFFB = pack_unit_stats();
    g_FFFB = redraw_map();
    if (!(fA_6 == $1)) goto $748F;  /* out-of-body */
  L74CE:
    province_name_ptr(people, g?, g_FFFB);
    format_print(g_FFFB, $82A2);
    fA_8 = $0;
  L74E2:
    draw_cursor_sprite(mem[((fA_8 << $1) + $8294)], $1, (((fA_8 << $8294) << $8294) + $B));
    fA_8 = (fA_8 + 1);
    if ((fA_8 >= $3)) goto L74E2;
  L74FD:
    fA_5 = $3;
    fA_A = $C888;
    goto L7591;
  L7507:
    fA_A = (fA_A + $2);
    fA_B = mem[((fA_A + $2) + $FE)];
    count_by_type(g?);
    if (!mem[((fA_A + $2) + $FE)]) goto L757F;
  L7517:
    g_FFFA = $0;
    set_word_51F2(g?, $3);
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    c0b1_name_out((fA_B + $3), (fA_B + $2), g?);
    format_print((fA_B + $4), (fA_B + $2), $82C5);
    draw_cursor_sprite(mem[((g_FFFA << $3) + $829A)], g?, $1A);
    /* swapAC */
    fA_5 = (fA_5 + $829A);
    if (((fA_8 / $A) == $9)) goto L7563;
    if (!(fC_8 == $9)) goto $74F1;  /* out-of-body */
  L7563:
    ((fC_8 == $9) + $5) = draw_view_panel(((fA_B + $5) + 1));
    if (((fC_8 == $9) + $5)) goto L758D;
    return ((fC_8 == $9) + $5);
    /* ldA.b[p] */
    /* switch2 */
    g_0075 = fA_0;
  L757F:
    goto L7517;
    goto L7517;
    goto L7517;
  L758D:
    fA_5 = $3;
  L7591:
    fA_8 = (fA_8 + 1);
    if ((fC_6 >= $1F)) goto L7507;
    goto L74FD;
}

word view_land_data() {
    /* ldA.b[p] */
    build_unit_buffer($F, (fA_C + $E));
    fA_9 = (fA_C + $E);
    (fA_C + $E) = pack_unit_stats();
    (fA_C + $E) = start_battle();
    (fA_C + $E) = draw_map_c_wrap();
    g_FDA2 = $0;
    if (!(fA_9 <= $8)) goto $7580;  /* out-of-body */
    /* udivmod */
  L75C5:
    g_FDA0 = $0;
    $0 = sub_544B();
  L75CB:
    show_prompt(view_whom);
    pick_unit_menu($1, g?);
    fA_7 = $0;
    if ($0) goto L75E8;
    play_battle_anim(g?, sel_rec_ptr);
    $0 = draw_map_panel();
    return $0;
  L75E8:
    g_5202 = $1;
    draw_officer_detail_b(g?, g?);
    goto L75CB;
}

word view_units_map() {
    arg = draw_map_c_wrap();
    sub_537A($1, $1, g?);
    fA_A = arg;
    if (fA_A) goto L7611;
    show_prompt($82E7);
    return fA_A;
  L7611:
    fA_A = start_battle();
    g_FDA2 = $0;
    if (!(fA_A <= $8)) goto $7642;  /* out-of-body */
    /* udivmod */
  L7626:
    g_FDA0 = $0;
    $0 = sub_54CB();
  L762C:
    show_prompt(view_which_one);
    sub_5595(g?);
    fA_B = $0;
    if ($0) goto L7648;
    play_battle_anim(g?, sel_rec_ptr);
    $0 = draw_map_panel();
    return $0;
  L7648:
    g_5202 = $1;
    sub_5611(g?);
    goto L762C;
}

word cmd_view() {
    fA_B = sel_rec_ptr;
    fA_A = sel_rec_ptr;
    show_prompt(view_which_territory);
    select_lord(g?);
    fA_B = sel_rec_ptr;
    if (sel_rec_ptr) goto L768A;
    show_two_lords($0, sel_rec_ptr, $1);
    if (!(fA_A != sel_rec_ptr)) goto $7604;  /* out-of-body */
    draw_unit_panel(sel_rec_ptr);
    return $FF;
  L768A:
    if (!(fC_A != sel_rec_ptr)) goto $762D;  /* out-of-body */
    show_two_lords(g?, sel_rec_ptr, $1);
    draw_unit_panel(g?);
    fA_A = fA_B;
  L76A0:
    show_prompt(view_which_data_n_one_many_l);
    menu_select($6, $19, $2);
    fA_9 = fA_B;
    if (!(fA_B != $FF)) goto $7715;  /* out-of-body */
  L76B9:
    show_two_lords($0, $0, $0);
    /* switch */
    return (fA_2 + $7);
    /* op_EB */
    rec_field_is_ff($4, $0, g?);
    if (!(fC_E + $7)) goto L76B9;
    goto L76FE;
  L76DD:
    goto L76FE;
    view_land_data($834E, $835D, g?);
    goto L7702;
    rec_field_is_ff(g?);
    if (((fC_E + $7) + $6)) goto L76DD;
    draw_view_panel_c(g?);
    goto L7702;
  L76FB:
  L76FE:
    show_prompt($836C);
  L7702:
    show_two_lords(g?, sel_rec_ptr, $1);
    goto L76A0;
    rec_field_is_ff(g?);
    if (((fC_E + $7) + $6)) goto L76FB;
    draw_view_panel_b(g?);
    goto L7702;
}

word cmd_appoint_ruler() {
    arg = check_unit_prompt();
    if (!arg) goto L7787;
    return $FF;
    /* ldA.b[p] */
    g_FFF1 = (sel_rec_ptr + $E);
    castle_field(g_FFF1);
    fA_6 = g_FFF1;
    g_00E5 = $0;
    g_00EF = $0;
    fA_9 = lord_table;
    goto L778A;
  L7764:
    if (!(fA_9 != sel_rec_ptr)) goto $77E9;  /* out-of-body */
    /* ldA.b[p] */
    if (!((fA_9 + $E) == g_FFF1)) goto L77F5;
    g_00E5 = $1;
    goto L7792;
    g_00EF = (g_00EF + 1);
  L7787:
    fA_9 = (fA_9 + $24);
  L778A:
    if ((g_00EF >= $1E)) goto L7764;
  L7792:
    if (g_00E5) goto L77A2;
    show_prompt($83B2);
    return $FF;
  L77A2:
    fA_B = sel_rec_ptr;
  L77A6:
    show_two_lords($0, sel_rec_ptr, $1);
    fA_7 = $0;
    fA_8 = $0;
    show_prompt(which_territory);
    select_lord(g?);
    fA_B = $0;
    if ($0) goto L77C6;
    return $FF;
  L77C6:
    check_castle_msg(g?, sel_rec_ptr);
    if (!$FF) goto $7776;  /* out-of-body */
    if ((fA_B == sel_rec_ptr)) goto L77A6;
    draw_unit_panel(g?);
    fA_8 = mem[fA_B];
  L77E1:
    show_two_lords($0, g?, $1);
    show_prompt(who_shall_rule_n_you_lord_va);
  L77F5:
    menu_select($6, $19, $2);
    g_00E9 = mem[fA_B];
    if (!(mem[fA_B] == $FF)) goto L780B;
  L7804:
    draw_unit_panel($3, $0, sel_rec_ptr);
    goto L77A6;
  L780B:
    if (g_00E9) goto L782E;
    if (fA_8) goto L782E;
    goto L7827;
  L781A:
    rec_iter_c0b1($8407, g?);
    g_00E7 = fA_8;
    if (fA_8) goto L7835;
  L7827:
    show_prompt($8429);
    goto L77E1;
  L782E:
    if ((g_00E9 == $2)) goto L781A;
  L7835:
    fA_A = sel_rec_ptr;
    g_00E5 = $0;
    if (!(g_00E9 == $1)) goto $77D4;  /* out-of-body */
    fA_A = fA_B;
  L7845:
    show_prompt(which_lord_shall_rule);
    select_lord(g?);
    fA_A = fA_B;
    if (!fA_B) goto $77D8;  /* out-of-body */
    check_castle_msg(g?, sel_rec_ptr);
    if (!(fA_B + $8)) goto L78A4;
    if (!(fC_A != $1)) goto $78AA;  /* out-of-body */
  L7868:
    fA_7 = mem[fA_A];
    if (fA_7) goto L787B;
    if (fA_8) goto L787B;
    show_prompt($8456);
    goto L7845;
  L787B:
    if (!(fC_6 == $1)) goto L7804;
    g_00E5 = $1;
    if (!fA_A) goto L7868;
    show_two_lords(g?, g?, $1);
    goto L78E2;
    if (!(g_00E9 == $2)) goto $787A;  /* out-of-body */
    /* ldA.b[p] */
    build_unit_buffer($4, (fA_6 + $6));
    g_00E7 = (fA_6 + $6);
  L78A4:
    (fA_6 + $6) = start_battle();
    g_FDA2 = $0;
    if (!(g_00E7 <= $8)) goto $786B;  /* out-of-body */
    /* udivmod */
  L78BB:
    g_FDA0 = $0;
    $0 = sub_544B();
    show_prompt(who_shall_rule);
    pick_unit_menu($1, g_00E7);
    fA_7 = $0;
    if ($0) goto L78DC;
  L78D3:
  L78D4:
    play_battle_anim($0, g?);
    goto L77E1;
  L78DC:
    play_battle_anim($0, g?);
  L78E2:
    if (!g_00E5) goto L78D3;
  L78F0:
    confirm_dialog(g_63A6);
    if (!g_63A6) goto $78D8;  /* out-of-body */
    assign_lord_field(g?, g?, g_00E9);
    draw_unit_panel(g?, g?, g?);
    if (!g_00E9) goto $791D;  /* out-of-body */
  L7915:
    lord_name_out(direct_rule, g?);
    show_prompt_str(direct_rule, $84A7);
    draw_unit_panel(sel_rec_ptr);
    if (!g_00E5) goto L78D4;
    sub_571A($0);
    return $8;
}

word cmd_entrust_territory() {
    show_prompt(which_one_n_entrust_cancel);
    menu_select($9, $19, $2);
    fA_B = arg;
    if (!(arg == $FF)) goto L79A9;
    return $FF;
    if (!fA_B) goto $79B9;  /* out-of-body */
  L7960:
    g_FFFB = $2;
    fA_A = sel_rec_ptr;
  L7967:
    show_prompt($2, $0, which_territory_84F0);
    select_lord(g?);
    fA_A = sel_rec_ptr;
    if (sel_rec_ptr) goto L797B;
    return $FF;
  L797B:
    check_castle_msg(g?, sel_rec_ptr);
    if (!$FF) goto $79EC;  /* out-of-body */
    rec_valid_chk(g?);
  L798B:
    if (($FF + $9)) goto L7967;
    /* ldA.b[p] */
  L7995:
    if (!(((fA_A + $F) & $2) != g_FFFB)) goto L7995;
    if (!g_FFFB) goto $795E;  /* out-of-body */
    /* ldA.b[p] */
  L79A8:
  L79A9:
    mem[(fA_A + $F)] = ((fA_A + $F) | $2);
    if (!(fA_A == sel_rec_ptr)) goto L798B;
    draw_cursor_sprite($10, $A, $B);
    goto L79DA;
    /* ldA.b[p] */
  L79C5:
    mem[(fA_A + $F)] = ((fA_A + $F) & $FD);
    if (!(fA_A == sel_rec_ptr)) goto L79A8;
    sys_vram_write_b($A, $B, $1);
  L79DA:
    if (!g_FFFB) goto L79C5;
  L79E9:
    lord_name_out($2, no_longer_n, g?);
    show_prompt_str($2, no_longer_n, $8501);
    goto L7967;
}

word cmd_give_or_search() {
    if (!(mem[(sel_rec_ptr + $2)] >= $5)) goto L7A50;
    show_prompt($862D);
    return $FF;
    fA_B = sel_rec_ptr;
    show_prompt(send_searcher_where);
    select_lord(g?);
    fA_B = sel_rec_ptr;
    if (sel_rec_ptr) goto L7A46;
    return $FF;
  L7A46:
    draw_officer_detail(g?, sel_rec_ptr);
    if (!$FF) goto L7A82;
  L7A50:
    show_two_lords(g?, sel_rec_ptr, $1);
    confirm_dialog(that_will_cost_5_gold_nok);
    if (($FF + $A)) goto L7A68;
    return $FF;
  L7A68:
    sub_439D($5, (sel_rec_ptr + $2));
    (sel_rec_ptr + $2) = sub_56C6();
    rec_field_ne_ff(sel_rec_ptr);
    if (!(sel_rec_ptr + $2)) goto $7A0A;  /* out-of-body */
  L7A82:
    /* ldA.b[p] */
    castle_field((sel_rec_ptr + $E));
  L7A90:
    fA_A = mem[sel_rec_ptr];
    rec_field_ne_ff(sel_rec_ptr);
    if (!mem[sel_rec_ptr]) goto $7A49;  /* out-of-body */
  L7A9A:
    /* ldA.b[p] */
    /* ldA.b[p] */
  L7AA2:
    /* ldA.b[p] */
  L7AA6:
    goto L7AC0;
    /* ldA.b[p] */
    /* ldA.b[p] */
  L7AB9:
    /* ldA.b[p] */
  L7AC0:
    /* udivmod */
    fA_1 = (((fA_A + $2) + (fA_A + $3)) + (fA_A + $4));
    fA_2 = $0;
    g_00E6 = $0;
    goto L7AEE;
  L7ACA:
    if (!(g_C031 & g_FFE3)) goto L7AB9;
    mem[(fA_2 + g_FFDB)] = g_00E6;
    fA_2 = (fA_2 + 1);
    g_00E6 = (g_00E6 + 1);
  L7AEE:
    g_FFE3 = (g_FFE3 << g_FFDB);
    if ((g_00E6 >= $8)) goto L7ACA;
    if (!fA_2) goto L7B0A;
    set_flag_51F6(g_FFDB, g?);
    /* ldA.b[p] */
    fA_0 = (g_FFDB + top);
  L7B0A:
    g_FFE3 = (fC_0 * top);
    check_flag_ge($32);
    if (!(fC_0 * top)) goto L7A9A;
    check_flag_ge(g?);
    if (!((fC_0 * top) + $C)) goto L7AA2;
    if (!fA_2) goto L7AA6;
    draw_two($D, $6, $2);
    sys_palette_addr($30, $7E, $8552);
    sys_vram_setaddr_1(((fA_0 * $3C0) + $DC00), $1E, $2C);
    draw_window($6, $7, $6);
    show_prompt_str($5, mem[((fA_0 << $3C0) + $8572)], $867B);
    /* not */
    /* swapAC */
    g_C031 = (g_C031 & $8572);
    /* ldA.b[p] */
    build_unit_buffer($1A4, $F, (sel_rec_ptr + $E));
    g_00E4 = (sel_rec_ptr + $E);
    (sel_rec_ptr + $E) = pack_unit_stats($1, $1A, $1);
    (sel_rec_ptr + $E) = start_battle($6, $20);
    g_FDA2 = $0;
    if (!(g_00E4 <= $8)) goto $7B2F;  /* out-of-body */
    /* udivmod */
  L7B9D:
    g_FDA0 = $0;
    $0 = sub_544B();
    $0 = draw_map_c_wrap();
  L7BA6:
    show_prompt(give_to_whom);
    pick_unit_menu($0, g_00E4);
    fA_A = $0;
    /* ldA.b[p] */
    rec_ptr_lord((fA_A + $5));
    draw_officer_detail_b((fA_A + $5), g?);
    c0b1_name_out(g?);
    show_prompt_str((fA_A + $5), give_to_s_n);
    (fA_A + $5) = yea_nay_menu();
    if (!(fA_A + $5)) goto $7BCE;  /* out-of-body */
    ((fA_A + $5) + $B) = draw_map_panel();
    play_battle_anim($0, sel_rec_ptr);
    /* switch */
    /* op_FF */
    (((((($E + $C) + $C) + $C) + $C) + $E) + $C) = draw_map_panel($1, $6, $B);
    goto L7BA6;
}

word dispatch_action() {
    /* switch2 */
    fA_2 = fA_0;
    fA_F = (fA_0 + $D);
    (*mem[((g_FDA8 << 0) + $8706)])();
    g_FD80 = mem[((g_FDA8 << 0) + $8706)];
    return mem[((g_FDA8 << 0) + $8706)];
}
