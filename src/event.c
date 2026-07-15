
void entry() {
    return event_main();
}

void recalc_lord_ratings() {
    sys_vram_write_b($4, $10, $1);
    sys_vram_setaddr_1($8000, $1E, $A4);
    mem[$17] = $1;
    if (!fA_C) goto $5372;  /* out-of-body */
    fA_C = list_lords($12, $E, $1);
    mem[$0] = $0;
    return $0;
}

void recalc_lord_ratings_b() {
    fA_B = $0;
    fA_6 = $C331;
    goto L53CC;
  L534C:
    rec_field_is_ff($C331);
    if ($C331) goto L53C2;
    /* ldA.b[p] */
    fA_A = ((fA_6 + $9) * $3);
    /* ldA.b[p] */
    fA_9 = ((fA_6 + $8) << $3);
    if (mem[fA_6]) goto L5373;
    /* ldA.b[p] */
    castle_field((fA_6 + $E));
    /* ldA.b[p] */
    goto L5377;
  L5373:
    /* ldA.b[p] */
  L5377:
    fA_8 = (mem[fA_6] + $4);
    set_flag_51F6($1F);
    fA_7 = (fC_8 + $1);
    if (!fA_A) goto $530D;  /* out-of-body */
    if (fA_9) goto L53A0;
    /* udivmod */
    stat_add_cap_w($3E7, fA_8, (fA_6 + $2));
    /* udivmod */
    goto L53BA;
  L53A0:
    stat_add_cap_w($3E7, ((fC_8 + $A) >> $1), (fA_6 + $2));
  L53BA:
    stat_add_cap_w($3E7, (fC_7 + $1), (fA_6 + $4));
  L53C2:
    fA_B = (fA_B + 1);
    /* addA   #i8 */
    fA_6 = fA_6;
    /* addA   #i8 */
  L53CC:
    if ((fA_B >= $1E)) goto L534C;
    return (fA_B >= $1E);
}

void recalc_lords_seasonal() {
    if (!($C007 == $9)) goto $53C4;  /* out-of-body */
    ($C007 == $9) = recalc_lord_ratings_b();
    return ($C007 == $9);
}

void event_scale_c008() {
    set_flag_51F6($2);
    mem[$FFFF] = arg;
    /* switch2 */
    mem[$C008] = ($FFFF + 1);
    return ($FFFF + 1);
}

void build_lord_unit_table() {
    fA_B = $0;
    fA_9 = $C331;
    goto L5481;
  L5429:
    calc_c_loop($2, $C331);
    if ($C331) goto L5477;
    fA_A = $0;
    /* addA   #i8 */
    fA_8 = fA_9;
    goto L5471;
  L543B:
    /* ldA.b[p] */
    if (((fA_8 + $3) & $3)) goto L5468;
    set_flag_51F6(((fA_8 + $3) & $3), (fA_B * $3), $2);
    /* ldA.b[p] */
    mem[ptr] = (((fA_B * $3) + top) + $785E);
    /* ldA.b[p] */
    unit_field_get2((fA_8 + 1), fA_8);
    mem[ptr] = fA_8;
    mem[(fA_8 + $3)] = $2;
    goto L5477;
  L5468:
    fA_A = (fA_A + 1);
    fA_8 = (fA_8 + $4);
    /* addA   #i8 */
  L5471:
    if ((fA_A >= $5)) goto L543B;
  L5477:
    fA_B = (fA_B + 1);
    /* addA   #i8 */
    fA_9 = fA_9;
    /* addA   #i8 */
  L5481:
    if ((fA_B >= $1E)) goto L5429;
    return (fA_B >= $1E);
}

void build_recruit_candidates() {
  L548E:
    /* stA    g8 */
    mem[$D5] = $FF;
    fA_6 = $0;
    fA_B = $C331;
    goto L55B7;
  L54A2:
    fA_5 = $0;
    /* addA   #i8 */
    fA_8 = fA_B;
    goto L55A7;
  L54AB:
    /* ldA.b[p] */
    rec_ptr_unit($1, $FFEF, fA_8);
    /* addA   #i8 */
    name_output(fA_8);
    /* stA    g8 */
    goto L54D8;
  L54C7:
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!($D3 == fA_8)) goto $54A6;  /* out-of-body */
    /* stA    g8 */
  L54D8:
    /* stA    g8 */
    /* ldA.b[p] */
    if (($D3 != $FF)) goto L54C7;
    if ($D1) goto L559E;
    /* ldA.b[p] */
    if (!((fA_8 + $3) & $2)) goto L548E;
    if (!($FFEF & $2)) goto $5496;  /* out-of-body */
    lord_name_out_b($C773, ($FFEF & $2));
    fA_9 = $0;
    fA_4 = $0;
  L5505:
    /* ldA.b[p] */
    if (((fA_4 + $C773) == $FF)) goto L5541;
    /* ldA.b[p] */
    rec_ptr_lord((fA_4 + $C773));
    fA_A = (fA_4 + $C773);
    calc_c_loop($3, (fA_4 + $C773));
    if (!((fA_4 + $C773) >= $5)) goto L5560;
    if (!fA_9) goto L5562;
    check_flag_ge($32);
    if (!fA_9) goto $556D;  /* out-of-body */
    fA_9 = fA_A;
    fA_4 = (fA_4 + 1);
    if ((fA_4 >= $8)) goto L5505;
  L5541:
    if (!fA_9) goto $54E2;  /* out-of-body */
    if (!($FFEF & $8)) goto L559E;
  L5554:
    fA_4 = $3C;
    check_flag_ge($3C);
    if (!$3C) goto $54FA;  /* out-of-body */
    fA_4 = $0;
  L5560:
    /* addA   #i8 */
  L5562:
    fA_7 = fA_9;
    goto L5598;
  L5566:
    /* ldA.b[p] */
    if ((fA_7 + $3)) goto L558F;
    /* stA    g8 */
    /* ldA.b[p] */
    mem[(($D5 + 1) - 1)] = fA_8;
    mem[$D5] = $FF;
    name_output($4, $FF, $FF);
    name_output($4, $FF, $4E30);
    goto L559E;
  L558F:
    fA_4 = (fA_4 + 1);
    fA_7 = (fA_7 + $4);
    /* addA   #i8 */
  L5598:
    if ((fA_4 >= $5)) goto L5566;
  L559E:
    fA_5 = (fA_5 + 1);
    fA_8 = (fA_8 + $4);
    /* addA   #i8 */
  L55A7:
    if ((fA_5 >= $5)) goto L54AB;
    fA_6 = (fA_6 + 1);
    /* addA   #i8 */
    fA_B = fA_B;
    /* addA   #i8 */
  L55B7:
    if ((fA_6 >= $1E)) goto L54A2;
    return (fA_6 >= $1E);
}

void prepare_recruit_list() {
  L55C4:
    if (!(($C007 / $3) == $2)) goto $559E;  /* out-of-body */
    (($C007 / $3) == $2) = event_scale_c008();
    if (($C007 == $2)) goto L55E1;
    if (!($C007 == $8)) goto L55C4;
  L55E1:
    ($C007 == $8) = build_lord_unit_table();
    if (($C007 == $3)) goto L55F4;
    if (!($C007 == $9)) goto $55EA;  /* out-of-body */
  L55F4:
    ($C007 == $9) = build_recruit_candidates();
    return ($C007 == $9);
}

void apply_lord_penalty() {
    fA_B = $0;
    fA_8 = $C331;
    goto L564C;
  L5606:
    /* ldA.b[p] */
    /* udivmod */
    fA_A = (fA_8 + $8);
    /* ldA.b[p] */
    /* udivmod */
    fA_9 = ($64 - (fA_8 + $8));
    field_sub((fC_9 + $23), (fA_8 + $8));
    /* ldA.b[p] */
    /* udivmod */
    field_sub(((fA_8 + $9) + 1), (fA_8 + $9));
    /* ldA.b[p] */
    /* udivmod */
    field_sub(((fA_8 + $A) + 1), (fA_8 + $A));
    fA_B = (fA_B + 1);
    /* addA   #i8 */
    fA_8 = fA_8;
    /* addA   #i8 */
  L564C:
    if ((fA_B >= $1E)) goto L5606;
    return (fA_B >= $1E);
}

