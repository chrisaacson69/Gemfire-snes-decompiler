
void entry() {
    return ai_turn_main();
}

void compute_c771_flag() {
    sub_5767(arg, $FDA4, $1);
    sub_5767($0, $13, $0);
    mem[mem[($13 + $4)]] = $1;
    return $1;
}

void field_accum_cap999() {
    sub_439D((fA_C << 0), ($FDA4 + $2));
    stat_add_cap_w($3E7, ($FDA4 + $2), ($FDA4 + $6));
    return ($FDA4 + $6);
}

void apply_field_growth() {
    rec_field_ne_ff($FDA4);
    fA_9 = arg;
    if (!fA_9) goto $64D6;  /* out-of-body */
    /* ldA.b[p] */
    castle_field($4, ($FDA4 + $E));
  L6476:
    fA_B = mem[$FDA4];
    if (!fA_9) goto $63FD;  /* out-of-body */
    /* ldA.b[p] */
    goto L6486;
    /* ldA.b[p] */
  L6486:
    fA_A = (fA_B + $2);
    /* udivmod */
    field_add_cap($64, (fA_A + 1), ($FDA4 + $9));
    sub_439D($4, $A, ($FDA4 + $2));
    return ($FDA4 + $2);
}

void apply_field_growth_b() {
    rec_field_ne_ff($FDA4);
    fA_9 = arg;
    if (!fA_9) goto $6474;  /* out-of-body */
    /* ldA.b[p] */
    castle_field($4, ($FDA4 + $E));
  L64C5:
    fA_B = mem[$FDA4];
    if (!fA_9) goto $649B;  /* out-of-body */
    /* ldA.b[p] */
    goto L64D5;
    /* ldA.b[p] */
  L64D5:
    fA_A = (fA_B + $2);
    /* udivmod */
    field_add_cap($64, (fA_A + 1), ($FDA4 + $A));
    sub_439D($4, $A, ($FDA4 + $2));
    return ($FDA4 + $2);
}

void scale_stat_ratio7568() {
    if (!fA_C) goto $64FC;  /* out-of-body */
  L6506:
    fA_B = ($FDA4 + $4);
    if (!fA_C) goto $651C;  /* out-of-body */
  L6516:
    fA_A = ($FDA4 + $2);
    sub_439D($5, ($FDA4 + $2), ($FDA4 + $2));
    /* udivmod */
    stat_add_cap_w($3E7, (fC_D * $7568), (fC_D * $7568));
    return (fC_D * $7568);
}

void develop_castle_stat() {
    rec_field_ne_ff($FDA4);
    fA_9 = arg;
    if (!fA_9) goto L65A2;
    /* ldA.b[p] */
    castle_field($5, ($FDA4 + $E));
  L655C:
    fA_B = mem[$FDA4];
    /* ldA.b[p] */
    if (!(($FDA4 + $8) == $64)) goto $65E1;  /* out-of-body */
    check_flag_ge($5, $5A);
    if (!(($FDA4 + $8) == $64)) goto $651F;  /* out-of-body */
    goto L65AA;
    if (!fA_9) goto $6503;  /* out-of-body */
    /* ldA.b[p] */
    goto L6589;
    /* ldA.b[p] */
  L6589:
    mem[$5] = (fA_B + $4);
    /* ldA.b[p] */
    /* udivmod */
    /* udivmod */
    mem[$1] = ((fA_C + $7574) * $FFFD);
  L65A2:
  L65AA:
    field_add_cap($64, $FFFC, ($FDA4 + $8));
    /* ldA.b[p] */
    sub_439D($C8, (fA_C + $7574), ($FDA4 + $4));
    return ($FDA4 + $4);
}

void accum_two_fields_cap999() {
    sub_439D(arg, (fA_C + $2));
    sub_439D((fA_C + $2), (fA_C + $4));
    stat_add_cap_w($3E7, (fA_C + $4), (fA_D + $2));
    stat_add_cap_w($3E7, (fA_D + $2), (fA_D + $4));
    return (fA_D + $4);
}

