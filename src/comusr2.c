
void entry() {
    return dispatch_action();
}

void iter_province_c039() {
    rec_ptr_c039($B);
    fA_B = $B;
    mem[$B] = $FF;
    mem[(fA_B + 1)] = $FF;
    mem[(fA_B + $3)] = $0;
    /* ldA.b[p] */
    mem[$FFFB] = (fA_B + $2);
    mem[(fA_B + $2)] = $FF;
    if (!($FFFB != $FF)) goto $6493;  /* out-of-body */
    rec_ptr_c039($4, $FFFB);
    fA_A = $FFFB;
    mem[(fA_A + $2)] = $FF;
    return $FF;
}

void notify_province_lords() {
    lord_name_out_b($FFF6, $FFF6);
    fA_B = $0;
  L6463:
    /* ldA.b[p] */
    if (((fA_B + $FFF6) == $FF)) goto L6493;
    /* ldA.b[p] */
    rec_ptr_lord((fA_B + $FFF6));
    msg_dispatch((fA_B + $FFF6), (fA_B + $FFF6));
    if (!(fA_B + $FFF6)) goto $6411;  /* out-of-body */
    return $1;
    fA_B = (fA_B + 1);
    if ((fA_B >= $8)) goto L6463;
  L6493:
    return $0;
}

void start_battle() {
    return start_battle_screen();
}

void play_battle_anim() {
    return battle_anim_seq();
}

void build_unit_buffer() {
    fA_A = $C888;
    fA_8 = $0;
  L64B2:
    fA_9 = $0;
    fA_B = $C0B1;
    goto L64E8;
  L64BA:
    /* ldA.b[p] */
    if (!((fA_B + $6) == $B)) goto $64A4;  /* out-of-body */
    /* ldA.b[p] */
    if (!(((fA_B + $7) & $D) & $F)) goto L64B2;
    fA_A = (fA_A + $2);
    /* addA   #i8 */
    mem[(fA_A + $2)] = fA_B;
    fA_8 = (fA_8 + 1);
    fA_9 = (fA_9 + 1);
    fA_B = (fA_B + $A);
    /* addA   #i8 */
  L64E8:
    if ((fA_9 >= $40)) goto L64BA;
    mem[(fA_9 >= $40)] = $0;
    return fA_8;
}

void pack_unit_stats() {
    fA_B = $C888;
    fA_7 = $FF6C;
    fA_8 = $FF6C;
    fA_9 = $FF6C;
    fA_A = $FF6C;
    mem[$FF6C] = $0;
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
    /* addA   #i8 */
    mem[(fA_7 + $2)] = fA_4;
    fA_8 = (fA_8 + $2);
    /* addA   #i8 */
    mem[(fA_8 + $2)] = fA_5;
    fA_9 = (fA_9 + $2);
    /* addA   #i8 */
    mem[(fA_9 + $2)] = fA_6;
  L6548:
    mem[fA_6] = fA_3;
    fA_B = (fA_B + $2);
    goto L6507;
    fA_5 = mem[fA_8];
    fA_4 = mem[fA_7];
    fA_7 = (fA_7 + $2);
    /* addA   #i8 */
    mem[(fA_7 + $2)] = fA_5;
    fA_8 = (fA_8 + $2);
    /* addA   #i8 */
    mem[(fA_8 + $2)] = fA_6;
    goto L6548;
    fA_5 = mem[fA_7];
    fA_7 = (fA_7 + $2);
    /* addA   #i8 */
    mem[(fA_7 + $2)] = fA_6;
    goto L6548;
    return fA_5;
    name_output($82, $C888, $FF6C);
    return $FF6C;
}

void pick_unit_menu() {
  L658F:
    if (!$FDA0) goto $6544;  /* out-of-body */
    /* ldC.w  L */
    if (!($FDA2 == 0)) goto $654A;  /* out-of-body */
    goto L65B1;
  L65B1:
    fA_A = fA_C;
    mem[$5] = fA_D;
    menu_select($0, $6, $11);
    fA_B = fA_D;
    if (!(fA_D == $FF)) goto L658F;
    return $0;
}