void draw_recruit_person_panel() {
    c0b1_name_ptr($1, $FFFD, $FFFD);
    name_output(($FFFD + $D));
    draw_two($D, $6, $2);
    draw_window($D, $5, $2);
    draw_unit_status(($FFFD + $D), $8, $2);
    c0b1_name_out($1, $0, ($FFFD + $D));
    format_print($150, ($FFFD + $D), $7924);
    c0b1_name_out_b($10, $1, ($FFFD + $D));
    format_print(($FFFD + $D), $792B);
    draw_cursor_sprite($6, $E, $2);
    /* ldA.b[p] */
    format_print((fA_C + $2), $7936);
    draw_cursor_sprite($7, $10, $2);
    /* ldA.b[p] */
    format_print((fA_C + $3), $7941);
    draw_cursor_sprite($8, $E, $9);
    /* ldA.b[p] */
    format_print((fA_C + $4), $794C);
    draw_cursor_sprite($9, $10, $9);
    format_print($7956);
    format_print(mem[((($FFFD & $F) << $F) + $78B8)], $795E);
    return mem[((($FFFD & $F) << $F) + $78B8)];
}

void recruit_officer_dialog() {
    mem[(fA_C + $9)] = $0;
    fA_A = $0;
  L5708:
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    fA_9 = $C0B1;
    fA_8 = $FFBA;
    goto L574A;
  L571A:
    /* ldA.b[p] */
    if (!(((fA_9 + $7) & $F) == $1)) goto $5762;  /* out-of-body */
    /* ldA.b[p] */
    rec_ptr_c039((fA_9 + $6));
    fA_B = (fA_9 + $6);
    /* ldA.b[p] */
    if (!fA_B) goto L5770;
    /* stA    g8 */
    fA_8 = (fA_8 + $2);
    /* addA   #i8 */
    mem[(fA_8 + $2)] = fA_9;
    /* stA    g8 */
    fA_9 = (fA_9 + $A);
    /* addA   #i8 */
  L574A:
    if (($B0 >= $40)) goto L571A;
    mem[($B0 >= $40)] = $0;
    goto L57C1;
  L5759:
    /* stA    g8 */
    /* stA    g8 */
    fA_8 = (($B0 << $40) + $FFBA);
    goto L5795;
  L576E:
  L5770:
    rec_iter_c0b1(mem[fA_8]);
    /* stA    g8 */
    if (!($B8 >= $B6)) goto L5708;
    /* stA    g8 */
    /* stA    g8 */
    fA_A = mem[fA_8];
    /* stA    g8 */
    fA_8 = (fA_8 + $2);
    /* addA   #i8 */
  L5795:
    if (($AE >= $B4)) goto L576E;
    mem[(($AC << $B4) + $FFBA)] = mem[(($B0 << $FFBA) + $FFBA)];
    mem[(($B0 << $FFBA) + $FFBA)] = fA_A;
  L57C1:
    /* stA    g8 */
    if (($B0 >= $B4)) goto L5759;
    /* stA    g8 */
    fA_8 = $FFBA;
    goto L588B;
  L57D5:
    fA_A = mem[fA_8];
    /* ldA.b[p] */
    mem[$FFB3] = (fA_A + $6);
    lord_slot_refresh($FFB3);
    if (!$FFB3) goto L5825;
    draw_recruit_person_panel($FFB3);
  L57EE:
    build_unit_label($FFB3);
    show_prompt_str($FFB3, s_7968);
    c0b1_name_out($FFB3);
    format_print($FFB3, s_nwishes_to_join_us);
    $FFB3 = poll_cursor();
    show_prompt(what_shall_we_do_n_accept_re);
    menu_select($8, $19, $2);
    /* stA    g8 */
    /* switch2 */
    fA_B = fA_0;
  L5825:
    fA_E = fA_0;
  L582C:
    /* stA    g8 */
    if (($AC == $FF)) goto L57EE;
    goto L5840;
    goto L582C;
    /* stA    g8 */
  L5840:
    if (!$AA) goto $57C4;  /* out-of-body */
    mem[(fA_C + $6)] = $FFB3;
    rec_update_bits(fA_0, $FFB3, $FFB3);
    lord_slot_refresh($2, $0, $FFB3);
    if (!$FFB3) goto $58C6;  /* out-of-body */
    c0b1_name_out($FFB3);
    show_prompt_str($FFB3, $79A4);
    draw_two($D, $6, $2);
    draw_window($D, $5, $2);
    return $FFB3;
    /* stA    g8 */
    fA_8 = (fA_8 + $2);
    /* addA   #i8 */
  L588B:
    if (($B0 >= $B4)) goto L57D5;
    c0b1_name_out($150, $1, ($B0 >= $B4));
    show_prompt_str($1, ($B0 >= $B4), $79C0);
    reset_unit_slots($10, ($B0 >= $B4));
    return ($B0 >= $B4);
}

void draw_unit_detail_panel() {
    /* ldA.b[p] */
    mem[$FFFF] = fA_C;
    /* ldA.b[p] */
    rec_ptr_unit($1, $FFFE, fA_C);
    /* addA   #i8 */
    name_output(fA_C);
    mem[$FFFE] = (($FFFE & $C) >> $2);
    if (!($FFFF == $16)) goto $58AF;  /* out-of-body */
    goto L58DF;
    /* addA   #i8 */
  L58DF:
    fA_A = $FFFF;
    draw_two($D, $6, $2);
    draw_window($D, $5, $2);
    /* addA   #i8 */
    draw_status_panel($FFFF, $6, $2);
    draw_icon($FFFE, $D, $3);
    draw_panel_b($1, $1, $FFFF);
    unit_field_get($1, $150, $FFFF);
    format_print($10, $FFFF, $7AA2);
    draw_cursor_sprite($A, $8, $8);
    format_print(mem[(fA_C + 1)], $7AAB);
    draw_cursor_sprite($B, $A, $8);
    unit_field_set($FFFF);
    format_print($FFFF, $7AB5);
    format_print(mem[((fA_A << $8) + $79EA)], $7ABF);
    return mem[((fA_A << $8) + $79EA)];
}

void announce_unit_gained() {
    /* stA    g8 */
    goto L5A5F;
  L5966:
    /* ldA.b[p] */
    if (!((fA_C + $3) & $FFBF)) goto L59C6;
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    goto L59AC;
  L5985:
    /* ldA.b[p] */
    if (!($C0 != $FF)) goto $592D;  /* out-of-body */
    /* stA    g8 */
  L5994:
    /* addA   #i8 */
    mem[($C2 + $2)] = $C0;
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    /* addA   #i8 */
  L59AC:
  L59B1:
    if (($BB >= $1E)) goto L5985;
    if (!$B9) goto L5994;
    set_flag_51F6($FFC4, $B9);
  L59C6:
    /* stA    g8 */
    /* stA    g8 */
    if (!($BD == $6)) goto L59B1;
    goto L59E2;
    return $16;
  L59E2:
    mem[$B3] = ($BD + $F);
    /* ldA.b[p] */
    unit_field_get2($B3, ($B3 + 1), $B3);
    mem[ptr] = $B3;
    mem[($B3 + $3)] = $1;
    rec_idx_c039($C0);
    lord_slot_refresh($1);
    if (!$1) goto L5A4D;
    draw_unit_detail_panel($B3);
    show_status_msg($21);
    unit_field_get($B3);
    if (!($BD == $6)) goto L5A41;
  L5A27:
    /* ldA.b[p] */
    rec_ptr_c0b1($1, $7AE2, ($C0 + 1));
    build_unit_label(($C0 + 1));
    show_prompt_str(($C0 + 1), s_we_gained_n_s_s);
    ($C0 + 1) = poll_cursor();
  L5A41:
    draw_two($D, $6, $2);
  L5A4D:
    /* ldA.b[p] */
    mem[($C0 + $3)] = (($C0 + $3) | $FFBF);
    /* stA    g8 */
  L5A5F:
    mem[$10] = ($FFBF << $FFBF);
    if (($BD >= $7)) goto L5966;
    return ($BD >= $7);
}