void castle_field_cmp() {
    /* ldA.b[p] */
    rec_ptr_c039((fA_C + $E));
    fA_B = (fA_C + $E);
    /* ldA.b[p] */
    rec_ptr_c039((fA_D + $6));
    fA_A = (fA_D + $6);
    /* ldA.b[p] */
    if (fA_B) goto L660A;
    return $0;
  L660A:
    rec_field_ne_ff($0);
    if (!$0) goto L6634;
    /* ldA.b[p] */
    castle_field($6, (fA_C + $E));
    fA_8 = (fA_C + $E);
    /* ldA.b[p] */
    goto L6629;
    fA_8 = mem[fA_C];
    /* ldA.b[p] */
  L6629:
    mem[$FFEF] = (fA_8 + $4);
    /* ldA.b[p] */
  L6634:
    if (!($FFEF > (fA_D + $4))) goto L6671;
    return $0;
    /* ldA.b[p] */
    castle_field($6, (fA_C + $E));
    fA_7 = (fA_C + $E);
    /* ldA.b[p] */
    /* ldA.b[p] */
  L664C:
    /* ldA.b[p] */
    fA_5 = (((fA_7 + $2) + (fA_7 + $3)) + (fA_7 + $4));
    /* ldA.b[p] */
    castle_field((fA_D + $6));
    fA_7 = (fA_D + $6);
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_4 = (((fA_7 + $2) + (fA_7 + $3)) + (fA_7 + $4));
    if (!(fC_4 > (fA_7 + $4))) goto $66E5;  /* out-of-body */
  L6671:
    return $0;
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_D + $8) == (fA_D + $6))) goto $6601;  /* out-of-body */
    return $0;
    c0b1_name_ptr($1, $FFEE, $FFEE);
    name_output($6, $6, ($FFEE + $D));
    /* ldA.b[p] */
    mem[$FFED] = (($FFEE & $F) + $7578);
    check_flag_ge($FFED);
    if (!$FFED) goto L664C;
    /* ldA.b[p] */
    castle_field($7, (fA_D + $6));
    fA_7 = (fA_D + $6);
    /* ldA.b[p] */
    castle_field((fA_C + $E));
    fA_6 = (fA_C + $E);
    /* ldA.b[p] */
    /* switch2 */
    /* op_CE */
    rec_pair_get($7, fC_C, fC_C);
    /* ldA.b[p] */
    mem[(fA_D + $6)] = (fA_8 + $6);
    rec_update_bits($7, (fA_8 + $6), (fA_8 + $6));
    goto L6754;
  L66E4:
    show_status_msg($6, $22);
    build_unit_label((fA_8 + $6));
    show_prompt_str((fA_8 + $6), $757C);
    c0b1_name_out((fA_8 + $6));
    format_print((fA_8 + $6), s_has_ndefected);
    (fA_8 + $6) = poll_cursor();
    /* ldA.b[p] */
    province_name_ptr((fA_C + $E));
    c0b1_name_out((fA_C + $E), (fA_C + $E));
    goto L679A;
    /* ldA.b[p] */
    mem[(fA_D + $6)] = (fA_8 + $6);
    /* ldA.b[p] */
    rec_ptr_lord((fA_C + $E), $7592, (fA_D + $5));
    fA_9 = (fA_D + $5);
    /* ldA.b[p] */
    mem[(fA_9 + $E)] = (fA_C + $E);
    /* ldA.b[p] */
    mem[(fA_9 + $F)] = ((fA_9 + $F) & $FD);
    field_sub($3, (fA_7 + $9));
    field_add_cap($64, $3, (fA_6 + $9));
    show_lord_info((fA_6 + $9));
  L6754:
    /* ldA.b[p] */
    lord_slot_refresh((fA_7 + $6));
    if ((fA_7 + $6)) goto L66E4;
    /* ldA.b[p] */
    lord_slot_refresh((fA_C + $E));
    if ((fA_C + $E)) goto L67A1;
    show_status_msg($21);
    rec_idx_c039((fA_C + $E));
    province_name_ptr((fA_C + $E));
    c0b1_name_out((fA_C + $E), (fA_C + $E));
    show_prompt_str((fA_C + $E), $75B0);
    /* ldA.b[p] */
    province_name_ptr((fA_C + $E));
    c0b1_name_out((fA_C + $E), (fA_C + $E));
  L679A:
    show_prompt_str((fA_C + $E), $75D0);
    (fA_C + $E) = draw_prompt_box();
  L67A1:
    return $1;
}

void ai_muster_and_allocate() {
    fA_A = $0;
  L67AC:
    if (!mem[$FDA4]) goto $6770;  /* out-of-body */
    /* ldA.b[p] */
    /* udivmod */
    /* swapAC */
    fA_A = (fA_A + $5);
    fA_8 = $0;
    /* addA   #i8 */
    fA_B = $FDA4;
    goto L67E5;
  L67C9:
    /* ldA.b[p] */
    if (!((fA_B + $3) == $1)) goto L67AC;
    /* ldA.b[p] */
    unit_field_set($7, $7, fA_B);
    /* swapAC */
    fA_A = (fA_A + $1);
    fA_8 = (fA_8 + 1);
    fA_B = (fA_B + $4);
    /* addA   #i8 */
  L67E5:
    if ((fA_8 >= $5)) goto L67C9;
    /* udivmod */
    fA_9 = mem[($FDA4 + $6)];
    if (!(fC_A >= $A)) goto $6809;  /* out-of-body */
    if (!(fC_9 >= $A)) goto L6813;
    mem[$8] = $0;
    return $1;
  L6813:
    if (!(fC_A >= $A)) goto $6833;  /* out-of-body */
    mem[$8] = $1;
    return $1;
    if (!(fC_9 >= $A)) goto $6853;  /* out-of-body */
    mem[$8] = $2;
    return $1;
    return $0;
}

void ai_score_and_select_max() {
    fA_8 = $0;
    /* ldA.b[p] */
    if (!(($FDA4 + $8) >= $4B)) goto L688F;
    fA_8 = (fA_8 + 1);
    mem[((((fA_8 + 1) - 1) << $4B) + $FFFA)] = $3;
    /* ldA.b[p] */
    if (!(($FDA4 + $9) >= $4B)) goto $68C1;  /* out-of-body */
    fA_8 = (fA_8 + 1);
    mem[((((fA_8 + 1) - 1) << $4B) + $FFFA)] = $4;
    /* ldA.b[p] */
    if (!(($FDA4 + $A) >= $4B)) goto $67F3;  /* out-of-body */
    fA_8 = (fA_8 + 1);
    mem[((((fA_8 + 1) - 1) << $4B) + $FFFA)] = $6;
    if (!fA_8) goto $681B;  /* out-of-body */
    set_flag_51F6($8, $FFFA, $FFFA);
  L688F:
    mem[$8] = mem[(($FFFA << $FFFA) + $8)];
    return $1;
    return $0;
}