void resolve_defection() {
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
    rec_field_ne_ff($0);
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
    mem[$FFEF] = (fA_8 + $4);
    /* ldA.b[p] */
    if (!($FFEF > (fA_D + $4))) goto $66B5;  /* out-of-body */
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
    c0b1_name_ptr($1, $FFEE, $FFEE);
    name_output($6, $6, ($FFEE + $D));
    /* ldA.b[p] */
    mem[$FFED] = (($FFEE & $F) + $7D3A);
    check_flag_ge($FFED);
    if (!$FFED) goto L6690;
    /* ldA.b[p] */
    castle_field($7, (fA_D + $6));
    fA_7 = (fA_D + $6);
    /* ldA.b[p] */
    castle_field((fA_C + $E));
    fA_6 = (fA_C + $E);
    /* ldA.b[p] */
    /* switch2 */
    /* op_F0 */
    rec_pair_get($7, (fA_0 + $6), (fA_0 + $6));
    /* ldA.b[p] */
    mem[(fA_D + $6)] = (fA_8 + $6);
    rec_update_bits($7, (fA_8 + $6), (fA_8 + $6));
    goto L6776;
  L6706:
    show_status_msg($6, fA_0, $22);
    build_unit_label((fA_8 + $6));
    show_prompt_str((fA_8 + $6), $7D3E);
    c0b1_name_out((fA_8 + $6));
    format_print((fA_8 + $6), s_has_ndefected);
    (fA_8 + $6) = poll_cursor();
    /* ldA.b[p] */
    province_name_ptr((fA_C + $E));
    c0b1_name_out((fA_C + $E), (fA_C + $E));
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
    show_lord_info((fA_6 + $9));
  L6776:
    /* ldA.b[p] */
    lord_slot_refresh((fA_7 + $6));
    if ((fA_7 + $6)) goto L6706;
    /* ldA.b[p] */
    lord_slot_refresh((fA_C + $E));
    if ((fA_C + $E)) goto L67C3;
    show_status_msg($21);
    rec_idx_c039((fA_C + $E));
    province_name_ptr((fA_C + $E));
    c0b1_name_out((fA_C + $E), (fA_C + $E));
    show_prompt_str((fA_C + $E), $7D72);
    /* ldA.b[p] */
    province_name_ptr((fA_C + $E));
    c0b1_name_out((fA_C + $E), (fA_C + $E));
  L67BC:
    show_prompt_str((fA_C + $E), $7D92);
    (fA_C + $E) = draw_prompt_box();
  L67C3:
    return $1;
}

void redistribute_forces() {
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
    /* stA    g8 */
    /* stA    g8 */
    if (!(fC_3 < $0)) goto L688C;
  L6833:
    if (!((fC_1 - $0) < $A)) goto L6894;
    if (!(fA_2 < (fA_1 * $5))) goto L689E;
    if (!(fA_1 > $2)) goto L68A4;
    if (!$E2) goto L68A9;
    /* ldA.b[p] */
    lord_slot_refresh($8, $8, (fA_D + $E));
    if ((fA_D + $E)) goto L685C;
    /* stA    g8 */
  L685C:
    /* ldA.b[p] */
    mem[$8] = (fA_C + $E);
    /* ldA.b[p] */
    mem[$8] = (fA_D + $E);
    if (!$E0) goto L68E0;
    /* stA    g8 */
    fA_6 = $C0B1;
    goto L68BC;
  L6877:
    /* ldA.b[p] */
    if (!((fA_6 + $6) == $FFE8)) goto L6833;
    mem[(fA_6 + $6)] = $FFE9;
  L688C:
    mem[(fA_6 + $8)] = $FF;
  L6894:
    mem[(fA_6 + $9)] = $0;
    /* ldA.b[p] */
    /* switch2 */
  L689E:
    mem[$8] = fA_0;
  L68A4:
    /* op_CE */
    mem[$8] = fA_0;
  L68A9:
    set_rec_bits($8, $2, fA_0);
    mem[fA_0] = $0;
  L68B1:
    /* stA    g8 */
    fA_6 = (fA_6 + $A);
    /* addA   #i8 */
  L68BC:
    if (($E6 >= $40)) goto L6877;
    /* stA    g8 */
    fA_9 = $C331;
    goto L6932;
    rec_update_bits($9, $C331, $C331);
    goto L68B1;
  L68D7:
    /* ldA.b[p] */
  L68E0:
    if (!((fA_9 + $E) == $FFE8)) goto L6908;
    field_add_cap($64, $3, (fA_8 + $9));
    /* stA    g8 */
    /* addA   #i8 */
    fA_5 = fA_9;
    goto L6913;
  L68F7:
    /* ldA.b[p] */
    if (!(fA_5 == $15)) goto $6906;  /* out-of-body */
    name_output($4, (fA_5 == $15), $4E30);
  L6908:
    /* stA    g8 */
    fA_5 = (fA_5 + $4);
    /* addA   #i8 */
  L6913:
    if (($E4 >= $5)) goto L68F7;
    mem[(fA_9 + $E)] = $FFE9;
    show_lord_info($9, $9, $FFE9);
    /* stA    g8 */
    /* addA   #i8 */
    fA_9 = fA_9;
    /* addA   #i8 */
  L6932:
    if (($E6 >= $1E)) goto L68D7;
    lord_slot_refresh($8, $FFE9);
    if (!$FFE9) goto $69A5;  /* out-of-body */
    show_status_msg($9, $21);
    province_name_ptr($FFE8);
    show_prompt_str($FFE8, $7DB0);
    sub_5AE1($FFE8, $FFE8);
    /* ldA.b[p] */
    /* ldA.b[p] */
    mem[(fA_B + $3)] = ((fA_B + $3) | (fA_A + $3));
    iter_province_c039($FFE8);
    return $E0;
}

void assign_lord_field() {
    /* ldA.b[p] */
    castle_field(($FDA4 + $E));
    fA_A = ($FDA4 + $E);
    /* switch2 */
    /* op_99 */
    /* op_FD */
    mem[(fA_0 >= 0)] = $0;
    /* ldA.b[p] */
    mem[(fA_E + $F)] = ((fA_E + $F) & $FD);
    mem[$13] = mem[fA_A];
    mem[mem[fA_A]] = $13;
    rec_idx_lord($9, $9, $13);
    rec_field_get($9, $13, $13);
    set_rec_bits($9, $4, $13);
    return $13;
}