void process_succession_takeover() {
    /* ldA.b[p] */
    rec_ptr_lord((fA_C + $5));
    fA_4 = (fA_C + $5);
    rec_idx_c0b1((fA_C + $5));
    mem[$FFEA] = (fA_C + $5);
    /* ldA.b[p] */
    mem[$FFEB] = (fA_C + $6);
    if (!($C028 == $FFEB)) goto $5A27;  /* out-of-body */
    goto L5AA9;
    if (!($C029 == $FFEB)) goto $5A47;  /* out-of-body */
  L5AA9:
    mem[$FFE6] = $FF;
    province_name_ptr($FFEB);
    c0b1_name_out($FFEB, $FFEB);
    show_prompt_str($FFEB, $7AE3);
    check_heir_succession($FFEB);
    fA_8 = $FFEB;
    if (!$FFEB) goto L5B36;
    /* ldA.b[p] */
    province_name_ptr((fA_C + $6));
    c0b1_name_out((fA_C + $6), (fA_C + $6));
    show_prompt_str((fA_C + $6), $7B02);
    /* ldA.b[p] */
    rec_ptr_lord((fA_8 + $5));
    fA_3 = (fA_8 + $5);
    rec_idx_c0b1((fA_8 + $5));
    mem[$FFE9] = (fA_8 + $5);
    set_province_field_0d($FFE9, $FFEB);
    /* ldA.b[p] */
    if (!(((fA_8 + $7) & $F) == $4)) goto $5B15;  /* out-of-body */
    rec_pair_get((((fA_8 + $7) & $F) == $4), (((fA_8 + $7) & $F) == $4));
    mem[(((fA_8 + $7) & $F) == $4)] = $0;
    mem[$0] = fA_8;
    /* ldA.b[p] */
    mem[(fA_3 + $F)] = ((fA_3 + $F) & $FD);
    mem[((fA_3 + $F) & $FD)] = mem[fA_C];
    /* ldA.b[p] */
    rec_field_get((fA_8 + $5), mem[fA_8]);
    set_rec_bits($1, mem[fA_8]);
  L5B36:
    mem[(fA_8 + $8)] = $FF;
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_8 + $4) < (fA_C + $4))) goto $5B97;  /* out-of-body */
    /* ldA.b[p] */
    goto L5B54;
    /* ldA.b[p] */
  L5B54:
    mem[(fA_8 + $9)] = ((fA_C + $9) >> $1);
    if (!($FFE6 != $FF)) goto $5BAF;  /* out-of-body */
    ($FFE6 != $FF) = classify_c007($1);
    show_msg_465c((($FFE6 != $FF) + $2));
    goto L5C51;
    province_name_ptr($FFEB);
    show_prompt_str($FFEB, $7B24);
    rec_ptr_c039($4, $FFFC, $FFEB);
    name_output($FFEB);
    fA_5 = $FD80;
  L5B93:
    fA_7 = mem[fA_C];
    if (fA_7) goto L5BB1;
    mem[fA_7] = $0;
    vacate_castle_units($FFEB);
    mem[$FFEB] = $0;
    /* stA    g8 */
    fA_2 = $C331;
    goto L5C2A;
  L5BB1:
    fA_5 = (fA_5 + $2);
    /* addA   #i8 */
    mem[(fA_5 + $2)] = fA_7;
    goto L5B93;
  L5BBD:
    /* ldA.b[p] */
    if (!((fA_2 + $E) == $FFEB)) goto $5BE6;  /* out-of-body */
    fA_8 = mem[fA_2];
    if (mem[fA_2]) goto L5BD7;
    reset_castle_state(mem[fA_2]);
    goto L5C19;
  L5BD7:
    rec_idx_c0b1(mem[fA_2]);
    mem[$FFE9] = mem[fA_2];
    transfer_castle_unit($FFE9);
    /* ldA.b[p] */
    mem[(fA_2 + $E)] = (fA_8 + $6);
    /* ldA.b[p] */
    mem[(fA_2 + $F)] = ((fA_2 + $F) & $FD);
    set_rec_bits($1, ((fA_2 + $F) & $FD));
    mem[(fA_8 + $9)] = $3;
    /* ldA.b[p] */
    province_name_ptr((fA_2 + $E));
    c0b1_name_out((fA_2 + $E), (fA_2 + $E));
    show_prompt_str((fA_2 + $E), $7B49);
  L5C19:
    show_lord_info((fA_2 + $E));
    /* stA    g8 */
    /* addA   #i8 */
    fA_2 = fA_2;
    /* addA   #i8 */
  L5C2A:
    if (($E7 >= $1E)) goto L5BBD;
    set_rec_bits($0, ($E7 >= $1E));
  L5C3B:
    fA_5 = $FD80;
    fA_7 = mem[fA_5];
    if (mem[fA_5]) goto L5C52;
    fA_9 = $FFFC;
    /* ldA.b[p] */
    if (!(fA_9 + $3)) goto $5C9C;  /* out-of-body */
    announce_unit_gained((fA_9 + $3));
  L5C51:
    return (fA_9 + $3);
  L5C52:
    recruit_officer_dialog((fA_9 + $3));
    goto L5C3B;
}

void notify_province_lord_a() {
    /* ldA.b[p] */
    mem[$FFFD] = (fA_C + $6);
    province_name_ptr($FFFD);
    c0b1_name_out($FFFD, $FFFD);
    show_prompt_str($FFFD, $7B68);
    /* ldA.b[p] */
    rec_ptr_lord((fA_C + $5));
    fA_B = (fA_C + $5);
    mem[(fA_C + $5)] = $0;
    /* ldA.b[p] */
    mem[(fA_B + $F)] = ((fA_B + $F) & $FD);
    return ((fA_B + $F) & $FD);
}

void notify_province_lord_b() {
    /* ldA.b[p] */
    mem[$FFFF] = (fA_C + $6);
    province_name_ptr($FFFF);
    c0b1_name_out($FFFF, $FFFF);
    show_prompt_str($FFFF, $7B87);
    /* ldA.b[p] */
    castle_field($FFFF, (fA_C + $6));
    rec_pair_get((fA_C + $6));
    return (fA_C + $6);
}

void run_province_event() {
    /* ldA.b[p] */
    rec_ptr_lord((fA_C + $5));
    fA_B = (fA_C + $5);
    draw_province_info((fA_C + $5));
    (fA_C + $5) = draw_two_wrap();
    sys_palette_addr($30, $7E, $755A);
    sys_vram_setaddr_1($9E00, $30, $2C);
    draw_window($8, $9, $5);
    /* ldA.b[p] */
    /* switch2 */
    fA_7 = fA_0;
    fA_F = fA_0;
    process_succession_takeover($1A4, $6, fC_E);
    reset_unit_slots($1A, $1, fC_E);
    return list_lords($20, $1);
}

void run_province_event_scan() {
    fA_A = $0;
    fA_B = $C0B1;
    goto L5D6F;
  L5D45:
    c0b1_name_out_b($C0B1);
    fA_9 = $C0B1;
    /* le.s */
    if (!$C0B1) goto $5DB6;  /* out-of-body */
    /* ldA.b[p] */
    if (!((fA_B + $7) & $F)) goto $5DBE;  /* out-of-body */
    check_flag_ge(((fA_B + $7) & $F));
    if (!((fA_B + $7) & $F)) goto $5DC6;  /* out-of-body */
    run_province_event(((fA_B + $7) & $F));
    fA_A = (fA_A + 1);
    fA_B = (fA_B + $A);
    /* addA   #i8 */
  L5D6F:
    if ((fA_A >= $40)) goto L5D45;
    fA_A = $0;
    fA_B = $C0B1;
    goto L5D91;
  L5D7F:
    /* ldA.b[p] */
    if (!((fA_B + $7) & $F)) goto $5D0E;  /* out-of-body */
    return ((fA_B + $7) & $F);
    fA_A = (fA_A + 1);
    fA_B = (fA_B + $A);
    /* addA   #i8 */
  L5D91:
    if ((fA_A >= $40)) goto L5D7F;
    show_prompt(everyone_has_died_npress_any);
    (fA_A >= $40) = poll_cursor();
    mem[$C771] = $6;
    return $6;
}

void apply_province_bonus() {
    /* ldA.b[p] */
    /* switch2 */
  L5DB6:
    /* op_ED */
    /* op_EC */
    check_flag_ge($50);
    if (!fC_3) goto L5DB6;
    field_add_cap($C8, $2, (fA_C + $2));
    field_add_cap($C8, $2, (fA_C + $3));
    field_add_cap($C8, $2, (fA_C + $4));
    return (fA_C + $4);
}

void apply_province_penalty() {
    field_sub($5, (fA_C + $2));
    field_sub($5, (fA_C + $3));
    field_sub($5, (fA_C + $4));
    return (fA_C + $4);
}

void apply_province_damage() {
    fA_A = $0;
    fA_B = $C0B1;
    goto L5E6C;
  L5E43:
    /* ldA.b[p] */
    if (!((fA_B + $7) & $F)) goto $5EAD;  /* out-of-body */
    c0b1_name_out_b(((fA_B + $7) & $F));
    if (!(((fA_B + $7) & $F) < $41)) goto $5EB3;  /* out-of-body */
    apply_province_penalty((((fA_B + $7) & $F) < $41));
    goto L5E63;
    apply_province_bonus((((fA_B + $7) & $F) < $41));
  L5E63:
    fA_A = (fA_A + 1);
    fA_B = (fA_B + $A);
    /* addA   #i8 */
  L5E6C:
    if ((fA_A >= $40)) goto L5E43;
    return (fA_A >= $40);
}

void run_event_turn() {
    arg = apply_lord_penalty();
    arg = run_province_event_scan();
    return apply_province_damage();
}