void ai_eval_lord_list() {
    fA_7 = $0;
  L68A3:
    if (!(mem[($FDA4 + $6)] >= $12C)) goto L68A3;
    lord_name_out_b($8, $C773, $FDA4);
  L68B7:
    fA_6 = $0;
  L68BC:
    /* ldA.b[p] */
    if (!((fA_6 + $C773) != $FF)) goto L68BC;
    /* ldA.b[p] */
    rec_ptr_lord($8, (fA_6 + $C773));
    fA_B = (fA_6 + $C773);
    msg_dispatch((fA_6 + $C773), $FDA4);
    if (!(fA_6 + $C773)) goto L6910;
    if (!(mem[($FDA4 + $6)] >= mem[(fA_B + $6)])) goto L691E;
    fA_7 = (fA_7 + 1);
    mem[((((fA_7 + 1) - 1) << mem[(fA_B + $6)]) + $FFF8)] = $5;
    calc_c_loop($9, $1, $FDA4);
    if ($5) goto L691F;
    fA_7 = (fA_7 + 1);
  L6910:
    mem[((((fA_7 + 1) - 1) << $FFF8) + $FFF8)] = $7;
    fA_7 = (fA_7 + 1);
  L691E:
    mem[((((fA_7 + 1) - 1) << $FFF8) + $FFF8)] = $8;
  L691F:
    if (!fA_7) goto $695C;  /* out-of-body */
    set_flag_51F6($9, $FFF8, $FFF8);
    mem[$FDD0] = mem[(($FFF8 << $FFF8) + $9)];
    return $1;
    goto L68B7;
    return $0;
}

void ai_select_lord_min() {
    lord_name_out_b($C773, $FDA4);
    /* stA    g8 */
    fA_A = $3E7;
    goto L69AA;
  L6956:
    mem[$FDD0] = $9;
    mem[$FDD2] = fA_9;
    return $1;
  L6960:
    /* ldA.b[p] */
    rec_ptr_lord(($E6 + $C773));
    fA_B = ($E6 + $C773);
    msg_dispatch(($E6 + $C773), $FDA4);
    if (!($E6 + $C773)) goto $691E;  /* out-of-body */
    sub_44BC($A, $F, mem[(fA_B + $6)]);
    if (!(mem[($FDA4 + $6)] <= mem[(fA_B + $6)])) goto $6933;  /* out-of-body */
    if (!(fA_A <= mem[(fA_B + $6)])) goto $693D;  /* out-of-body */
    fA_A = mem[(fA_B + $6)];
    /* ldA.b[p] */
    fA_9 = (($E6 + $C773) + 1);
    /* stA    g8 */
  L69AA:
    /* stA    g8 */
    /* ldA.b[p] */
    if ((($E6 + $C773) != $FF)) goto L6960;
    if ($E4) goto L6956;
    fA_9 = $0;
    /* stA    g8 */
    goto L6A1D;
  L69C8:
    if (!fA_9) goto L69FD;
    mem[$A] = $A;
    set_flag_51F6($9, $FFE8, $FFE8);
    mem[$9] = mem[(($FFE8 << $FF) + $9)];
    return $1;
  L69E2:
    /* ldA.b[p] */
    rec_ptr_lord(($E6 + $C773));
    fA_B = ($E6 + $C773);
    msg_dispatch(($E6 + $C773), $FDA4);
    if (!($E6 + $C773)) goto $69F6;  /* out-of-body */
    /* stA    g8 */
  L69FD:
    rec_field_is_ff($9, $0);
    if (!$0) goto $6A1E;  /* out-of-body */
    fA_9 = (fA_9 + 1);
    /* ldA.b[p] */
    mem[((((fA_9 + 1) - 1) << $C773) + $FFE8)] = (($E6 + $C773) + 1);
  L6A1D:
    /* stA    g8 */
    /* ldA.b[p] */
    if ((($E6 + $C773) != $FF)) goto L69E2;
    if ($E4) goto L69C8;
    return $0;
}

void ai_select_and_muster() {
    mem[$FDD2] = $0;
    $0 = ai_muster_and_allocate();
    if (!$0) goto L6A86;
    return $0;
  L6A44:
    /* switch2 */
    fA_0 = ai_select_lord_min($A, $746A, $A);
    if (!fA_0) goto $6AC2;  /* out-of-body */
    return fA_0;
    fA_0 = ai_eval_lord_list($A, $A, $A);
    if (!fA_0) goto $6AD0;  /* out-of-body */
    return fA_0;
    fA_0 = ai_score_and_select_max($A);
    if (!fA_0) goto $6ADE;  /* out-of-body */
    return fA_0;
  L6A71:
    mem[$A] = $B;
    return $B;
    $B = ai_score_and_select_max();
    if (!$B) goto $6AF6;  /* out-of-body */
    return $B;
    $B = ai_select_lord_min($A);
    if (!$B) goto $6A04;  /* out-of-body */
    return $B;
    $B = ai_eval_lord_list($A);
  L6A86:
    if (!$B) goto $6A12;  /* out-of-body */
    return $B;
    goto L6A71;
    $C = ai_eval_lord_list($A);
    if (!$C) goto $6A28;  /* out-of-body */
    return $C;
    $C = ai_score_and_select_max($A);
    if (!$C) goto $6A36;  /* out-of-body */
    return $C;
    $C = ai_select_lord_min($A);
    if (!$C) goto L6A44;
    return $C;
    goto L6A71;
}

void ai_execute_and_announce() {
    arg = ai_select_and_muster();
    /* ldA.b[p] */
    find_officer(($FDA4 + $E));
    fA_B = ($FDA4 + $E);
    ($FDA4 + $E) = start_battle_screen();
    /* ldA.b[p] */
    /* addA   #i8 */
    draw_map_cell((fA_B + $C02A), $5, $11);
    /* ldA.b[p] */
    /* switch */
    /* op_EE */
    /* udiv32 # */
    /* stA    g16 */
    set_word_51F2($B, $7, $16);
    /* ldA.b[p] */
    format_print($A, mem[(((fA_B + $C02A) << $C02A) + $801C)], $803F);
    set_word_51F2($B, $C, $11);
    print_string($B, $0, $8042);
    format_print($A, $FDD2, $FF0C);
    sys_ptr_setup_a($17, $2, $3);
    show_prompt($4, $1E, push_any_button);
    $FF0E = poll_cursor($7E, $FF0E);
    $FF0E = draw_prompt_box();
    sys_vram_set_addr($17, $2, $3);
    $FF0E = battle_anim_seq($FF0E, $4, $1E);
    return $FF0E;
}