void draw_officer_detail() {
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_C + $E) == (fA_D + $E))) goto $6AD8;  /* out-of-body */
    show_prompt($A, $7DCC);
    return $0;
    rec_field_is_ff($0);
    if (!$0) goto $69FA;  /* out-of-body */
    show_prompt($A, $7DE9);
    return $0;
    msg_dispatch($0, $0);
    return $0;
}

void draw_officer_detail_b() {
    c0b1_name_out_b(arg);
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
    draw_unit_status((fA_9 + 1), $6, $2);
    count_by_type($6, $1, (fA_9 + 1));
    if (!(fA_9 + 1)) goto L6ABF;
    print_string($BF0, $A, $7E4B);
    goto L6B04;
    is_special_unit($10, $2, (fA_9 + 1));
    if (!(fA_9 + 1)) goto $6AE1;  /* out-of-body */
  L6AFA:
    format_print($A, mem[((fA_9 << $7E0A) + $7E02)], $7E54);
  L6B04:
    c0b1_name_out($A, $A, mem[((fA_9 << $7E0A) + $7E02)]);
    format_print(mem[((fA_9 << $7E0A) + $7E02)], $7E5B);
    format_print(mem[((fA_9 << $7E0A) + $7E02)], $7E62);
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
    /* stA    g8 */
    goto L6BFD;
  L6BCF:
    /* ldA.b[p] */
    if (!((fA_B + $3) & $FFF9)) goto $6BCD;  /* out-of-body */
  L6BE9:
    load_draw_gfx_a($F7, mem[(($F7 << $FFF9) + $7E1E)], mem[(($F7 << $7E1E) + $7E12)]);
    /* stA    g8 */
  L6BFD:
    mem[$B] = ($FFF9 << $7E12);
    if (($F7 >= $6)) goto L6BCF;
    return ($F7 >= $6);
}

void check_unit_prompt() {
    rec_valid_chk($FDA4);
    if (arg) goto L6C20;
    show_prompt($7E9F);
    return $1;
  L6C20:
    return $0;
}

void cmd_alliance() {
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
    rec_ptr_c039($0, $C, ($FDA4 + $E));
    fA_B = ($FDA4 + $E);
    if (fA_6) goto L6D76;
    /* ldA.b[p] */
    if (!((fA_B + $2) != $FF)) goto L6CDE;
    /* ldA.b[p] */
    rec_ptr_c039($2, $C, (fA_B + $2));
  L6C76:
    fA_9 = $0;
    fA_8 = $FDA4;
  L6C7B:
    show_prompt(ally_with_which_family);
    select_lord($FDA4);
    fA_8 = $FDA4;
    if ($FDA4) goto L6C8F;
    return $FF;
  L6C8F:
    msg_dispatch($FF, $FDA4);
    if (!$FF) goto $6D14;  /* out-of-body */
    /* ldA.b[p] */
  L6C9D:
    rec_ptr_c039($C, (fA_8 + $E));
    fA_A = (fA_8 + $E);
  L6CA3:
    /* ldA.b[p] */
    if (fA_A) goto L6CBD;
    rec_idx_c039(fA_A);
    province_name_ptr(fA_A);
    show_prompt_str(fA_A, $7F03);
    goto L6C7B;
  L6CBD:
    if (!fA_9) goto L6C9D;
    if (!(fC_A == $FF)) goto L6CA3;
    rec_idx_c039($C, $C, (fC_A == $FF));
    province_name_ptr((fC_A == $FF));
    show_prompt_str((fC_A == $FF), $7F2B);
    return $FF;
  L6CDE:
    /* ldA.b[p] */
    rec_ptr_c0b1((fA_A + 1));
    /* ldA.b[p] */
    rec_ptr_lord(((fA_A + 1) + $5));
    fA_8 = ((fA_A + 1) + $5);
    show_two_lords(((fA_A + 1) + $5), $FDA4, $1);
    if (!fA_9) goto L6D0F;
    rec_idx_c039($D, fA_9);
    province_name_ptr(fA_9);
    show_prompt_str(fA_9, break_alliance_with_the_n_s_);
    fA_9 = yea_nay_menu();
  L6D0F:
    if (fA_9) goto L6D16;
    return $FF;
  L6D16:
    rec_idx_c039($FF);
    province_name_ptr($FF);
    show_prompt_str($FF, ally_with_the_s_nfamily);
    $FF = yea_nay_menu();
    if ($FF) goto L6D32;
    return $FF;
  L6D32:
    if (!fA_9) goto L6D72;
    sub_5912(fA_9, fA_9, $0);
    sub_5912(fA_9, fA_9, $1);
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
    show_two_lords(((fA_A + 1) + $5), $FDA4, $1);
    /* ldA.b[p] */
    province_name_ptr((fA_B + $2));
    show_prompt_str((fA_B + $2), break_alliance_with_the_n_s__7FF9);
    (fA_B + $2) = yea_nay_menu();
    if (!(fA_B + $2)) goto L6DA5;
    sub_5912((fA_B + $2), (fA_B + $2), $0);
    rec_idx_c039($D, (fA_B + $2));
    province_name_ptr((fA_B + $2));
    show_prompt_str((fA_B + $2), $801D);
  L6DDD:
    sub_571A($0);
    return $8;
}