void event_reinforce_lords() {
    fA_8 = $0;
    fA_B = $C331;
  L5E8E:
    goto L5F93;
  L5E91:
    rec_field_is_ff($C331);
  L5E96:
    if ($C331) goto L5F89;
    /* ldA.b[p] */
    lord_slot_refresh((fA_B + $E));
    /* stA    g8 */
    /* ldA.b[p] */
    castle_field((fA_B + $E));
    fA_A = (fA_B + $E);
    if (!mem[fA_B]) goto L5E8E;
    /* ldA.b[p] */
    /* udivmod */
    fA_6 = (fA_B + $9);
    if (!(fA_6 <= mem[(fA_B + $2)])) goto L5E96;
    /* ldA.b[p] */
    /* udivmod */
    field_sub((fA_B + $8), (fA_B + $8));
    mem[(fA_B + $2)] = $0;
    goto L5EDE;
    sub_439D($0, (fA_B + $2));
  L5EDE:
    /* udivmod */
    fA_6 = mem[(fA_B + $6)];
    if (!(fA_6 <= mem[(fA_B + $4)])) goto L5EF2;
  L5EF2:
    sub_439D((fA_6 - mem[(fA_B + $4)]), (fA_B + $6));
    mem[(fA_B + $4)] = $0;
    goto L5F0D;
    sub_439D($0, (fA_B + $4));
  L5F0D:
    fA_7 = $0;
    /* addA   #i8 */
    fA_9 = fA_B;
    goto L5F83;
  L5F16:
    /* ldA.b[p] */
    if (!((fA_9 + $3) == $1)) goto L5F97;
    /* ldA.b[p] */
    if (!(fA_9 >= $15)) goto $5F9F;  /* out-of-body */
    /* ldA.b[p] */
    unit_field_set(fA_9);
    mem[$FFF3] = fA_9;
    if (!($FFF3 <= mem[(fA_B + $2)])) goto $5FAA;  /* out-of-body */
    mem[(fA_9 + $3)] = $2;
    if (!$F1) goto $5FBF;  /* out-of-body */
    show_status_msg($22);
    lord_name_out($F1);
    rec_idx_lord($F1, $F1);
    unit_field_get(($F1 + 1), ($F1 + 1));
    build_unit_label(($F1 + 1), ($F1 + 1));
    show_prompt_str(($F1 + 1), $7BD2);
    goto L5F7A;
    sub_439D($FFF3, (fA_B + $2));
  L5F7A:
    fA_7 = (fA_7 + 1);
    fA_9 = (fA_9 + $4);
    /* addA   #i8 */
  L5F83:
    if ((fA_7 >= $5)) goto L5F16;
  L5F89:
    fA_8 = (fA_8 + 1);
    /* addA   #i8 */
    fA_B = fA_B;
    /* addA   #i8 */
  L5F93:
  L5F97:
    if ((fA_8 >= $1E)) goto L5E91;
    return (fA_8 >= $1E);
}

void draw_event_backdrop() {
    arg = draw_two_wrap();
    sys_palette_addr($30, $7E, (((fA_C * $4) << $4) + $757A));
    /* addA   #i16 */
    sys_vram_setaddr_1((fA_C * $600), $30, $2C);
    draw_window($8, $9, $5);
    return (fA_C * $600);
}

void disaster_province_row() {
    mem[$FFFD] = $0;
    /* switch2 */
    /* op_FC */
    mem[$0] = ($FFFD + 1);
    mem[$0] = ($FFFD + 1);
    mem[$0] = ($FFFD + 1);
    mem[$0] = ($FFFD + 1);
    lord_altname_ptr($1, $FFFF, $FFFF);
    /* addA   #i8 */
    name_output($0, $FFFF);
    lord_altname_ptr($1, $FFFE, $FFFE);
    /* addA   #i8 */
    name_output($FFFE);
    if (!(fA_D == $10)) goto $6091;  /* out-of-body */
    blit_event_sprite((fA_D == $10), $FFFE, $FFFF);
    goto L6085;
    /* addA   #i8 */
    /* addA   #i16 */
    sys_vram_setaddr_1(($FFFD * $5), $1, $A4);
    fA_9 = $8A4;
    /* addA   #i8 */
    sys_vram_set_addr(($FFFE + $3), $FFFF, $1);
  L6085:
    return $FFFF;
}

void apply_disaster_effect() {
    dispatch_disaster_anim(arg);
    fA_8 = $0;
    fA_9 = $0;
    fA_B = $C331;
    goto L6113;
  L609B:
    /* ldA.b[p] */
    if (!(fC_C & $FE04)) goto $6055;  /* out-of-body */
    fA_8 = (fA_8 + 1);
    disaster_province_row((fA_8 + 1), (fA_8 + 1), (fA_8 + 1));
    /* switch2 */
    /* lnot */
    fA_7 = fA_0;
    /* blkcopy */
    /* blkcopy */
    /* ldA.b[p] */
    if (!(fC_C & $FE04)) goto L60DD;
    /* ldA.b[p] */
    /* udivmod */
  L60DD:
    field_sub($1, (fA_B + $8), (fA_B + $8));
    /* ldA.b[p] */
    /* udivmod */
    field_sub($1, (fA_B + $9), (fA_B + $9));
    /* udivmod */
    sub_439D($1, mem[(fA_B + $6)], (fA_B + $6));
    /* ldA.b[p] */
    /* udivmod */
  L6101:
  L6104:
    field_sub($1, (fA_B + $A), (fA_B + $A));
    fA_9 = (fA_9 + 1);
    /* addA   #i8 */
    fA_B = fA_B;
    /* addA   #i8 */
  L6113:
    if ((fA_9 >= $1E)) goto L609B;
    if (!(fA_C == $10)) goto L6155;
    (fA_C == $10) = play_event_anim_e($0, $0, $2);
    goto L623A;
    /* ldA.b[p] */
    if (!(fC_C & $FE04)) goto L613A;
    /* ldA.b[p] */
    /* udivmod */
  L613A:
    field_sub($1, (fA_B + $8), (fA_B + $8));
    /* ldA.b[p] */
    /* udivmod */
    goto L6104;
    /* ldA.b[p] */
    if (!(fC_C & $FE04)) goto L615D;
  L6155:
    /* ldA.b[p] */
  L615D:
    fA_A = ($64 - (fA_B + $A));
    sub_44BC($64, ($64 - (fA_B + $A)), (mem[(fA_B + $6)] >> $2));
    sub_439D($1, (mem[(fA_B + $6)] >> $2), (fA_B + $6));
    /* ldA.b[p] */
    sub_44BC($64, (fA_B + $6), ((fA_B + $8) >> $2));
    field_sub((fA_B + $9), ((fA_B + $8) >> $2), (fA_B + $8));
    /* ldA.b[p] */
    sub_44BC($64, (fA_B + $8), ((fA_B + $9) >> $2));
    field_sub(((fA_B + $9) >> $2), (fA_B + $9));
    /* ldA.b[p] */
  L61A5:
    sub_44BC($64, (fA_B + $9), ((fA_B + $A) >> $2));
    goto L6101;
    /* ldA.b[p] */
    if (!(fC_C & $FE04)) goto L61C0;
    /* ldA.b[p] */
  L61C0:
    fA_A = ($64 - (fA_B + $A));
    /* udivmod */
    sub_44BC($64, ($64 - (fA_B + $A)), mem[(fA_B + $2)]);
    sub_439D($1, mem[(fA_B + $2)], (fA_B + $2));
    /* udivmod */
    sub_44BC($64, (fA_B + $2), mem[(fA_B + $4)]);
    sub_439D(mem[(fA_B + $4)], (fA_B + $4));
    /* udivmod */
    sub_44BC($64, (fA_B + $4), mem[(fA_B + $6)]);
    sub_439D(mem[(fA_B + $6)], (fA_B + $6));
    /* ldA.b[p] */
    /* udivmod */
    sub_44BC($64, (fA_B + $6), (fA_B + $8));
    field_sub((fA_B + $8), (fA_B + $8));
    /* ldA.b[p] */
    /* udivmod */
    sub_44BC($64, (fA_B + $8), (fA_B + $9));
    field_sub((fA_B + $9), (fA_B + $9));
    /* ldA.b[p] */
    /* udivmod */
    goto L61A5;
    cursor_move($64, (fA_B + $9), $1);
  L623A:
    return (fA_B + $A);
}

void event_plague() {
    fA_A = $0;
    fA_B = $0;
  L6244:
    check_flag_ge($5);
    if (!$0) goto $62A4;  /* out-of-body */
    fA_A = $1;
    /* ldA.b[p] */
    mem[(fA_B + $FE04)] = ((fA_B + $FE04) | $1);
    fA_B = (fA_B + 1);
    if ((fA_B >= $1E)) goto L6244;
    if (!fA_A) goto $62DE;  /* out-of-body */
    draw_event_backdrop($2, $2, $0);
    show_prompt(plague_is_sweeping_through_n);
    apply_disaster_effect($1);
    return fA_A;
}