void ai_battle_and_update() {
    fA_6 = mem[($FDA4 + $2)];
    fA_5 = mem[($FDA4 + $4)];
  L6B8C:
    /* addA   #i8 */
    /* stA    g8 */
  L6B97:
    /* udivmod */
    /* addA   #i8 */
    /* stA    g8 */
    if (!$E7) goto $6B54;  /* out-of-body */
    if (!$E5) goto $6B63;  /* out-of-body */
    if ($E7) goto L6BD6;
    if (!$E5) goto L6B8C;
    if (!$E7) goto $6B7B;  /* out-of-body */
  L6BC1:
    fA_4 = (fA_6 >> $1);
    if (!$E7) goto L6B97;
  L6BCF:
    scale_stat_ratio7568((fA_6 >> $1), $B, $1);
    return $0;
  L6BD6:
    if (!$E7) goto L6C2E;
    if (!$E5) goto $6C33;  /* out-of-body */
    fA_A = $0;
    fA_4 = $0;
    /* stA    g8 */
    fA_B = $C331;
    goto L6C1E;
  L6BEE:
    /* ldA.b[p] */
    if (!(($E9 + $FDAA) == $1)) goto L6C0B;
    fA_6 = mem[(fA_B + $2)];
    fA_5 = mem[(fA_B + $4)];
    if (!(fA_4 >= (fC_5 + $1))) goto $6C1D;  /* out-of-body */
  L6C0B:
    fA_A = fA_B;
    fA_4 = (fC_5 + (fC_5 + $1));
    /* stA    g8 */
    /* addA   #i8 */
    fA_B = fA_B;
    /* addA   #i8 */
  L6C1E:
    if (($E9 >= $1E)) goto L6BEE;
    if (!fA_A) goto $6C7D;  /* out-of-body */
  L6C2E:
    /* ldA.b[p] */
    lord_slot_refresh($C, $C, ($FDA4 + $E));
    if (($FDA4 + $E)) goto L6C54;
    fA_6 = (mem[(fA_A + $2)] >> $2);
    fA_5 = (mem[(fA_A + $4)] >> $2);
    accum_two_fields_cap999((mem[(fA_A + $4)] >> $2), $FDA4, (mem[(fA_A + $4)] >> $2));
    sub_571A($C, (mem[(fA_A + $4)] >> $2), $0);
    return $1;
  L6C54:
    return $0;
}

void ai_update_lord_relations() {
    if (!$FDC8) goto $6C53;  /* out-of-body */
    fA_9 = mem[$FDA4];
    mem[$C] = $0;
    /* stA    g8 */
    fA_B = $C331;
    goto L6CA8;
  L6C74:
    /* ldA.b[p] */
    if (!(($D6 + $FDAA) == $1)) goto $6C1B;  /* out-of-body */
    rec_field_ne_ff($C, (($D6 + $FDAA) == $1));
    if (!(($D6 + $FDAA) == $1)) goto $6C23;  /* out-of-body */
    mem[($FFF7 + $FFD8)] = $D6;
    mem[$C] = ($FFF7 + 1);
    /* stA    g8 */
    /* addA   #i8 */
    fA_B = fA_B;
    /* addA   #i8 */
  L6CA8:
    if (($D6 >= $1E)) goto L6C74;
  L6CB0:
    if (!$FFF7) goto L6CA8;
    rec_iter_c0b1($C, $FFF7);
    if (!$FFF7) goto L6CB0;
    fA_8 = mem[fA_9];
    mem[mem[fA_9]] = mem[fA_8];
    set_flag_51F6($C, $FFD8, $FFF7);
    /* ldA.b[p] */
    rec_ptr_lord(($FFF7 + top));
    fA_A = ($FFF7 + top);
    mem[($FFF7 + top)] = $0;
    mem[$0] = fA_8;
    rec_idx_lord(fA_8);
    rec_field_get(fA_8, fA_8);
    set_rec_bits($2, fA_8);
    return $0;
}

void ai_score_lords_w8056() {
    if (mem[($FDA4 + $6)]) goto L6D04;
    return $0;
  L6D04:
    if (!$FDCA) goto $6D1B;  /* out-of-body */
  L6D15:
    fA_6 = $FDCE;
    if (!(fA_6 > $37)) goto $6D3D;  /* out-of-body */
    goto L6D38;
    if (!(fA_6 > $4B)) goto L6D53;
    goto L6D38;
    if (!(fA_6 > $63)) goto $6D69;  /* out-of-body */
  L6D33:
  L6D38:
    fA_5 = $3;
  L6D3A:
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$D] = ($E7 + $C773);
    if ((($E7 + $C773) != $FF)) goto L6DB8;
    fA_B = $0;
    fA_2 = $3E7;
  L6D53:
  L6D54:
    /* stA    g8 */
    /* ldA.b[p] */
  L6D5D:
    mem[$D] = ($E7 + $C773);
    if (!(($E7 + $C773) != $FF)) goto L6D33;
    rec_ptr_lord($D, $D, $FFE9);
    fA_A = $FFE9;
    /* ldA.b[p] */
    if (!(($FFE9 + $FDAA) == $2)) goto $6D2E;  /* out-of-body */
    check_castle_msg_b($D, (($FFE9 + $FDAA) == $2), $FDA4);
    if ((($FFE9 + $FDAA) == $2)) goto L6DB2;
    if (!((mem[($FDA4 + $6)] * $A) < (mem[((fA_5 << $2) + $8056)] * mem[(fA_A + $6)]))) goto $6D6C;  /* out-of-body */
    if (!(fA_2 < mem[(fA_A + $6)])) goto L6D5D;
    fA_B = fA_A;
    fA_2 = mem[(fA_A + $6)];
  L6DB2:
    goto L6D54;
  L6DB8:
    /* ldA.b[p] */
    if (($FFE9 + $FDAA)) goto L6DC5;
    return $0;
  L6DC5:
    goto L6D3A;
}