void cmd_negotiate() {
    /* ldA.b[p] */
    rec_ptr_c039(($FDA4 + $E));
    fA_B = ($FDA4 + $E);
    show_prompt(negotiate_what_n_defection_s);
    menu_select($B, $19, $2);
    fA_4 = ($FDA4 + $E);
    if (!(($FDA4 + $E) == $FF)) goto L6E21;
    return $FF;
    /* switch2 */
    fA_1 = fA_0;
    fA_F = fA_0;
    fA_8 = fA_0;
  L6E21:
    fA_9 = $FDA4;
  L6E25:
    show_two_lords($0, $FDA4, $1);
    show_prompt($F, $F, recruit_from_which_nterritor);
    select_lord($E, $E, $FDA4);
    fA_9 = $FDA4;
    if ($FDA4) goto L6E42;
    return $FF;
  L6E42:
    check_castle_msg($0, $FF, $FDA4);
    if ($FF) goto L6E25;
    show_two_lords($FF, $FDA4, $1);
    rec_field_is_ff($2, $FF);
    if ($FF) goto L6E66;
    rec_field_ne_ff($FF);
    if (!$FF) goto $6DE5;  /* out-of-body */
  L6E66:
    goto L6E79;
  L6E6C:
    rec_iter_c0b1($E, $8089, mem[fA_9]);
    if (mem[fA_9]) goto L6E88;
  L6E79:
    show_prompt($8098);
    goto L6E25;
    rec_valid_chk(mem[fA_9]);
    if (mem[fA_9]) goto L6E6C;
  L6E88:
    fA_8 = mem[fA_9];
    rec_valid_chk(mem[fA_9]);
    if (!mem[fA_9]) goto $6E67;  /* out-of-body */
    /* ldA.b[p] */
    build_unit_buffer($E, $4, (fA_9 + $E));
    fA_5 = (fA_9 + $E);
    (fA_9 + $E) = pack_unit_stats();
    (fA_9 + $E) = start_battle();
    mem[$FDA2] = $0;
    if (!(fA_5 <= $8)) goto $6E60;  /* out-of-body */
    /* udivmod */
  L6EB5:
    mem[$E] = $0;
    $0 = sub_544B();
    show_prompt(recruit_whom);
    pick_unit_menu($1, $0);
    fA_8 = $0;
    play_battle_anim($0, $FDA4);
    if (!fA_8) goto L6EF9;
    fA_8 = draw_map_c_wrap($E);
    draw_officer_detail_b(fA_8, fA_8);
    confirm_dialog(recruit_this_person_n);
    if (!fA_8) goto $6EE6;  /* out-of-body */
    fA_8 = draw_map_panel($E);
    resolve_defection(fA_8, $FDA4);
    /* stA    g8 */
    if (!$EB) goto $6EFE;  /* out-of-body */
  L6EF9:
    goto L6F07;
    $21 = draw_map_panel($F);
    goto L6E25;
  L6F07:
    show_status_msg($22);
    if (!$EB) goto $6F27;  /* out-of-body */
  L6F1A:
    c0b1_name_out($F, refused, refused);
    show_prompt_str(refused, $80DA);
    sub_571A($0);
    return $A;
}