void event_earthquake() {
    fA_B = $0;
    /* stA    g8 */
    goto L62A1;
  L6286:
    check_flag_ge($A);
    if (!$0) goto $622B;  /* out-of-body */
    /* stA    g8 */
    /* ldA.b[p] */
    mem[($FFFD + $FE04)] = (($FFFD + $FE04) | $4);
    fA_B = (fA_B + 1);
  L62A1:
    /* ldA.b[p] */
    mem[$2] = (fA_B + $7855);
    if (((fA_B + $7855) != $FF)) goto L6286;
    if (!$FB) goto $627C;  /* out-of-body */
    draw_event_backdrop($2, $1);
    show_prompt(a_violent_earthquake_is_nroc);
    apply_disaster_effect($4);
    return $FB;
}

void event_flood() {
    fA_B = $0;
    /* stA    g8 */
    goto L62F0;
  L62D5:
    check_flag_ge($F);
    if (!$0) goto $62C9;  /* out-of-body */
    /* stA    g8 */
    /* ldA.b[p] */
    mem[($FFFD + $FE04)] = (($FFFD + $FE04) | $8);
    fA_B = (fA_B + 1);
  L62F0:
    /* ldA.b[p] */
    mem[$2] = (fA_B + $784C);
    if (((fA_B + $784C) != $FF)) goto L62D5;
    if (!$FB) goto $631A;  /* out-of-body */
    draw_event_backdrop($3, $2);
    show_prompt(terrible_floods_are_ndevasta);
    apply_disaster_effect($8);
    return $FB;
}

void event_fire() {
    fA_B = $0;
    /* stA    g8 */
    goto L6355;
  L6324:
    rec_ptr_lord($FFFD);
    /* stA    g8 */
    /* ldA.b[p] */
    check_flag_ge((($64 - ($FB + $8)) >> $2));
    if (!(($64 - ($FB + $8)) >> $2)) goto $6392;  /* out-of-body */
    /* stA    g8 */
    /* ldA.b[p] */
    mem[($FFFD + $FE04)] = (($FFFD + $FE04) | $10);
    fA_B = (fA_B + 1);
  L6355:
    /* ldA.b[p] */
    mem[$3] = (fA_B + $7843);
    if (((fA_B + $7843) != $FF)) goto L6324;
    if (!$F9) goto $63E5;  /* out-of-body */
    draw_event_backdrop($3, $3);
    show_prompt(fires_are_ravaging_the_nwood);
    apply_disaster_effect($10);
    return $F9;
}

void event_snowstorm() {
    fA_B = $0;
    /* stA    g8 */
    goto L63A6;
  L638A:
    check_flag_ge($1E);
    if (!$0) goto $6335;  /* out-of-body */
    /* stA    g8 */
    /* ldA.b[p] */
    mem[($FFFD + $FE04)] = (($FFFD + $FE04) | $2);
    fA_B = (fA_B + 1);
  L63A6:
    /* ldA.b[p] */
    mem[$3] = (fA_B + $783A);
    if (((fA_B + $783A) != $FF)) goto L638A;
    if (!$FB) goto $6386;  /* out-of-body */
    draw_event_backdrop($3, $4);
    show_prompt(heavy_snows_are_damaging_nth);
    apply_disaster_effect($2);
    return $FB;
}

void dispatch_seasonal_disaster() {
    arg = event_reinforce_lords();
    print_field($0, $1E, $FE04);
    arg = event_plague();
    /* switch2 */
    /* op_FA */
    /* op_FE */
    /* op_FD */
    return event_earthquake($4, $4, $3);
}

void build_active_unit_list() {
    fA_8 = $0;
    /* stA    g8 */
    fA_B = $C331;
    fA_A = $FE22;
    goto L648A;
  L6424:
    /* stA    g8 */
    /* addA   #i8 */
    fA_9 = fA_B;
    goto L6477;
  L642E:
    /* ldA.b[p] */
    if (!(fA_9 != $FF)) goto $64A2;  /* out-of-body */
    /* ldA.b[p] */
    rec_ptr_unit($1, $FFF7, fA_9);
    /* addA   #i8 */
    name_output($4, fA_9);
    /* ldA.b[p] */
    if (!((fA_9 + $3) == $1)) goto $64BD;  /* out-of-body */
    if (!($FFF7 & $B)) goto $64C9;  /* out-of-body */
    fA_A = (fA_A + $2);
    /* addA   #i8 */
    mem[(fA_A + $2)] = fA_B;
    fA_8 = (fA_8 + 1);
    goto L647E;
    /* stA    g8 */
    fA_9 = (fA_9 + $4);
    /* addA   #i8 */
  L6477:
    if (($F3 >= $5)) goto L642E;
  L647E:
    /* stA    g8 */
    /* addA   #i8 */
    fA_B = fA_B;
    /* addA   #i8 */
  L648A:
    if (($F5 >= $1E)) goto L6424;
    mem[($F5 >= $1E)] = $0;
    return fA_8;
}

void build_active_unit_list_b() {
    fA_4 = $0;
    fA_2 = $0;
    /* addA   #i8 */
    fA_B = fA_D;
    fA_A = $FFF2;
    goto L64F5;
  L64AA:
    /* ldA.b[p] */
  L64AC:
    mem[$FFEF] = fA_B;
    if (!($FFEF != $FF)) goto $64A4;  /* out-of-body */
    /* ldA.b[p] */
    if (!((fA_B + $3) == $1)) goto L64AC;
    rec_ptr_unit($1, $FFEE, $FFEF);
    /* addA   #i8 */
    name_output($4, $4, $FFEF);
    if (!($FFEE & $B)) goto $64CC;  /* out-of-body */
    fA_A = (fA_A + $2);
    /* addA   #i8 */
    mem[(fA_A + $2)] = fA_B;
    fA_4 = (fA_4 + 1);
    fA_2 = (fA_2 + 1);
    fA_B = (fA_B + $4);
    /* addA   #i8 */
  L64F5:
    if ((fA_2 >= $5)) goto L64AA;
    if (!fA_4) goto $650D;  /* out-of-body */
    set_flag_51F6($5, $FFF2, $FFF2);
  L6510:
    return $0;
}

void event_reduce_troops() {
  L6518:
    build_active_unit_list($1);
    fA_8 = arg;
    if (!fA_8) goto $650F;  /* out-of-body */
    check_flag_ge($5, $32);
    if (!fA_8) goto L6518;
    set_flag_51F6($5, fA_8);
    fA_B = mem[((fA_8 << 0) + $FE22)];
    build_active_unit_list_b(mem[((fA_8 << 0) + $FE22)], $1);
    fA_9 = mem[((fA_8 << 0) + $FE22)];
    if (!fA_9) goto $652F;  /* out-of-body */
    /* ldA.b[p] */
    castle_field($5, (fA_B + $E));
    fA_A = (fA_B + $E);
    /* ldA.b[p] */
    unit_field_get3(fA_9);
    /* ldA.b[p] */
    if (!((fA_A + $9) >= fA_9)) goto $6548;  /* out-of-body */
    set_flag_51F6($5, $15);
    sub_439D((((fA_A + $9) >= fA_9) + $A), (fA_B + $2));
    set_flag_51F6($15);
    sub_439D(((fA_B + $2) + $A), (fA_B + $4));
    /* udivmod */
    field_sub(mem[(fA_9 + 1)], (fA_B + $8));
    /* udivmod */
    field_sub(mem[(fA_9 + 1)], (fA_B + $9));
    recalc_lord_ratings($0);
    show_lord_info((fA_B + $9));
    draw_province_info((fA_B + $9));
    (fA_B + $9) = draw_two_wrap();
    sys_palette_addr($30, $7E, $781A);
  L65BB:
    sys_vram_setaddr_1($E000, $30, $2C);
    draw_window($8, $9, $5);
    /* ldA.b[p] */
    lord_slot_refresh($1A4, $6, (fA_B + $E));
    if (!(fA_B + $E)) goto L65BB;
    show_status_msg($1, $5, $22);
    unit_field_get($1, $1B, (fA_B + $E));
    show_prompt_str($20, (fA_B + $E), $7CC0);
    return (fA_B + $E);
}