void build_allied_lord_list() {
    fA_A = $0;
    mem[$FFFA] = $0;
  L6EAB:
    fA_4 = $0;
    /* ldA.b[p] */
    mem[$FFFB] = (fA_4 + $C773);
    if (((fA_4 + $C773) != $FF)) goto L6ED9;
    if (!$FFFA) goto $6E98;  /* out-of-body */
    set_flag_51F6($E, $FFF2, $FFFA);
    /* ldA.b[p] */
    rec_ptr_lord(($FFFA + top));
    return ($FFFA + top);
  L6ED9:
    /* ldA.b[p] */
    if (($FFFB + $FDAA)) goto L6F02;
    rec_ptr_lord($FFFB);
    fA_B = $FFFB;
    mem[($FFFA + $FFF2)] = $FFFB;
    mem[$FFFA] = ($FFFA + 1);
  L6F02:
    goto L6EAB;
}

void ai_allocate_development() {
    arg = build_allied_lord_list();
    fA_B = arg;
    if (!arg) goto $6F51;  /* out-of-body */
    /* udivmod */
    fA_9 = mem[($FDA4 + $2)];
    /* udivmod */
    fA_8 = mem[($FDA4 + $4)];
    /* udivmod */
    fA_7 = mem[($FDA4 + $6)];
    if (!fA_7) goto $6F6D;  /* out-of-body */
    sub_5832(fA_7, fA_7, fA_7);
    sub_571A(fA_7, $0, $0);
    return $1;
    return $0;
}

void ai_pick_lord_w8056() {
    arg = ai_score_lords_w8056();
    if (!arg) goto $6F99;  /* out-of-body */
    return $1;
    $1 = ai_allocate_development($F);
    return $1;
}

void ai_dispatch_develop() {
    /* ldA.b[p] */
    if (!(($FDA4 + $8) >= $64)) goto $6FDA;  /* out-of-body */
    if (!(mem[($FDA4 + $4)] < $14)) goto $6FE5;  /* out-of-body */
    develop_castle_stat($F, $F, $0);
    sub_571A($1);
    return $1;
    return $0;
}

void ai_develop_field() {
    /* ldA.b[p] */
    if (!(($FDA4 + $9) >= $64)) goto $6F29;  /* out-of-body */
    if (!(mem[($FDA4 + $2)] < $A)) goto $6F33;  /* out-of-body */
    (mem[($FDA4 + $2)] < $A) = apply_field_growth($F, $F);
    sub_571A($1);
    return $1;
}

void ai_develop_field_b() {
    /* ldA.b[p] */
    if (!(($FDA4 + $A) >= $64)) goto $6F75;  /* out-of-body */
    if (!(mem[($FDA4 + $2)] < $A)) goto $6F7F;  /* out-of-body */
    (mem[($FDA4 + $2)] < $A) = apply_field_growth_b($F, $F);
    sub_571A($1);
    return $1;
}

void ai_dispatch_action() {
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!(($FDA4 + $9) > ($FDA4 + $8))) goto $6FCB;  /* out-of-body */
  L6FDB:
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!(($FDA4 + $9) > ($FDA4 + $A))) goto L6FDB;
    goto L7015;
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!(($FDA4 + $8) > ($FDA4 + $A))) goto $7013;  /* out-of-body */
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!(($FDA4 + $8) > ($FDA4 + $9))) goto $7023;  /* out-of-body */
  L7015:
    fA_B = $2;
    (*mem[((fA_B << ($FDA4 + $9)) + $8066)])();
    return mem[((fA_B << ($FDA4 + $9)) + $8066)];
}

void ai_assign_best_unit() {
    if (!(mem[($FDA4 + $6)] >= $3E7)) goto $7093;  /* out-of-body */
    if (!(mem[($FDA4 + $2)] <= $2)) goto $709D;  /* out-of-body */
    min_u((mem[($FDA4 + $2)] >> $3), ($3E7 - mem[($FDA4 + $6)]));
    fA_B = ($3E7 - mem[($FDA4 + $6)]);
    if (!fA_B) goto $70BA;  /* out-of-body */
    field_accum_cap999((fA_B + $0));
    sub_571A($FF);
    return $1;
    return $0;
}