void cmd_sabotage() {
    fA_A = $FDA4;
    show_prompt(sabotage_which_territory);
    select_lord($FDA4);
    fA_A = $FDA4;
    if ($FDA4) goto L6FCA;
    return $FF;
  L6FCA:
    draw_officer_detail($FF, $FDA4);
    if (!$FF) goto $6F8A;  /* out-of-body */
    show_two_lords($FF, $FDA4, $1);
    confirm_dialog($F, $63A6);
    if ($FF) goto L6FEC;
    return $FF;
  L6FEC:
    /* ldA.b[p] */
    rec_ptr_c039(($FDA4 + $E));
    fA_B = ($FDA4 + $E);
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
    rec_field_ne_ff($FDA4);
    fA_4 = $1;
    rec_field_ne_ff($1);
    fA_3 = $1;
    if (!fA_4) goto $7056;  /* out-of-body */
    /* ldA.b[p] */
    castle_field(($FDA4 + $E));
  L7036:
    fA_9 = mem[$FDA4];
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
    /* addA   #i8 */
    sub_44BC((((fA_8 + $2) + (fA_8 + $3)) + $0), (((fA_8 + $2) + (fA_8 + $3)) + $0));
    if (!(fA_7 <= (((fA_8 + $2) + (fA_8 + $3)) + $0))) goto $7086;  /* out-of-body */
    set_flag_51F6($4);
    /* switch */
    ((fA_0 / (((fA_8 + $2) + (fA_8 + $3)) + $0)) + $0) = sub_C970();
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

void resolve_annexation() {
    lord_name_out_b($C773, arg);
    fA_B = $0;
  L7146:
    /* ldA.b[p] */
    if (((fA_B + $C773) == $FF)) goto L7178;
    /* ldA.b[p] */
    rec_idx_lord((fA_B + $C773), (fA_B + $C773));
    if (!((fA_B + $C773) == top)) goto $71D2;  /* out-of-body */
    msg_dispatch((((fA_B + $C773) == top) + $1), (((fA_B + $C773) == top) + $1));
    if (!(((fA_B + $C773) == top) + $1)) goto $71DB;  /* out-of-body */
    return $1;
    fA_B = (fA_B + 1);
    if ((fA_B >= $8)) goto L7146;
  L7178:
    return $0;
}

void cmd_plunder() {
    notify_province_lords($FDA4);
    if (arg) goto L7194;
    show_prompt($81A4);
    return $FF;
  L7194:
    fA_B = $FDA4;
    goto L71A2;
    show_prompt($81E0);
  L71A2:
    show_prompt(plunder_which_territory);
    select_lord($FDA4);
    fA_B = $FDA4;
    if ($FDA4) goto L71B6;
    return $FF;
  L71B6:
    resolve_annexation($FF, $FDA4);
    if (!$FF) goto $715B;  /* out-of-body */
    show_two_lords(($FF + $1), $FDA4, $1);
    confirm_dialog($63A6);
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
    castle_field(($FDA4 + $E));
    fA_A = ($FDA4 + $E);
    rec_field_ne_ff($FDA4);
    if (!($FDA4 + $E)) goto $721C;  /* out-of-body */
    /* ldA.b[p] */
    castle_field(($FDA4 + $E));
    fA_9 = ($FDA4 + $E);
  L720E:
    /* ldA.b[p] */
  L7214:
    /* ldA.b[p] */
    goto L7227;
    fA_9 = mem[$FDA4];
    /* ldA.b[p] */
    /* ldA.b[p] */
  L7227:
    fA_5 = ((fA_9 + $2) + (fA_9 + $3));
    rec_field_ne_ff(((fA_9 + $3) >> $1), ((fA_9 + $2) + (fA_9 + $3)));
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
    show_prompt_str(((fC_6 + (fA_8 + $3)) + $2), ((fC_6 + (fA_8 + $3)) + $2), $820C);
    stat_add_cap_w($3E7, ((fC_6 + (fA_8 + $3)) + $2), ($FDA4 + $2));
    stat_add_cap_w($3E7, ($FDA4 + $2), ($FDA4 + $4));
    set_flag_51F6($3);
    field_sub(($FDA4 + $4), (fA_A + $9));
    sub_439D((fA_A + $9), (fA_B + $2));
    sub_439D((fA_B + $2), (fA_B + $4));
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

void map_scroll_fx() {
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

void redraw_map() {
    arg = draw_layers_wrap_a();
    draw_map_units_b($1);
    arg = load_draw_map_gfx();
    draw_map_units_a($1);
    return arg;
}

void draw_view_panel() {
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

void draw_view_panel_b() {
    /* ldA.b[p] */
    mem[$FFFD] = (fA_C + $E);
    /* stA    g8 */
    /* stA    g8 */
    fA_B = $C331;
    goto L7392;
  L7375:
    /* ldA.b[p] */
    if (!((fA_B + $E) == $FFFD)) goto $7306;  /* out-of-body */
    /* stA    g8 */
    /* stA    g8 */
    /* addA   #i8 */
    fA_B = fA_B;
    /* addA   #i8 */
  L7392:
    if (($FB >= $1E)) goto L7375;
    ($FB >= $1E) = redraw_map();
    if (!($F9 == $1)) goto $734B;  /* out-of-body */
  L73AA:
    province_name_ptr($73, $F9, $FFFD);
    format_print($FFFD, $825E);
    /* stA    g8 */
  L73C0:
    draw_cursor_sprite(mem[(($FB << $1) + $824E)], $1, ((($FB << $824E) << $824E) + $5));
    /* stA    g8 */
    if (($FB >= $5)) goto L73C0;
  L73E0:
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    fA_B = $C331;
    goto L7499;
  L73F0:
    /* ldA.b[p] */
    if (!((fA_B + $E) == $FFFD)) goto L7467;
    rec_field_ne_ff((((fA_B + $E) == $FFFD) + $4));
    if (!(((fA_B + $E) == $FFFD) + $4)) goto $740B;  /* out-of-body */
    goto L7415;
    rec_valid_chk($2);
    if (!$2) goto L7423;
  L7415:
    /* stA    g8 */
    set_word_51F2($F7, $2);
  L7423:
    /* ldA.b[p] */
    /* ldA.b[p] */
    format_print(mem[(fA_B + $2)], ($FB + 1), $8274);
    draw_cursor_sprite(mem[(($F5 << $FFFD) + $8258)], $F7, $19);
    /* ldA.b[p] */
    if (!((fA_B + $F) & $2)) goto $74B5;  /* out-of-body */
    draw_cursor_sprite($10, $F7, $1C);
    /* stA    g8 */
    /* swapAC */
  L7467:
    /* stA    g8 */
    if (($F9 == $A)) goto L7480;
    if (!($FB == $1D)) goto $7407;  /* out-of-body */
    if (!$F9) goto $740C;  /* out-of-body */
  L7480:
    ($F9 + $4) = draw_view_panel((fA_B + $9), (fA_B + $8), mem[(fA_B + $4)]);
    if (($F9 + $4)) goto L7487;
    return ($F9 + $4);
  L7487:
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    /* addA   #i8 */
    fA_B = fA_B;
    /* addA   #i8 */
  L7499:
    if (($FB >= $1E)) goto L73F0;
    goto L73E0;
}

void draw_view_panel_c() {
    /* ldA.b[p] */
    mem[$FFFB] = (fA_C + $E);
    build_unit_buffer($F, $FFFB);
    fA_6 = $FFFB;
    $FFFB = pack_unit_stats();
    $FFFB = redraw_map();
    if (!(fA_6 == $1)) goto $748F;  /* out-of-body */
  L74CE:
    province_name_ptr(people, people, $FFFB);
    format_print($FFFB, $82A2);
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
    /* addA   #i8 */
    fA_B = mem[(fA_A + $2)];
    count_by_type(mem[(fA_A + $2)]);
    if (!mem[(fA_A + $2)]) goto L757F;
  L7517:
    mem[$FFFA] = $0;
    set_word_51F2($0, $3);
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    c0b1_name_out((fA_B + $3), (fA_B + $2), (fA_B + $2));
    format_print((fA_B + $4), (fA_B + $2), $82C5);
    draw_cursor_sprite(mem[(($FFFA << $3) + $829A)], mem[(($FFFA << $3) + $829A)], $1A);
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
    /* stA    g8 */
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

void view_land_data() {
    /* ldA.b[p] */
    build_unit_buffer($F, (fA_C + $E));
    fA_9 = (fA_C + $E);
    (fA_C + $E) = pack_unit_stats();
    (fA_C + $E) = start_battle();
    (fA_C + $E) = draw_map_c_wrap();
    mem[$FDA2] = $0;
    if (!(fA_9 <= $8)) goto $7580;  /* out-of-body */
    /* udivmod */
  L75C5:
    mem[$FDA0] = $0;
    $0 = sub_544B();
  L75CB:
    show_prompt(view_whom);
    pick_unit_menu($1, $0);
    fA_7 = $0;
    if ($0) goto L75E8;
    play_battle_anim($0, $FDA4);
    $0 = draw_map_panel();
    return $0;
  L75E8:
    mem[$5202] = $1;
    draw_officer_detail_b($1, $1);
    goto L75CB;
}

void view_units_map() {
    arg = draw_map_c_wrap();
    sub_537A($1, $1, arg);
    fA_A = arg;
    if (fA_A) goto L7611;
    show_prompt($82E7);
    return fA_A;
  L7611:
    fA_A = start_battle();
    mem[$FDA2] = $0;
    if (!(fA_A <= $8)) goto $7642;  /* out-of-body */
    /* udivmod */
  L7626:
    mem[$FDA0] = $0;
    $0 = sub_54CB();
  L762C:
    show_prompt(view_which_one);
    sub_5595($0);
    fA_B = $0;
    if ($0) goto L7648;
    play_battle_anim($0, $FDA4);
    $0 = draw_map_panel();
    return $0;
  L7648:
    mem[$5202] = $1;
    sub_5611($1);
    goto L762C;
}

void cmd_view() {
    fA_B = $FDA4;
    fA_A = $FDA4;
    show_prompt(view_which_territory);
    select_lord($FDA4);
    fA_B = $FDA4;
    if ($FDA4) goto L768A;
    show_two_lords($0, $FDA4, $1);
    /* ldC.w  L */
    if (!(fA_A != 0)) goto $7604;  /* out-of-body */
    draw_unit_panel($FDA4);
    return $FF;
  L768A:
    if (!(fC_A != 0)) goto $762D;  /* out-of-body */
    show_two_lords(((fC_A != 0) + $6), $FDA4, $1);
    draw_unit_panel(((fC_A != 0) + $6));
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
    rec_field_is_ff($4, $0, (fC_E + $7));
    if (!(fC_E + $7)) goto L76B9;
    goto L76FE;
  L76DD:
    goto L76FE;
    view_land_data($834E, $835D, ((fC_E + $7) + $6));
    goto L7702;
    rec_field_is_ff(((fC_E + $7) + $6));
    if (((fC_E + $7) + $6)) goto L76DD;
    draw_view_panel_c(((fC_E + $7) + $6));
    goto L7702;
  L76FB:
  L76FE:
    show_prompt($836C);
  L7702:
    show_two_lords(((fC_E + $7) + $6), $FDA4, $1);
    goto L76A0;
    rec_field_is_ff(((fC_E + $7) + $6));
    if (((fC_E + $7) + $6)) goto L76FB;
    draw_view_panel_b(((fC_E + $7) + $6));
    goto L7702;
}

void cmd_appoint_ruler() {
    arg = check_unit_prompt();
    if (!arg) goto L7787;
    return $FF;
    /* ldA.b[p] */
    mem[$FFF1] = ($FDA4 + $E);
    castle_field($FFF1);
    fA_6 = $FFF1;
    /* stA    g8 */
    /* stA    g8 */
    fA_9 = $C331;
    goto L778A;
  L7764:
    /* ldC.w  L */
    if (!(fA_9 != 0)) goto $77E9;  /* out-of-body */
    /* ldA.b[p] */
    if (!((fA_9 + $E) == $FFF1)) goto L77F5;
    /* stA    g8 */
    goto L7792;
    /* stA    g8 */
    /* addA   #i8 */
  L7787:
    fA_9 = fA_9;
    /* addA   #i8 */
  L778A:
    if (($EF >= $1E)) goto L7764;
  L7792:
    if ($E5) goto L77A2;
    show_prompt($83B2);
    return $FF;
  L77A2:
    fA_B = $FDA4;
  L77A6:
    show_two_lords($0, $FDA4, $1);
    fA_7 = $0;
    fA_8 = $0;
    show_prompt(which_territory);
    select_lord($0);
    fA_B = $0;
    if ($0) goto L77C6;
    return $FF;
  L77C6:
    check_castle_msg($FF, $FDA4);
    if (!$FF) goto $7776;  /* out-of-body */
    /* ldC.w  L */
    if ((fA_B == $1E)) goto L77A6;
    draw_unit_panel((fA_B == $1E));
    fA_8 = mem[fA_B];
  L77E1:
    show_two_lords($0, mem[fA_B], $1);
    show_prompt(who_shall_rule_n_you_lord_va);
  L77F5:
    menu_select($6, $19, $2);
    /* stA    g8 */
    if (!(mem[fA_B] == $FF)) goto L780B;
  L7804:
    draw_unit_panel($3, $0, $FDA4);
    goto L77A6;
  L780B:
    if ($E9) goto L782E;
    if (fA_8) goto L782E;
    goto L7827;
  L781A:
    rec_iter_c0b1($8407, fA_8);
    /* stA    g8 */
    if (fA_8) goto L7835;
  L7827:
    show_prompt($8429);
    goto L77E1;
  L782E:
    if (($E9 == $2)) goto L781A;
  L7835:
    fA_A = $FDA4;
    /* stA    g8 */
    if (!($E9 == $1)) goto $77D4;  /* out-of-body */
    fA_A = fA_B;
  L7845:
    show_prompt(which_lord_shall_rule);
    select_lord(fA_B);
    fA_A = fA_B;
    if (!fA_B) goto $77D8;  /* out-of-body */
    check_castle_msg((fA_B + $8), $FDA4);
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
    /* stA    g8 */
    if (!fA_A) goto L7868;
    show_two_lords((fA_A + $7), (fA_A + $7), $1);
    goto L78E2;
    if (!($E9 == $2)) goto $787A;  /* out-of-body */
    /* ldA.b[p] */
    build_unit_buffer($4, (fA_6 + $6));
    /* stA    g8 */
  L78A4:
    (fA_6 + $6) = start_battle();
    mem[$FDA2] = $0;
    if (!($E7 <= $8)) goto $786B;  /* out-of-body */
    /* udivmod */
  L78BB:
    mem[$FDA0] = $0;
    $0 = sub_544B();
    show_prompt(who_shall_rule);
    pick_unit_menu($1, $E7);
    fA_7 = $0;
    if ($0) goto L78DC;
  L78D3:
  L78D4:
    play_battle_anim($0, $0);
    goto L77E1;
  L78DC:
    play_battle_anim($0, $0);
  L78E2:
    if (!$E5) goto L78D3;
  L78F0:
    confirm_dialog($63A6);
    if (!$63A6) goto $78D8;  /* out-of-body */
    assign_lord_field(($63A6 + $7), ($63A6 + $7), $E9);
    draw_unit_panel(($63A6 + $7), ($63A6 + $7), ($63A6 + $7));
    if (!$E9) goto $791D;  /* out-of-body */
  L7915:
    lord_name_out(direct_rule, direct_rule);
    show_prompt_str(direct_rule, $84A7);
    draw_unit_panel($FDA4);
    if (!$E5) goto L78D4;
    sub_571A($0);
    return $8;
}

void cmd_entrust_territory() {
    show_prompt(which_one_n_entrust_cancel);
    menu_select($9, $19, $2);
    fA_B = arg;
    if (!(arg == $FF)) goto L79A9;
    return $FF;
    if (!fA_B) goto $79B9;  /* out-of-body */
  L7960:
    mem[$0] = $2;
    fA_A = $FDA4;
  L7967:
    show_prompt($2, which_territory_84F0);
    select_lord($FDA4);
    fA_A = $FDA4;
    if ($FDA4) goto L797B;
    return $FF;
  L797B:
    check_castle_msg($FF, $FDA4);
    if (!$FF) goto $79EC;  /* out-of-body */
    rec_valid_chk(($FF + $9));
  L798B:
    if (($FF + $9)) goto L7967;
    /* ldA.b[p] */
  L7995:
    if (!(((fA_A + $F) & $2) != $FFFB)) goto L7995;
    if (!$FFFB) goto $795E;  /* out-of-body */
    /* ldA.b[p] */
  L79A8:
  L79A9:
    mem[(fA_A + $F)] = ((fA_A + $F) | $2);
    /* ldC.w  L */
    if (!(fA_A == $2)) goto L798B;
    draw_cursor_sprite($10, $A, $B);
    goto L79DA;
    /* ldA.b[p] */
  L79C5:
    mem[(fA_A + $F)] = ((fA_A + $F) & $FD);
    /* ldC.w  L */
    if (!(fA_A == $FD)) goto L79A8;
    sys_vram_write_b($A, $B, $1);
  L79DA:
    if (!$FFFB) goto L79C5;
  L79E9:
    lord_name_out($2, no_longer_n, no_longer_n);
    show_prompt_str($2, no_longer_n, $8501);
    goto L7967;
}

void cmd_give_or_search() {
    if (!(mem[($FDA4 + $2)] >= $5)) goto L7A50;
    show_prompt($862D);
    return $FF;
    fA_B = $FDA4;
    show_prompt(send_searcher_where);
    select_lord($FDA4);
    fA_B = $FDA4;
    if ($FDA4) goto L7A46;
    return $FF;
  L7A46:
    draw_officer_detail($FF, $FDA4);
    if (!$FF) goto L7A82;
  L7A50:
    show_two_lords(($FF + $A), $FDA4, $1);
    confirm_dialog(that_will_cost_5_gold_nok);
    if (($FF + $A)) goto L7A68;
    return $FF;
  L7A68:
    sub_439D($5, ($FDA4 + $2));
    ($FDA4 + $2) = sub_56C6();
    rec_field_ne_ff($FDA4);
    if (!($FDA4 + $2)) goto $7A0A;  /* out-of-body */
  L7A82:
    /* ldA.b[p] */
    castle_field(($FDA4 + $E));
  L7A90:
    fA_A = mem[$FDA4];
    rec_field_ne_ff($FDA4);
    if (!mem[$FDA4]) goto $7A49;  /* out-of-body */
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
    /* stA    g8 */
    goto L7AEE;
  L7ACA:
    if (!($C031 & $FFE3)) goto L7AB9;
    mem[(fA_2 + $FFDB)] = $E6;
    fA_2 = (fA_2 + 1);
    /* stA    g8 */
  L7AEE:
    mem[$FFE3] = ($FFE3 << $FFDB);
    if (($E6 >= $8)) goto L7ACA;
    if (!fA_2) goto L7B0A;
    set_flag_51F6($FFDB, $FFDB);
    /* ldA.b[p] */
    fA_0 = ($FFDB + top);
  L7B0A:
    mem[$FFE3] = (fC_0 * top);
    check_flag_ge($32);
    if (!(fC_0 * top)) goto L7A9A;
    check_flag_ge(((fC_0 * top) + $C));
    if (!((fC_0 * top) + $C)) goto L7AA2;
    if (!fA_2) goto L7AA6;
    draw_two($D, $6, $2);
    sys_palette_addr($30, $7E, $8552);
    /* addA   #i16 */
    sys_vram_setaddr_1((fA_0 * $3C0), $1E, $2C);
    draw_window($6, $7, $6);
    show_prompt_str($5, mem[((fA_0 << $3C0) + $8572)], $867B);
    /* not */
    /* swapAC */
    mem[$1A4] = ($C031 & $8572);
    /* ldA.b[p] */
    build_unit_buffer($1, $F, ($FDA4 + $E));
    /* stA    g8 */
    ($FDA4 + $E) = pack_unit_stats($20, $1, $1A);
    ($FDA4 + $E) = start_battle($6);
    mem[$FDA2] = $0;
    if (!($E4 <= $8)) goto $7B2F;  /* out-of-body */
    /* udivmod */
  L7B9D:
    mem[$FDA0] = $0;
    $0 = sub_544B();
    $0 = draw_map_c_wrap();
  L7BA6:
    show_prompt(give_to_whom);
    pick_unit_menu($0, $E4);
    fA_A = $0;
    /* ldA.b[p] */
    rec_ptr_lord((fA_A + $5));
    draw_officer_detail_b((fA_A + $5), (fA_A + $5));
    c0b1_name_out((fA_A + $5));
    show_prompt_str((fA_A + $5), give_to_s_n);
    (fA_A + $5) = yea_nay_menu();
    if (!(fA_A + $5)) goto $7BCE;  /* out-of-body */
    ((fA_A + $5) + $B) = draw_map_panel();
    play_battle_anim($0, $FDA4);
    /* switch */
    /* op_FF */
    (((((($E + $C) + $C) + $C) + $C) + $E) + $C) = draw_map_panel($1, $6, $B);
    goto L7BA6;
}

void dispatch_action() {
    /* switch2 */
    fA_2 = fA_0;
    fA_F = (fA_0 + $D);
    (*mem[(($FDA8 << 0) + $8706)])();
    mem[fA_0] = mem[(($FDA8 << 0) + $8706)];
    return mem[(($FDA8 << 0) + $8706)];
}