void event_two_lords_a() {
    build_active_unit_list($2);
    fA_8 = arg;
    if (!fA_8) goto $6660;  /* out-of-body */
    check_flag_ge($6, $32);
    if (!fA_8) goto $6669;  /* out-of-body */
    set_flag_51F6($6, fA_8);
    fA_B = mem[((fA_8 << 0) + $FE22)];
    build_active_unit_list_b(mem[((fA_8 << 0) + $FE22)], $2);
    fA_9 = mem[((fA_8 << 0) + $FE22)];
    if (!fA_9) goto $6680;  /* out-of-body */
    /* ldA.b[p] */
    castle_field($6, (fA_B + $E));
    fA_A = (fA_B + $E);
    /* ldA.b[p] */
    unit_field_get3(fA_9);
    /* ldA.b[p] */
    if (!((fA_A + $9) >= fA_9)) goto $6699;  /* out-of-body */
    mem[(fA_9 + $3)] = $2;
    /* ldA.b[p] */
    lord_slot_refresh($6, (fA_B + $E));
    if (!(fA_B + $E)) goto $66A9;  /* out-of-body */
    recalc_lord_ratings($6, $0);
    show_lord_info((fA_B + $E));
    draw_unit_panel((fA_B + $E));
    unit_field_get((fA_B + $E));
    show_prompt_str((fA_B + $E), $7CEE);
    return (fA_B + $E);
}

void show_two_lord_event() {
    /* ldA.b[p] */
    lord_slot_refresh((fA_C + $E));
    if (!(fA_C + $E)) goto $6678;  /* out-of-body */
    recalc_lord_ratings($7, $0);
    mem[$4518] = $0;
    mem[$451A] = $0;
    show_two_lords($0, $0, $1);
    draw_unit_panel($0);
    draw_two($D, $6, $2);
    sys_palette_addr($30, $7E, (((fA_D * $4) << $4) + $761A));
  L66A9:
    /* addA   #i16 */
    sys_vram_setaddr_1((fA_D * $600), $30, $2C);
    draw_window($8, $6, $5);
    if (!(fA_D <= $7)) goto L66A9;
    if (!(fA_D >= $F)) goto $66AF;  /* out-of-body */
  L66DB:
    show_status_msg($6, $6, $6);
    lord_name_out($1A4, $6, $6);
    rec_idx_lord($1, $6, $6);
    show_prompt_str($1B, ($6 + 1), mem[((fA_D << $F) + $7D13)]);
    cursor_move($20, $1, $2);
    show_two_lords($0, $0, $0);
    return mem[((fA_D << $F) + $7D13)];
}

void apply_event_effect() {
    /* switch2 */
    /* op_9B */
    set_flag_51F6($7, $7, $3);
    /* stA    g8 */
    /* switch2 */
    /* stA    g8 */
    set_flag_51F6($7, $64, $6);
    field_add_cap(fA_0, ((fA_C + $8) + $2), $F5);
    show_two_lord_event($7, $F1, ((fA_C + $8) + $2));
    return ((fA_C + $8) + $2);
}

void event_two_lords_effect() {
    /* ldA.b[p] */
    lord_slot_refresh((fA_C + $E));
    /* stA    g8 */
    /* switch2 */
    /* op_FF */
    /* op_FF */
    /* op_FE */
    /* op_FF */
    /* op_FD */
    /* op_FF */
    set_flag_51F6(fA_4, $9, $3);
    fA_2 = fA_4;
    /* switch2 */
    fA_7 = (fA_C + $8);
    set_flag_51F6($9, $9, $6);
    field_sub(fA_0, ((fA_C + $8) + $2), ((fA_C + $8) + $2));
    show_two_lord_event($9, (fA_2 + $8), (fA_2 + $8));
    return (fA_2 + $8);
}

void event_effect_gated() {
    /* ldA.b[p] */
    if (!((fA_C + $D) == $3)) goto $6A8B;  /* out-of-body */
    check_flag_ge($A, $28);
    if (!((fA_C + $D) == $3)) goto $6A8A;  /* out-of-body */
    /* le.s */
    if (!mem[(fA_C + $B)]) goto $6A85;  /* out-of-body */
    apply_event_effect($A, $A, mem[(fA_C + $B)]);
    goto L6A54;
    if (!(mem[(fA_C + $B)] >= $0)) goto $6AA2;  /* out-of-body */
    event_two_lords_effect($A, (mem[(fA_C + $B)] >= $0));
  L6A54:
    mem[(fA_C + $D)] = $0;
    mem[(fA_C + $B)] = $0;
    return $0;
}

void event_add_troops() {
    fA_B = $0;
    /* addA   #i8 */
    fA_A = fA_C;
    goto L6A9A;
  L6A6D:
    /* ldA.b[p] */
    if (!((fA_A + $3) & $1)) goto $6A05;  /* out-of-body */
    /* ldA.b[p] */
    unit_field_get2($A, fA_A);
    fA_9 = fA_A;
    if (!(fC_9 >= $1)) goto $6A15;  /* out-of-body */
    /* udivmod */
    stat_add_cap_w((fC_9 >= $1), fA_9, (fA_A + 1));
    fA_B = (fA_B + 1);
    fA_A = (fA_A + $4);
    /* addA   #i8 */
  L6A9A:
    if ((fA_B >= $5)) goto L6A6D;
    return (fA_B >= $5);
}

void deduct_all_c032() {
    fA_B = $0;
  L6AA8:
    field_sub($1, (fA_B + $C032));
    fA_B = (fA_B + 1);
    if ((fA_B >= $7)) goto L6AA8;
    return (fA_B >= $7);
}

void run_lord_events_batch() {
    arg = event_reduce_troops();
    arg = event_two_lords_a();
    fA_B = $0;
    fA_A = $C331;
    goto L6AE5;
  L6AD1:
    event_effect_gated($C331);
    event_add_troops($C331);
    fA_B = (fA_B + 1);
    /* addA   #i8 */
    fA_A = fA_A;
    /* addA   #i8 */
  L6AE5:
    if ((fA_B >= $1E)) goto L6AD1;
    (fA_B >= $1E) = deduct_all_c032();
    return (fA_B >= $1E);
}

void compact_c00a_roster() {
    print_field($FF, $1E, $C00A);
    goto L6B2D;
  L6B05:
    set_flag_51F6($1E);
  L6B0B:
    mem[$FFFE] = $0;
    /* ldA.b[p] */
    if ((($FFFE + $C00A) != $FF)) goto L6B3E;
    mem[($FFFE + $C00A)] = $FFFF;
  L6B2D:
    mem[$FFFF] = ($FFFF + 1);
    if (($FFFF >= $1E)) goto L6B05;
    mem[$C009] = $0;
    return $0;
  L6B3E:
    mem[$FFFE] = ($FFFE + 1);
    if (!(($FFFE + 1) < $1E)) goto $6B58;  /* out-of-body */
    goto L6B0B;
}

void event_main() {
    arg = draw_prompt_box();
    if (!$C772) goto L6BBE;
    mem[$B] = $0;
    return $0;
    mem[$C007] = ($C007 + 1);
    if (!(($C007 + 1) <= $C)) goto $6AED;  /* out-of-body */
    mem[$B] = $1;
    mem[$C005] = ($C005 + 1);
    mem[$C006] = ($C006 + 1);
    ($C006 + 1) = show_date();
    ($C006 + 1) = recalc_lords_seasonal();
    if (!($C007 == $1)) goto $6B32;  /* out-of-body */
    ($C007 == $1) = run_event_turn($B);
    if (!$C771) goto $6B34;  /* out-of-body */
  L6B98:
    call_overlay($B, $1, $10);
    if (!$C771) goto $6B48;  /* out-of-body */
    return $C771;
    mem[$B] = $0;
    if (($C007 / $3)) goto L6BBE;
    ($C007 / $3) = classify_c007($1);
    show_msg_465c((($C007 / $3) + $2));
    (($C007 / $3) + $2) = dispatch_seasonal_disaster();
  L6BBE:
    (($C007 / $3) + $2) = run_lord_events_batch();
    (($C007 / $3) + $2) = prepare_recruit_list();
    if (!$FE02) goto L6B98;
    recalc_lord_ratings($B, $1);
    $FE02 = compact_c00a_roster();
    return $FE02;
}

void reset_unit_slots() {
    set_rec_bits($0, arg);
    mem[(fA_C + $5)] = $FF;
    mem[(fA_C + $6)] = $FF;
    mem[(fA_C + $8)] = $FF;
    return $FF;
}

void vacate_castle_units() {
    rec_ptr_c039($B);
    fA_B = $B;
    mem[$B] = $FF;
    mem[(fA_B + 1)] = $FF;
    mem[(fA_B + $3)] = $0;
    /* ldA.b[p] */
    mem[$FFFB] = (fA_B + $2);
    mem[(fA_B + $2)] = $FF;
    if (!($FFFB != $FF)) goto $6C63;  /* out-of-body */
    rec_ptr_c039($C, $FFFB);
    fA_A = $FFFB;
    mem[(fA_A + $2)] = $FF;
    return $FF;
}