void ai_assign_unit_b() {
    /* ldA.b[p] */
    castle_field(($FDA4 + $E));
    fA_B = ($FDA4 + $E);
    fA_9 = $0;
  L7078:
    calc_c_loop($1, $FDA4);
    if ($0) goto L70FE;
    /* stA    g8 */
    /* addA   #i8 */
    fA_A = $FDA4;
    goto L70CA;
  L708F:
    /* ldA.b[p] */
    if (!((fA_A + $3) == $2)) goto $7055;  /* out-of-body */
    /* ldA.b[p] */
    unit_field_set(fA_A);
    fA_8 = fA_A;
    if (!(mem[($FDA4 + $2)] <= fA_A)) goto $7068;  /* out-of-body */
    /* ldA.b[p] */
    unit_field_get3(fA_A);
    /* ldA.b[p] */
    if (!((fA_B + $9) < fA_A)) goto L7078;
    fA_9 = fA_A;
    goto L70D1;
    /* stA    g8 */
    fA_A = (fA_A + $4);
    /* addA   #i8 */
  L70CA:
    if (($F5 >= $5)) goto L708F;
  L70D1:
  L70D2:
    if (!fA_9) goto L70D2;
    /* ldA.b[p] */
    rec_ptr_unit($1, $FFF7, fA_9);
    /* addA   #i8 */
    name_output(fA_9);
    sub_439D(fA_9, ($FDA4 + $2));
    mem[(fA_9 + $3)] = $1;
    sub_571A($0);
    return $1;
  L70FE:
    return $0;
}

void ai_distribute_resource() {
    if (mem[($FDA4 + $6)]) goto L710F;
    return $0;
  L710F:
    fA_A = $0;
    fA_9 = $3E7;
  L7116:
    fA_3 = $0;
    /* ldA.b[p] */
    mem[$FFF9] = (fA_3 + $C773);
    if (((fA_3 + $C773) != $FF)) goto L7156;
    if (!fA_A) goto $70DC;  /* out-of-body */
    min_u(($3E7 - mem[(fA_A + $6)]), (mem[($FDA4 + $6)] >> $1));
    fA_9 = (mem[($FDA4 + $6)] >> $1);
    if (!fA_9) goto $70F7;  /* out-of-body */
  L7149:
    sub_5832((fA_9 + $1), $0, $0);
    sub_571A((fA_9 + $1), $0, $0);
    return $1;
  L7156:
    /* ldA.b[p] */
    if (!(($FFF9 + $FDAA) != $1)) goto $71C7;  /* out-of-body */
    return $0;
    rec_ptr_lord($FFF9);
    fA_B = $FFF9;
    lord_name_out_b($FFF0, $FFF0);
  L7178:
    fA_2 = $0;
    /* ldA.b[p] */
    mem[$FFF8] = (fA_2 + $FFF0);
    if (((fA_2 + $FFF0) != $FF)) goto L7190;
    goto L7116;
  L7190:
    /* ldA.b[p] */
    if (!(($FFF8 + $FDAA) == $2)) goto L7149;
    if (!(fA_9 <= mem[(fA_B + $6)])) goto $7153;  /* out-of-body */
    fA_9 = mem[(fA_B + $6)];
    fA_A = fA_B;
    goto L7178;
    return $0;
}

void ai_assign_units() {
    set_flag_51F6($2);
    if (!arg) goto $7187;  /* out-of-body */
    (arg + $1) = ai_assign_best_unit();
    goto L71CA;
    (arg + $1) = ai_distribute_resource();
  L71CA:
    fA_B = (arg + $1);
    if (fA_B) goto L71D3;
    fA_B = ai_assign_unit_b();
    fA_B = fA_B;
  L71D3:
    return fA_B;
}

void find_lord_min_castles() {
    print_field($0, $1E, $FFD3);
  L71E6:
    /* stA    g8 */
  L71E8:
    /* ldA.b[p] */
    if (!(($D1 + $FDAA) == $1)) goto L7208;
    lord_name_out_b($FFF1, $FDA4);
  L71FF:
  L7200:
    /* stA    g8 */
  L7208:
    /* ldA.b[p] */
    mem[$FFF9] = ($CF + $FFF1);
    if ((($CF + $FFF1) != $FF)) goto L722C;
    /* stA    g8 */
    if (($D1 >= $1E)) goto L71E8;
    fA_B = $0;
    /* stA    g8 */
    /* stA    g8 */
    goto L728A;
  L722C:
    /* ldA.b[p] */
    if (!(($FFF9 + $FDAA) == $2)) goto L7286;
    rec_ptr_lord($FFF9);
    fA_9 = $FFF9;
    /* ldA.b[p] */
    mem[((fA_9 + $E) + $FFD3)] = $1;
    goto L7200;
  L7254:
    /* ldA.b[p] */
    if (!($D1 + $FFD3)) goto L71E6;
    /* stA    g8 */
    rec_ptr_c039($D1);
    fA_A = ($C9 + 1);
    sub_5AB0($D1);
    /* stA    g8 */
    /* ldA.b[p] */
    if (!fA_A) goto L71FF;
    if (!($CB <= $CD)) goto $7207;  /* out-of-body */
    /* stA    g8 */
  L7286:
    fA_B = fA_A;
  L728A:
    /* stA    g8 */
    if (($D1 >= $1E)) goto L7254;
    if (!($C9 >= $2)) goto $7237;  /* out-of-body */
    return $0;
}

void ai_choose_target_lord() {
    /* ldA.b[p] */
    rec_ptr_c039(($FDA4 + $E));
  L72AE:
    fA_B = ($FDA4 + $E);
    /* ldA.b[p] */
    if (!fA_B) goto $7295;  /* out-of-body */
  L72B5:
    /* ldA.b[p] */
    if (!((fA_B + $2) == $FF)) goto $729F;  /* out-of-body */
    /* ldA.b[p] */
    sub_5AB0(($FDA4 + $E));
    if (!(($FDA4 + $E) > $A)) goto L72AE;
    ((($FDA4 + $E) > $A) + $2) = find_lord_min_castles();
    fA_A = ((($FDA4 + $E) > $A) + $2);
    if (!((($FDA4 + $E) > $A) + $2)) goto L72B5;
    sub_5912((((($FDA4 + $E) > $A) + $2) + $2), (((($FDA4 + $E) > $A) + $2) + $2), $1);
    sub_571A($1);
    return $1;
}

void ai_decide_attack() {
    fA_5 = $0;
    /* ldA.b[p] */
    mem[$FFF9] = ($FDA4 + $E);
    rec_ptr_c039(($FDA4 + $E));
    fA_B = ($FDA4 + $E);
    /* ldA.b[p] */
    mem[$FFF8] = (fA_B + $2);
    if (!((fA_B + $2) != $FF)) goto L7344;
    rec_ptr_c039($FFF8);
    fA_A = $FFF8;
    sub_5AB0($FFF9);
    fA_7 = $FFF9;
    sub_5AB0($FFF8);
    fA_6 = $FFF8;
    if (!(fA_7 <= $A)) goto $7356;  /* out-of-body */
    if ((fA_7 <= (fA_6 + $5))) goto L733D;
    (fA_7 <= (fA_6 + $5)) = find_lord_min_castles();
    fA_9 = (fA_7 <= (fA_6 + $5));
    if (!(fA_7 <= (fA_6 + $5))) goto $7373;  /* out-of-body */
    if (!(fC_A != (fA_6 + $5))) goto $737B;  /* out-of-body */
  L733D:
    fA_5 = $1;
    if (!fA_5) goto $7391;  /* out-of-body */
  L7344:
    sub_5912((fA_5 + $3), (fA_5 + $3), $0);
    sub_571A($1);
    return fA_5;
}

void ai_decide_attack_b() {
    if (!$FDCA) goto $73BF;  /* out-of-body */
  L735F:
  L7367:
    mem[$FFFD] = $FDCF;
    check_flag_ge(($FFFD >> $1));
    if (!($FFFD >> $1)) goto $732B;  /* out-of-body */
    set_flag_51F6($40);
    mem[$FFFC] = (($FFFD >> $1) + $3);
    rec_ptr_c0b1($FFFC);
    fA_B = $FFFC;
    /* ldA.b[p] */
    /* switch2 */
    /* op_9D */
    /* op_9D */
    /* op_9B */
    return $0;
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_B + $6) != ($FDA4 + $E))) goto L735F;
    castle_field_cmp((((fA_B + $6) != ($FDA4 + $E)) + $3), $FDA4);
    return $1;
    return $0;
}

void ai_choose_target_wrap() {
    if (!$FDC8) goto $739B;  /* out-of-body */
    ($FDC8 + $3) = ai_choose_target_lord();
    if (!($FDC8 + $3)) goto $7391;  /* out-of-body */
    return $1;
}

void ai_pick_lord_wrap() {
    arg = ai_pick_lord_w8056();
    if (!arg) goto $73CE;  /* out-of-body */
    return (arg + $3);
}

void ai_invoke_dispatch() {
    arg = ai_dispatch_action();
    if (!arg) goto $73FC;  /* out-of-body */
    return (arg + $3);
}

void ai_build_allegiance_table() {
    arg = ai_choose_target_wrap();
    if (!arg) goto $742A;  /* out-of-body */
    return (arg + $4);
    (arg + $4) = ai_dispatch_action();
    if (!(arg + $4)) goto $7438;  /* out-of-body */
    return ((arg + $4) + $4);
    ((arg + $4) + $4) = ai_pick_lord_w8056();
    return ((arg + $4) + $4);
}

void snapshot_lord_state() {
    fA_A = $0;
    fA_B = $C331;
    goto L7473;
  L742F:
    check_castle_msg($C331, $FDA4);
    if (!$C331) goto $7485;  /* out-of-body */
    mem[(fA_A + $FDAA)] = $1;
    mem[$FDCC] = ($FDCC + 1);
    goto L7469;
    msg_dispatch(($FDCC + 1), $FDA4);
    if (!($FDCC + 1)) goto $74B7;  /* out-of-body */
  L7468:
    mem[(fA_A + $FDAA)] = $0;
  L7469:
    fA_A = (fA_A + 1);
  L746C:
    /* addA   #i8 */
    fA_B = fA_B;
    /* addA   #i8 */
  L7473:
    if ((fA_A >= $1E)) goto L742F;
    rec_valid_chk((fA_A + $FDAA), $FDA4);
    mem[$FDC8] = (fA_A >= $1E);
    rec_field_ne_ff($FDA4);
    mem[$FDCA] = (fA_A >= $1E);
    if (!$FDCA) goto $7434;  /* out-of-body */
    /* ldA.b[p] */
    castle_field(($FDA4 + $E));
    goto L74A5;
  L74A4:
  L74A5:
    /* ldA.b[p] */
    mem[$FDCD] = (mem[$FDA4] + $2);
    if (!$FDCA) goto L746C;
    /* ldA.b[p] */
    castle_field(($FDA4 + $E));
  L74C1:
    /* ldA.b[p] */
    mem[$FDCE] = (mem[$FDA4] + $3);
    if (!$FDCA) goto L74A4;
    /* ldA.b[p] */
    castle_field(($FDA4 + $E));
  L74DD:
    /* ldA.b[p] */
    mem[$FDCF] = (mem[$FDA4] + $4);
    lord_name_out_b($C773, $FDA4);
    return (mem[$FDA4] + $4);
}