void transfer_castle_unit() {
    rec_ptr_c0b1($B);
    fA_A = $B;
    fA_9 = $0;
    fA_B = $C039;
    goto L6C76;
  L6C52:
    /* ldA.b[p] */
    if (!((fA_B + 1) == $FF)) goto $6CC8;  /* out-of-body */
    mem[(fA_B + 1)] = $B;
    mem[$B] = (fA_9 + $B);
    mem[(fA_A + $6)] = fA_9;
    return fA_9;
    fA_9 = (fA_9 + 1);
    fA_B = (fA_B + $4);
    /* addA   #i8 */
  L6C76:
    if ((fA_9 >= $1E)) goto L6C52;
    show_prompt_str($C, $819C);
    return (fA_9 >= $1E);
}

void set_province_field_0d() {
    rec_ptr_c039($B);
    fA_B = $B;
    mem[(fA_B + 1)] = $D;
    return $D;
}

void reset_castle_state() {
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
    goto L6D0A;
  L6CE0:
    /* ldA.b[p] */
    if (!(fA_B == $15)) goto $6CDB;  /* out-of-body */
    name_output($4, (fA_B == $15), $4E30);
    goto L6D01;
    /* ldA.b[p] */
    if (!((fA_B + $3) == $1)) goto L6CFC;
  L6CFC:
    mem[(fA_B + $3)] = $2;
  L6D01:
    fA_A = (fA_A + 1);
    fA_B = (fA_B + $4);
    /* addA   #i8 */
  L6D0A:
    if ((fA_A >= $5)) goto L6CE0;
    return (fA_A >= $5);
}

void draw_tree_node() {
    if (!fA_C) goto $6D63;  /* out-of-body */
    if (!fA_D) goto $6D67;  /* out-of-body */
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_B = (((fA_C + $2) + (fA_C + $3)) + (fA_C + $4));
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_A = (((fA_D + $2) + (fA_D + $3)) + (fA_D + $4));
    if (!(fC_A <= (fA_D + $4))) goto $6D8B;  /* out-of-body */
  L6D49:
    return fA_D;
    if (fA_C) goto L6D52;
    goto L6D53;
  L6D52:
  L6D53:
    return fA_C;
}

void draw_relation_tree() {
    /* ldA.b[p] */
    mem[$FFFB] = (fA_C + $6);
    fA_B = $0;
    /* stA    g8 */
    fA_A = $C0B1;
    goto L6D89;
  L6D6B:
    /* ldA.b[p] */
    if (!((fA_A + $8) == $FFFB)) goto $6DF4;  /* out-of-body */
    draw_tree_node($D, ((fA_A + $8) == $FFFB), ((fA_A + $8) == $FFFB));
    fA_B = ((fA_A + $8) == $FFFB);
    /* stA    g8 */
    fA_A = (fA_A + $A);
    /* addA   #i8 */
  L6D89:
    if (($F9 >= $40)) goto L6D6B;
    return fA_B;
}

void draw_succession_panel() {
    c0b1_name_out_b(arg);
    fA_B = arg;
    arg = draw_two_wrap();
    draw_unit_status(arg, $6, $2);
    c0b1_name_out($0, arg);
    format_print(arg, $81A2);
    format_print(arg, $81A9);
    draw_cursor_sprite($6, $C, $2);
    /* ldA.b[p] */
    format_print((fA_C + $2), $81B4);
    draw_cursor_sprite($7, $E, $2);
    /* ldA.b[p] */
    format_print((fA_C + $3), $81BF);
    draw_cursor_sprite($8, $C, $9);
    /* ldA.b[p] */
    format_print((fA_C + $4), $81CA);
    draw_cursor_sprite($9, $E, $9);
    print_string($81D4);
    return (fA_C + $4);
}

void succession_dialog() {
    /* ldA.b[p] */
    mem[$FF77] = (fA_C + $6);
    /* stA    g16 */
    fA_9 = $FF78;
    fA_A = $0;
    mem[$FF78] = $0;
    /* stA    g16 */
    /* stA    g16 */
    fA_B = $C0B1;
    goto L6E67;
  L6E30:
    /* ldA.b[p] */
    if (!((fA_B + $6) == $FF77)) goto L6E95;
    /* ldA.b[p] */
    if (!((fA_B + $8) == $FF77)) goto L6EA1;
    fA_9 = (fA_9 + $2);
    /* addA   #i8 */
    mem[(fA_9 + $2)] = fA_B;
    mem[fA_B] = $0;
    /* stA    g16 */
    /* stA    g16 */
    fA_B = (fA_B + $A);
    /* addA   #i8 */
  L6E67:
    if (($FF75 >= $40)) goto L6E30;
    if (!$FF73) goto L6E76;
  L6E76:
    show_msg_465c($F, $1, $11);
    $FF73 = start_battle_screen($E, $E);
    /* stA    g16 */
    fA_9 = $FF78;
    goto L6EAA;
  L6E8B:
    set_word_51F2($FF75, $12);
  L6E95:
    c0b1_name_out($FF78);
    format_print($FF78, 7s_81DC);
  L6EA1:
    /* swapAC */
    /* stA    g16 */
  L6EAA:
    fA_9 = (fA_9 + $2);
    /* addA   #i8 */
    fA_B = mem[(fA_9 + $2)];
    if (mem[(fA_9 + $2)]) goto L6E8B;
    province_name_ptr($FF77);
    show_prompt_str($FF77, who_shall_succeed_as_head_no);
    mem[$5200] = $0;
    menu_select($0, $5, $11);
    /* stA    g16 */
    fA_A = mem[(($FF75 << $40) + $FF78)];
    draw_succession_panel($FF73, $2, mem[(($FF75 << $40) + $FF78)]);
    c0b1_name_out(mem[(($FF75 << $40) + $FF78)]);
    show_prompt_str(mem[(($FF75 << $40) + $FF78)], is_s_ok_n);
    mem[(($FF75 << $40) + $FF78)] = yea_nay_menu();
    if (!mem[(($FF75 << $40) + $FF78)]) goto $6EAE;  /* out-of-body */
    mem[(($FF75 << $40) + $FF78)] = battle_anim_seq($E);
    goto L6F27;
    show_msg_465c($0, $11);
    mem[($FF71 + $C028)] = $FF;
    show_prompt_str(($FF71 + 1), $8218);
    mem[$C771] = $5;
    $5 = yes_no_prompt();
  L6F27:
    return fA_A;
}

void check_heir_succession() {
    /* ldA.b[p] */
    lord_slot_refresh((fA_C + $6));
    if (!(fA_C + $6)) goto $6F79;  /* out-of-body */
    succession_dialog($F, (fA_C + $6));
    goto L6F46;
    draw_relation_tree((fA_C + $6));
  L6F46:
    return (fA_C + $6);
}

void play_event_anim_a() {
    fA_B = $0;
  L6F4E:
    if (!(fA_B == $3)) goto L6FAC;
    show_status_msg($F, $0);
    /* sdivmod */
    /* ldA.b[p] */
    fA_8 = ((fA_B / $4) + $8241);
    /* addA   #i16 */
    sys_vram_setaddr_3((fA_8 * $480), $24, $10);
    fA_A = mem[(((fA_B << $480) << $480) + $8245)];
    fA_9 = mem[(((fA_B << $8245) << $8245) + $8247)];
  L6F91:
    /* addA   #i8 */
    sys_build_oam((fA_9 + $8), fA_A, $0);
    sys_wait_vblank($6, $6, $2);
    if (!(fA_B >= $2C)) goto L6F91;
  L6FAC:
    fA_A = ((fC_A + $8245) >> $1);
    fA_9 = ((fC_9 + $8247) >> $1);
    /* addA   #i8 */
    sys_build_oam((fA_9 + $8), fA_A, $0);
    sys_wait_vblank($6, $6, $2);
    fA_B = (fA_B + 1);
    if ((fA_B >= $2D)) goto L6F4E;
    sys_wait_vblank($0, $8058, $2);
    anim_step($7E, $24, $0);
    (fA_B >= $2D) = msg_play_sfx($0, $8058, $F);
    return (fA_B >= $2D);
}