void ai_process_lord_turn() {
    arg = snapshot_lord_state();
    arg = ai_battle_and_update();
    arg = ai_update_lord_relations();
    if (!($FDCD < $FDCE)) goto L7524;
    check_flag_ge($3C);
    if (!(($FDCD < $FDCE) + $5)) goto $7536;  /* out-of-body */
    set_flag_51F6($2);
    if (!((($FDCD < $FDCE) + $5) + $5)) goto $7544;  /* out-of-body */
    (((($FDCD < $FDCE) + $5) + $5) + $5) = ai_invoke_dispatch();
    goto L7530;
    check_flag_ge($3C);
  L7524:
    if (!(((($FDCD < $FDCE) + $5) + $5) + $5)) goto $7536;  /* out-of-body */
    ((((($FDCD < $FDCE) + $5) + $5) + $5) + $5) = ai_pick_lord_wrap();
    goto L7530;
    ((((($FDCD < $FDCE) + $5) + $5) + $5) + $5) = ai_build_allegiance_table();
  L7530:
    return ((((($FDCD < $FDCE) + $5) + $5) + $5) + $5);
}

void ai_turn_main() {
    if (!$FDA6) goto L757D;
    ($FDA6 + $5) = ai_execute_and_announce();
    goto L7566;
    rec_field_is_ff($FDA4);
    if (($FDA6 + $5)) goto L7566;
    ($FDA6 + $5) = chk_c028_c029();
    if (!($FDA6 + $5)) goto L75B4;
    rec_valid_chk($FDA4);
    if (!(($FDA6 + $5) + $5)) goto L75BE;
    draw_unit_panel($FDA4);
    ((($FDA6 + $5) + $5) + $5) = ai_process_lord_turn();
  L7566:
    return ((($FDA6 + $5) + $5) + $5);
    fA_5 = fC_E;
  L757D:
    fA_C = (fC_E + $3);
    fA_0 = (fC_E + $3);
    fA_5 = fA_0;
    fA_0 = (fA_0 + $3);
    fA_1 = (fA_A + $4);
    fA_5 = fA_0;
    fA_0 = (fA_0 + $3);
    fA_0 = ((fA_0 + $3) + $3);
    fA_0 = ((fA_0 + $3) + $3);
    fA_5 = fA_A;
    fA_0 = (fA_A + $3);
    fA_5 = fA_0;
    fA_0 = (fA_0 + $3);
  L75B4:
    fA_0 = ((fA_0 + $3) + $3);
  L75BE:
    fA_0 = (((((fA_0 + $3) + $3) + $3) + $2) + $4);
    fA_5 = fA_A;
    fA_0 = (fA_A + $3);
    fA_5 = fA_0;
    fA_0 = (fA_0 + $3);
    fA_0 = ((fA_0 + $3) + $3);
    fA_0 = ((fA_0 + $3) + $3);
    fA_5 = fA_A;
    fA_0 = (fA_A + $3);
    fA_7 = (fA_A + $6);
    if (!((($1 + $6) + $6) + $6)) goto L7672;
    /* op_9D */
    /* op_EF */
    fA_0 = (((((((((fA_3 + $7) + $7) + $7) + $D) + $7) + $7) == $5) + $7) + $7);
    fA_0 = ((((((((((fA_3 + $7) + $7) + $7) + $D) + $7) + $7) == $5) + $7) + $7) + $2);
    fA_0 = fA_A;
    fA_0 = fA_A;
    fA_0 = $6;
    fA_0 = $6;
    fA_0 = (fA_A + $4);
    fA_0 = ((fA_A + $4) + $2);
    fA_0 = ((fA_0 + $5) + $2);
    fA_0 = (fA_A + $7);
    fA_0 = (fA_A + $2);
    fA_0 = $1;
    fA_0 = (($1 + $7) + $3);
  L7672:
    fA_0 = (fA_A + $3);
    fA_0 = (fA_A + $4);
    fA_0 = fA_0;
    fA_0 = (($F + $5) + $2);
    fA_0 = ((fA_A + $0) + $3);
    fA_0 = (fA_A + $4);
    fA_0 = (((fA_A + $4) + $3) + $A);
    fA_0 = ((fA_A + $5) + $2);
    fA_0 = $1;
    fA_0 = (($1 + $7) + $3);
    fA_0 = (((((fA_A + $0) + $2) + $0) + $2) + $3);
    fA_0 = (((($D + $3) + $4) + $2) + $3);
    fA_C = (((fA_A + $2) + $5) + $3);
    fA_0 = ((fA_A + $5) + $4);
    fA_0 = ((fA_A + $5) + $4);
    fA_0 = (fA_A + $7);
    fA_0 = (((((fA_A + $2) + $5) + $3) + $2) + $3);
    fA_0 = (fA_A + $9);
    fA_0 = fA_0;
    fA_0 = (fA_0 + $4);
    fA_0 = fA_A;
    fA_0 = (((fA_A + $0) + $2) + $6);
    fA_5 = (((fA_A + $0) + $2) + $6);
    fA_0 = ((fA_0 + $2) + $6);
    fA_5 = ((fA_0 + $2) + $6);
    fA_0 = (fA_A + $3);
    fA_0 = (((((fA_A + $3) + $7) + $4) + $5) + $4);
    fA_0 = fA_0;
    fA_0 = (fA_A + $2);
    fA_0 = (((fA_A + $9) + $5) + $2);
    fA_0 = (($3 + $3) + $2);
    fA_0 = (((fA_A + $9) + $5) + $2);
    fA_0 = ($6 + $3);
    fA_0 = (fA_A + $4);
    fA_0 = (fA_A + $7);
    $78 = sub_D078($5, fA_0, $1);
    /* op_FF */
    fA_2 = (($78 + $8) + $8);
    /* op_80 */
    /* op_F0 */
    fA_0 = (($0 + $A) + $5);
    fA_0 = (fA_A + $2);
    fA_0 = fA_A;
    fA_0 = ((((fA_A + $2) + $6) + $3) + $4);
    fA_0 = fA_0;
    fA_0 = (fA_A + $7);
    fA_0 = ((((fA_A + $7) + $4) + $5) + $4);
}