void play_event_anim_b() {
    show_status_msg($4);
    fA_B = $0;
  L700D:
    fA_8 = (fA_B / $2);
    /* addA   #i16 */
    sys_vram_setaddr_3((fA_8 * $380), $1C, $10);
    fA_A = mem[(((fA_B << $380) << $380) + $82F9)];
    fA_9 = mem[(((fA_B << $82F9) << $82F9) + $82FB)];
    /* addA   #i8 */
    sys_build_oam((fA_9 + $8), fA_A, $0);
    sys_wait_vblank($4, $7, $5);
    if (!(fA_B >= $F)) goto $6FE9;  /* out-of-body */
    fA_A = ((fC_A + $82F9) >> $1);
    fA_9 = ((fC_9 + $82FB) >> $1);
    /* addA   #i8 */
    sys_build_oam((fA_9 + $8), fA_A, $0);
    sys_wait_vblank($4, $7, $5);
    fA_B = (fA_B + 1);
    if ((fA_B >= $10)) goto L700D;
    sys_wait_vblank($0, $8058, $2);
    anim_step($7E, $1C, $0);
    (fA_B >= $10) = msg_play_sfx($7E, $0, $8058);
    sys_palette_addr($C0, $7E, $813C);
    sys_vram_setaddr_3($F800, $14, $10);
    sys_vram_setaddr_3($FA80, $F, $24);
    sys_vram_setaddr_3($FC60, $F, $33);
    sys_build_oam($1C, $D0, $0);
    sys_build_oam($1C, $B8, $14);
    sys_build_oam($1C, $A0, $23);
    sys_wait_vblank($5, $3, $78);
    anim_step($809E, $32, $0);
    return (fA_B >= $10);
}

void play_event_anim_c() {
    show_status_msg($1);
    fA_B = $0;
  L713A:
    /* ldA.b[p] */
    fA_7 = ((fA_B / $4) + $8339);
    /* addA   #i16 */
    sys_vram_setaddr_3((((fA_7 << $8339) << $8339) * $5), $4, $10);
    if (!(fA_B / $2)) goto $71CB;  /* out-of-body */
  L716A:
    /* addA   #i16 */
    sys_build_oam($FD, $9C, $0);
    sys_set_scroll(mem[(((fA_B / $2) << $2) + $833D)], $0, $1);
    sys_set_scroll(mem[(((fA_B / $2) << $2) + $833D)], $0, $2);
    sys_set_scroll(mem[(((fA_B / $2) << $2) + $833D)], $0, $3);
    sys_wait_vblank($2, $2, $2);
    fA_B = (fA_B + 1);
    if ((fA_B >= $14)) goto L713A;
    anim_step($8058, $4, $0);
    sys_set_scroll($0, $0, $1);
    sys_set_scroll($0, $0, $2);
    sys_set_scroll($0, $0, $3);
    fA_7 = $2;
  L71E1:
    fA_B = $0;
  L71E3:
    fA_A = ((fA_B << $14) << $14);
    /* addA   #i16 */
    /* addA   #i8 */
    sys_vram_setaddr_3((((fA_7 << $14) << $14) * $5), $4, fA_A);
    set_flag_51F6($2, (fC_A - $8058), (fA_B + 1));
    set_flag_51F6(((fA_A << $5) + $8058), ((fA_B + 1) + $2), (fA_B << $2));
    /* addA   #i16 */
    sys_build_oam($0, (fA_B << $2), (fA_B << $2));
    sys_wait_vblank($18, $7E, $3);
    fA_B = (fA_B + 1);
    if ((fA_B >= $5)) goto L71E3;
    fA_7 = (fA_7 - 1);
    if ((fA_7 < $0)) goto L71E1;
    fA_B = $0;
  L7244:
    fA_A = ((fA_B << $0) << $0);
    /* addA   #i8 */
    sys_vram_setaddr_3($DD40, $4, fA_A);
    set_flag_51F6($2, $2, $E);
    set_flag_51F6(((fA_A << $0) + $8058), ($80 - ((fA_A << $0) + $8058)), $12);
    /* addA   #i16 */
    sys_build_oam($0, ($80 - ((fA_A << $0) + $8058)), ($80 - ((fA_A << $0) + $8058)));
    sys_wait_vblank($18, $7E, $3);
    fA_B = (fA_B + 1);
    if ((fA_B >= $10)) goto L7244;
    anim_step($0, $40, $0);
    return (fA_B >= $10);
}

void play_event_anim_d() {
    show_status_msg($2);
    fA_B = $0;
  L72A4:
    fA_8 = (fA_B / $2);
    /* addA   #i16 */
    sys_vram_setaddr_3((fA_8 * $380), $1C, $10);
    fA_A = mem[(((fA_B << $380) << $380) + $8341)];
    fA_9 = mem[(((fA_B << $8341) << $8341) + $8343)];
    /* addA   #i8 */
    sys_build_oam((fA_9 + $E), (fC_B + $8343), $0);
    sys_wait_vblank($4, $7, $5);
    if (!(fA_B >= $12)) goto L731F;
    fA_A = ((fC_A + $8341) >> $1);
    fA_9 = ((fC_9 + $8343) >> $1);
    /* addA   #i8 */
  L731F:
    sys_build_oam((fA_9 + $E), (fC_B + $1), $0);
    sys_wait_vblank($4, $7, $5);
    fA_B = (fA_B + 1);
    if ((fA_B >= $13)) goto L72A4;
    sys_wait_vblank($0, $8058, $2);
    anim_step($7E, $1C, $0);
    return (fA_B >= $13);
}

void blit_event_sprite() {
    sys_vram_setaddr_3($E040, $4, $10);
    /* addA   #i8 */
    /* addA   #i8 */
    sys_build_oam((((fA_D + $2) * $3) - 1), (fA_C * $3), ((fA_E << $3) << $3));
    return ((fA_E << $3) << $3);
}

void play_event_anim_e() {
    fA_B = $0;
  L737F:
    /* ldA.b[p] */
    fA_A = ((fA_B & $3) + $838D);
    /* addA   #i16 */
    sys_vram_setaddr_3((((fA_A << $838D) << $838D) * $5), $4, $10);
    sys_wait_vblank($18, $1);
    fA_B = (fA_B + 1);
    if ((fA_B >= $40)) goto L737F;
    anim_step($40, $0);
    return (fA_B >= $40);
}

void play_event_anim_f() {
    fA_A = $0;
  L73BB:
    mem[((fA_A << 0) + $FFEE)] = $FF;
    fA_A = (fA_A + 1);
    if ((fA_A >= $4)) goto L73BB;
    show_status_msg($3);
    fA_B = $0;
  L73D7:
    /* ldA.b[p] */
    fA_7 = ((fA_B / $4) + $8391);
    /* addA   #i16 */
    sys_vram_setaddr_3(((fA_7 * $4) * $5), $10, $10);
    /* le.s */
    if (!fA_B) goto $7422;  /* out-of-body */
    /* addA   #i8 */
  L73FE:
    /* sdivmod */
    fA_A = fA_B;
    if (!(mem[((fA_A << $8) + $FFEE)] < $0)) goto $7454;  /* out-of-body */
    mem[((fA_A << $0) + $FFEE)] = $FE;
    anim_step($15, $10, (fA_A * $4));
    goto L7446;
    /* sdivmod */
    fA_A = fA_B;
    if (!(mem[((fA_A << $8) + $FFEE)] == $FF)) goto L7480;
    mem[((fA_A << $FF) + $FFEE)] = $0;
  L7446:
    fA_A = $0;
  L7448:
    if (!(mem[((fA_A << $FFEE) + $FFEE)] < $0)) goto L73FE;
    /* ldA.b[p] */
    /* addA   #i8 */
    fA_9 = ((mem[((fA_A << $0) + $FFEE)] << $FFEE) + $8395);
    /* ldA.b[p] */
    fA_8 = (((mem[((fA_A << $8395) + $FFEE)] << $FFEE) + $8396) + $4);
  L7480:
    sys_build_oam((((mem[((fA_A << $8395) + $FFEE)] << $FFEE) + $8396) + $4), (((mem[((fA_A << $8395) + $FFEE)] << $FFEE) + $8396) + $4), (fA_A * $4));
    mem[((fA_A << $4) + $FFEE)] = (mem[((fA_A << $4) + $FFEE)] + 1);
    if (!((mem[((fA_A << $4) + $FFEE)] + 1) < $28)) goto L7446;
    mem[((fA_A << $28) + $FFEE)] = $8;
    fA_A = (fA_A + 1);
    if ((fA_A >= $4)) goto L7448;
    sys_wait_vblank($4, $4, $1);
    fA_B = (fA_B + 1);
    if ((fA_B >= $64)) goto L73D7;
    return (fA_B >= $64);
}

void dispatch_disaster_anim() {
    recalc_lord_ratings($0);
    /* switch2 */
    /* switch3 */
    fA_F = fA_0;
    /* op_FA */
    sys_palette_addr($C0, $7E, $80BC);
    (($4 + $5) + $4) = play_event_anim_a($20);
    sys_wait_vblank($1);
    (($4 + $5) + $4) = msg_play_sfx();
    return (($4 + $5) + $4);
}
