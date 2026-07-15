
word entry() {
    return event_main();
}

word recalc_lord_ratings() {
    sys_vram_write_b($4, $10, $1);
    sys_vram_setaddr_1($8000, $1E, $A4);
    g_FE02 = $1;
    if (!fA_C) goto $5372;  /* out-of-body */
    fA_C = list_lords($E, $1, $17);
    g_FE02 = $0;
    return $0;
}

word recalc_lord_ratings_b() {
    fA_B = $0;
    fA_6 = lord_table;
    goto L53CC;
  L534C:
    rec_field_is_ff(g?);
    if (lord_table) goto L53C2;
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
    fA_6 = (fA_6 + $24);
  L53CC:
    if ((fA_B >= $1E)) goto L534C;
    return (fA_B >= $1E);
}

word recalc_lords_seasonal() {
    if (!(cur_month == $9)) goto $53C4;  /* out-of-body */
    (cur_month == $9) = recalc_lord_ratings_b();
    return (cur_month == $9);
}

word event_scale_c008() {
    set_flag_51F6($2);
    g_FFFF = arg;
    /* switch2 */
    g_C008 = (g_FFFF + 1);
    return (g_FFFF + 1);
}

word build_lord_unit_table() {
    fA_B = $0;
    fA_9 = lord_table;
    goto L5481;
  L5429:
    calc_c_loop($2, g?);
    if (lord_table) goto L5477;
    fA_A = $0;
    fA_8 = (fA_9 + $10);
    goto L5471;
  L543B:
    /* ldA.b[p] */
    if (((fA_8 + $3) & $3)) goto L5468;
    set_flag_51F6(g?, (fA_B * $3), $2);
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
  L5471:
    if ((fA_A >= $5)) goto L543B;
  L5477:
    fA_B = (fA_B + 1);
    fA_9 = (fA_9 + $24);
  L5481:
    if ((fA_B >= $1E)) goto L5429;
    return (fA_B >= $1E);
}

word build_recruit_candidates() {
  L548E:
    g_00D5 = g_FFD7;
    mem[g_00D5] = $FF;
    fA_6 = $0;
    fA_B = lord_table;
    goto L55B7;
  L54A2:
    fA_5 = $0;
    fA_8 = (fA_B + $10);
    goto L55A7;
  L54AB:
    /* ldA.b[p] */
    rec_ptr_unit($1, g_FFEF, fA_8);
    name_output((fA_8 + $11));
    g_00D1 = $0;
    goto L54D8;
  L54C7:
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!(g_00D3 == fA_8)) goto $54A6;  /* out-of-body */
    g_00D1 = $1;
  L54D8:
    g_00D3 = (g_00D3 + 1);
    /* ldA.b[p] */
    if ((g_00D3 != $FF)) goto L54C7;
    if (g_00D1) goto L559E;
    /* ldA.b[p] */
    if (!((fA_8 + $3) & $2)) goto L548E;
    if (!(g_FFEF & $2)) goto $5496;  /* out-of-body */
    lord_name_out_b(active_lord_ids, g?);
    fA_9 = $0;
    fA_4 = $0;
  L5505:
    /* ldA.b[p] */
    if (((fA_4 + active_lord_ids) == $FF)) goto L5541;
    /* ldA.b[p] */
    rec_ptr_lord((fA_4 + active_lord_ids));
    fA_A = (fA_4 + active_lord_ids);
    calc_c_loop($3, g?);
    if (!((fA_4 + active_lord_ids) >= $5)) goto L5560;
    if (!fA_9) goto L5562;
    check_flag_ge($32);
    if (!fA_9) goto $556D;  /* out-of-body */
    fA_9 = fA_A;
    fA_4 = (fA_4 + 1);
    if ((fA_4 >= $8)) goto L5505;
  L5541:
    if (!fA_9) goto $54E2;  /* out-of-body */
    if (!(g_FFEF & $8)) goto L559E;
  L5554:
    fA_4 = $3C;
    check_flag_ge(g?);
    if (!$3C) goto $54FA;  /* out-of-body */
    fA_4 = $0;
  L5560:
  L5562:
    fA_7 = (fA_9 + $10);
    goto L5598;
  L5566:
    /* ldA.b[p] */
    if ((fA_7 + $3)) goto L558F;
    g_00D5 = (g_00D5 + 1);
    /* ldA.b[p] */
    mem[((g_00D5 + 1) - 1)] = fA_8;
    mem[g_00D5] = $FF;
    name_output($4, g?, g?);
    name_output($4, g?, $4E30);
    goto L559E;
  L558F:
    fA_4 = (fA_4 + 1);
    fA_7 = (fA_7 + $4);
  L5598:
    if ((fA_4 >= $5)) goto L5566;
  L559E:
    fA_5 = (fA_5 + 1);
    fA_8 = (fA_8 + $4);
  L55A7:
    if ((fA_5 >= $5)) goto L54AB;
    fA_6 = (fA_6 + 1);
    fA_B = (fA_B + $24);
  L55B7:
    if ((fA_6 >= $1E)) goto L54A2;
    return (fA_6 >= $1E);
}

word prepare_recruit_list() {
  L55C4:
    if (!((cur_month / $3) == $2)) goto $559E;  /* out-of-body */
    ((cur_month / $3) == $2) = event_scale_c008();
    if ((cur_month == $2)) goto L55E1;
    if (!(cur_month == $8)) goto L55C4;
  L55E1:
    (cur_month == $8) = build_lord_unit_table();
    if ((cur_month == $3)) goto L55F4;
    if (!(cur_month == $9)) goto $55EA;  /* out-of-body */
  L55F4:
    (cur_month == $9) = build_recruit_candidates();
    return (cur_month == $9);
}

word apply_lord_penalty() {
    fA_B = $0;
    fA_8 = lord_table;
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
    fA_8 = (fA_8 + $24);
  L564C:
    if ((fA_B >= $1E)) goto L5606;
    return (fA_B >= $1E);
}

word draw_recruit_person_panel() {
    c0b1_name_ptr($1, g_FFFD, g?);
    name_output((g_FFFD + $D));
    draw_two($D, $6, $2);
    draw_window($D, $5, $2);
    draw_unit_status(g?, $8, $2);
    c0b1_name_out($1, $0, g?);
    format_print($150, (g_FFFD + $D), $7924);
    c0b1_name_out_b($10, $1, g?);
    format_print((g_FFFD + $D), $792B);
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
    format_print(mem[(((g_FFFD & $F) << $F) + $78B8)], $795E);
    return mem[(((g_FFFD & $F) << $F) + $78B8)];
}

word recruit_officer_dialog() {
    mem[(fA_C + $9)] = $0;
    fA_A = $0;
  L5708:
    g_00B8 = $40;
    g_00B4 = $0;
    g_00B0 = $0;
    fA_9 = officer_unit_table;
    fA_8 = g_FFBA;
    goto L574A;
  L571A:
    /* ldA.b[p] */
    if (!(((fA_9 + $7) & $F) == $1)) goto $5762;  /* out-of-body */
    /* ldA.b[p] */
    rec_ptr_c039((fA_9 + $6));
    fA_B = (fA_9 + $6);
    /* ldA.b[p] */
    if (!fA_B) goto L5770;
    g_00B4 = (g_00B4 + 1);
    fA_8 = (fA_8 + $2);
    mem[((fA_8 + $2) + $FE)] = fA_9;
    g_00B0 = (g_00B0 + 1);
    fA_9 = (fA_9 + $A);
  L574A:
    if ((g_00B0 >= $40)) goto L571A;
    mem[g?] = $0;
    goto L57C1;
  L5759:
    g_00AE = g_00B0;
    g_00B6 = $40;
    fA_8 = ((g_00B0 << $40) + g_FFBA);
    goto L5795;
  L576E:
  L5770:
    rec_iter_c0b1(mem[fA_8]);
    g_00B8 = mem[fA_8];
    if (!(g_00B8 >= g_00B6)) goto L5708;
    g_00B6 = g_00B8;
    g_00AC = g_00AE;
    fA_A = mem[fA_8];
    g_00AE = (g_00AE + 1);
    fA_8 = (fA_8 + $2);
  L5795:
    if ((g_00AE >= g_00B4)) goto L576E;
    mem[((g_00AC << g_00B4) + g_FFBA)] = mem[((g_00B0 << g_FFBA) + g_FFBA)];
    mem[((g_00B0 << g_FFBA) + g_FFBA)] = fA_A;
  L57C1:
    g_00B0 = (g_00B0 + 1);
    if ((g_00B0 >= g_00B4)) goto L5759;
    g_00B0 = $0;
    fA_8 = g_FFBA;
    goto L588B;
  L57D5:
    fA_A = mem[fA_8];
    /* ldA.b[p] */
    g_FFB3 = (fA_A + $6);
    lord_slot_refresh(g_FFB3);
    if (!g_FFB3) goto L5825;
    draw_recruit_person_panel(g?);
  L57EE:
    build_unit_label(g?);
    show_prompt_str(g_FFB3, s_7968);
    c0b1_name_out(g?);
    format_print(g_FFB3, s_nwishes_to_join_us);
    g_FFB3 = poll_cursor();
    show_prompt(what_shall_we_do_n_accept_re);
    menu_select($8, $19, $2);
    g_00AC = g_FFB3;
    /* switch2 */
    fA_B = fA_0;
  L5825:
    fA_E = fA_0;
  L582C:
    g_00AA = $1;
    if ((g_00AC == $FF)) goto L57EE;
    goto L5840;
    goto L582C;
    g_00AA = $1;
  L5840:
    if (!g_00AA) goto $57C4;  /* out-of-body */
    mem[(fA_C + $6)] = g_FFB3;
    rec_update_bits(g?, g?, g?);
    lord_slot_refresh($2, $0, g_FFB3);
    if (!g_FFB3) goto $58C6;  /* out-of-body */
    c0b1_name_out(g?);
    show_prompt_str(g_FFB3, $79A4);
    draw_two($D, $6, $2);
    draw_window($D, $5, $2);
    return g_FFB3;
    g_00B0 = (g_00B0 + 1);
    fA_8 = (fA_8 + $2);
  L588B:
    if ((g_00B0 >= g_00B4)) goto L57D5;
    c0b1_name_out($150, $1, g?);
    show_prompt_str($1, (g_00B0 >= g_00B4), $79C0);
    reset_unit_slots($10, g?);
    return (g_00B0 >= g_00B4);
}

word draw_unit_detail_panel() {
    /* ldA.b[p] */
    g_FFFF = fA_C;
    /* ldA.b[p] */
    rec_ptr_unit($1, g_FFFE, fA_C);
    name_output((fA_C + $10));
    g_FFFE = ((g_FFFE & $C) >> $2);
    if (!(g_FFFF == $16)) goto $58AF;  /* out-of-body */
  L58DF:
    fA_A = (g_FFFF + $F1);
    draw_two($D, $6, $2);
    draw_window($D, $5, $2);
    draw_status_panel((g_FFFF + $44), $6, $2);
    draw_icon(g_FFFE, $D, $3);
    draw_panel_b($1, $1, g_FFFF);
    unit_field_get($1, $150, g?);
    format_print($10, g_FFFF, $7AA2);
    draw_cursor_sprite($A, $8, $8);
    format_print(mem[(fA_C + 1)], $7AAB);
    draw_cursor_sprite($B, $A, $8);
    unit_field_set(g_FFFF);
    format_print(g_FFFF, $7AB5);
    format_print(mem[((fA_A << $8) + $79EA)], $7ABF);
    return mem[((fA_A << $8) + $79EA)];
}

word announce_unit_gained() {
    g_00BD = $0;
    goto L5A5F;
  L5966:
    /* ldA.b[p] */
    if (!((fA_C + $3) & g_FFBF)) goto L59C6;
    g_00C2 = g_FFC4;
    g_00BB = $0;
    g_00B9 = $0;
    g_00C0 = castle_table;
    goto L59AC;
  L5985:
    /* ldA.b[p] */
    if (!(g_00C0 != $FF)) goto $592D;  /* out-of-body */
    g_00C2 = (g_00C2 + $2);
  L5994:
    mem[((g_00C2 + $2) + $FE)] = g_00C0;
    g_00B9 = (g_00B9 + 1);
    g_00BB = (g_00BB + 1);
    g_00C0 = (g_00C0 + $4);
  L59AC:
  L59B1:
    if ((g_00BB >= $1E)) goto L5985;
    if (!g_00B9) goto L5994;
    set_flag_51F6(g_FFC4, g_00B9);
  L59C6:
    g_00C0 = mem[((g_FFC4 << $9) + top)];
    g_00B3 = g_FFB5;
    if (!(g_00BD == $6)) goto L59B1;
    goto L59E2;
    return $16;
  L59E2:
    mem[g_00B3] = (g_00BD + $F);
    /* ldA.b[p] */
    unit_field_get2(g_00B3, (g_00B3 + 1), g_00B3);
    mem[ptr] = g_00B3;
    mem[(g_00B3 + $3)] = $1;
    rec_idx_c039(g_00C0);
    lord_slot_refresh($1);
    if (!$1) goto L5A4D;
    draw_unit_detail_panel(g_00B3);
    show_status_msg($21);
    unit_field_get(g_00B3);
    if (!(g_00BD == $6)) goto L5A41;
  L5A27:
    /* ldA.b[p] */
    rec_ptr_c0b1($1, $7AE2, (g_00C0 + 1));
    build_unit_label((g_00C0 + 1));
    show_prompt_str((g_00C0 + 1), s_we_gained_n_s_s);
    (g_00C0 + 1) = poll_cursor();
  L5A41:
    draw_two($D, $6, $2);
  L5A4D:
    /* ldA.b[p] */
    mem[(g_00C0 + $3)] = ((g_00C0 + $3) | g_FFBF);
    g_00BD = (g_00BD + 1);
  L5A5F:
    g_FFBF = (g_FFBF << g_FFBF);
    if ((g_00BD >= $7)) goto L5966;
    return (g_00BD >= $7);
}

word process_succession_takeover() {
    /* ldA.b[p] */
    rec_ptr_lord((fA_C + $5));
    fA_4 = (fA_C + $5);
    rec_idx_c0b1(g?);
    g_FFEA = (fA_C + $5);
    /* ldA.b[p] */
    g_FFEB = (fA_C + $6);
    if (!(g_C028 == g_FFEB)) goto $5A27;  /* out-of-body */
    goto L5AA9;
    if (!(g_C029 == g_FFEB)) goto $5A47;  /* out-of-body */
  L5AA9:
    g_FFE6 = $FF;
    province_name_ptr(g_FFEB);
    c0b1_name_out(g_FFEB, g?);
    show_prompt_str(g_FFEB, $7AE3);
    check_heir_succession(g?);
    fA_8 = g_FFEB;
    if (!g_FFEB) goto L5B36;
    /* ldA.b[p] */
    province_name_ptr((fA_C + $6));
    c0b1_name_out((fA_C + $6), g?);
    show_prompt_str((fA_C + $6), $7B02);
    /* ldA.b[p] */
    rec_ptr_lord((fA_8 + $5));
    fA_3 = (fA_8 + $5);
    rec_idx_c0b1(g?);
    g_FFE9 = (fA_8 + $5);
    set_province_field_0d(g_FFE9, g_FFEB);
    /* ldA.b[p] */
    if (!(((fA_8 + $7) & $F) == $4)) goto $5B15;  /* out-of-body */
    rec_pair_get(g?, g?);
    mem[g?] = $0;
    mem[g?] = fA_8;
    /* ldA.b[p] */
    mem[(fA_3 + $F)] = ((fA_3 + $F) & $FD);
    mem[g?] = mem[fA_C];
    /* ldA.b[p] */
    rec_field_get((fA_8 + $5), mem[fA_8]);
    set_rec_bits($1, g?);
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
    if (!(g_FFE6 != $FF)) goto $5BAF;  /* out-of-body */
    (g_FFE6 != $FF) = classify_c007($1);
    show_msg_465c(((g_FFE6 != $FF) + $2));
    goto L5C51;
    province_name_ptr(g_FFEB);
    show_prompt_str(g_FFEB, $7B24);
    rec_ptr_c039($4, g_FFFC, g_FFEB);
    name_output(g_FFEB);
    fA_5 = $FD80;
  L5B93:
    fA_7 = mem[fA_C];
    if (fA_7) goto L5BB1;
    mem[g?] = $0;
    vacate_castle_units(g_FFEB);
    mem[g?] = $0;
    g_00E7 = $0;
    fA_2 = lord_table;
    goto L5C2A;
  L5BB1:
    fA_5 = (fA_5 + $2);
    mem[((fA_5 + $2) + $FE)] = fA_7;
    goto L5B93;
  L5BBD:
    /* ldA.b[p] */
    if (!((fA_2 + $E) == g_FFEB)) goto $5BE6;  /* out-of-body */
    fA_8 = mem[fA_2];
    if (mem[fA_2]) goto L5BD7;
    reset_castle_state(g?);
    goto L5C19;
  L5BD7:
    rec_idx_c0b1(g?);
    g_FFE9 = mem[fA_2];
    transfer_castle_unit(g_FFE9);
    /* ldA.b[p] */
    mem[(fA_2 + $E)] = (fA_8 + $6);
    /* ldA.b[p] */
    mem[(fA_2 + $F)] = ((fA_2 + $F) & $FD);
    set_rec_bits($1, g?);
    mem[(fA_8 + $9)] = $3;
    /* ldA.b[p] */
    province_name_ptr((fA_2 + $E));
    c0b1_name_out((fA_2 + $E), g?);
    show_prompt_str((fA_2 + $E), $7B49);
  L5C19:
    show_lord_info(g?);
    g_00E7 = (g_00E7 + 1);
    fA_2 = (fA_2 + $24);
  L5C2A:
    if ((g_00E7 >= $1E)) goto L5BBD;
    set_rec_bits($0, g?);
  L5C3B:
    fA_5 = $FD80;
    fA_7 = mem[fA_5];
    if (mem[fA_5]) goto L5C52;
    fA_9 = g_FFFC;
    /* ldA.b[p] */
    if (!(fA_9 + $3)) goto $5C9C;  /* out-of-body */
    announce_unit_gained(g?);
  L5C51:
    return (fA_9 + $3);
  L5C52:
    recruit_officer_dialog(g?);
    goto L5C3B;
}

word notify_province_lord_a() {
    /* ldA.b[p] */
    g_FFFD = (fA_C + $6);
    province_name_ptr(g_FFFD);
    c0b1_name_out(g_FFFD, g?);
    show_prompt_str(g_FFFD, $7B68);
    /* ldA.b[p] */
    rec_ptr_lord((fA_C + $5));
    fA_B = (fA_C + $5);
    mem[g?] = $0;
    /* ldA.b[p] */
    mem[(fA_B + $F)] = ((fA_B + $F) & $FD);
    return ((fA_B + $F) & $FD);
}

word notify_province_lord_b() {
    /* ldA.b[p] */
    g_FFFF = (fA_C + $6);
    province_name_ptr(g_FFFF);
    c0b1_name_out(g_FFFF, g?);
    show_prompt_str(g_FFFF, $7B87);
    /* ldA.b[p] */
    castle_field(g?, (fA_C + $6));
    rec_pair_get((fA_C + $6));
    return (fA_C + $6);
}

word run_province_event() {
    /* ldA.b[p] */
    rec_ptr_lord((fA_C + $5));
    fA_B = (fA_C + $5);
    draw_province_info(g?);
    (fA_C + $5) = draw_two_wrap();
    sys_palette_addr($30, $7E, $755A);
    sys_vram_setaddr_1($9E00, $30, $2C);
    draw_window($8, $9, $5);
    /* ldA.b[p] */
    /* switch2 */
    fA_7 = fA_0;
    fA_F = fA_0;
    process_succession_takeover($1A4, $6, g?);
    reset_unit_slots($1A, $1, g?);
    return list_lords($20, $1);
}

word run_province_event_scan() {
    fA_A = $0;
    fA_B = officer_unit_table;
    goto L5D6F;
  L5D45:
    c0b1_name_out_b(g?);
    fA_9 = officer_unit_table;
    /* le.s */
    if (!officer_unit_table) goto $5DB6;  /* out-of-body */
    /* ldA.b[p] */
    if (!((fA_B + $7) & $F)) goto $5DBE;  /* out-of-body */
    check_flag_ge(g?);
    if (!((fA_B + $7) & $F)) goto $5DC6;  /* out-of-body */
    run_province_event(g?);
    fA_A = (fA_A + 1);
    fA_B = (fA_B + $A);
  L5D6F:
    if ((fA_A >= $40)) goto L5D45;
    fA_A = $0;
    fA_B = officer_unit_table;
    goto L5D91;
  L5D7F:
    /* ldA.b[p] */
    if (!((fA_B + $7) & $F)) goto $5D0E;  /* out-of-body */
    return ((fA_B + $7) & $F);
    fA_A = (fA_A + 1);
    fA_B = (fA_B + $A);
  L5D91:
    if ((fA_A >= $40)) goto L5D7F;
    show_prompt(everyone_has_died_npress_any);
    (fA_A >= $40) = poll_cursor();
    game_state_flag = $6;
    return $6;
}

word apply_province_bonus() {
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

word apply_province_penalty() {
    field_sub($5, (fA_C + $2));
    field_sub($5, (fA_C + $3));
    field_sub($5, (fA_C + $4));
    return (fA_C + $4);
}

word apply_province_damage() {
    fA_A = $0;
    fA_B = officer_unit_table;
    goto L5E6C;
  L5E43:
    /* ldA.b[p] */
    if (!((fA_B + $7) & $F)) goto $5EAD;  /* out-of-body */
    c0b1_name_out_b(g?);
    if (!(((fA_B + $7) & $F) < $41)) goto $5EB3;  /* out-of-body */
    apply_province_penalty(g?);
    goto L5E63;
    apply_province_bonus(g?);
  L5E63:
    fA_A = (fA_A + 1);
    fA_B = (fA_B + $A);
  L5E6C:
    if ((fA_A >= $40)) goto L5E43;
    return (fA_A >= $40);
}

word run_event_turn() {
    arg = apply_lord_penalty();
    arg = run_province_event_scan();
    return apply_province_damage();
}

word event_reinforce_lords() {
    fA_8 = $0;
    fA_B = lord_table;
  L5E8E:
    goto L5F93;
  L5E91:
    rec_field_is_ff(g?);
  L5E96:
    if (lord_table) goto L5F89;
    /* ldA.b[p] */
    lord_slot_refresh((fA_B + $E));
    g_00F1 = (fA_B + $E);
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
    sub_439D(g?, (fA_B + $2));
  L5EDE:
    /* udivmod */
    fA_6 = mem[(fA_B + $6)];
    if (!(fA_6 <= mem[(fA_B + $4)])) goto L5EF2;
  L5EF2:
    sub_439D((fA_6 - mem[(fA_B + $4)]), (fA_B + $6));
    mem[(fA_B + $4)] = $0;
    goto L5F0D;
    sub_439D(g?, (fA_B + $4));
  L5F0D:
    fA_7 = $0;
    fA_9 = (fA_B + $10);
    goto L5F83;
  L5F16:
    /* ldA.b[p] */
    if (!((fA_9 + $3) == $1)) goto L5F97;
    /* ldA.b[p] */
    if (!(fA_9 >= $15)) goto $5F9F;  /* out-of-body */
    /* ldA.b[p] */
    unit_field_set(fA_9);
    g_FFF3 = fA_9;
    if (!(g_FFF3 <= mem[(fA_B + $2)])) goto $5FAA;  /* out-of-body */
    mem[(fA_9 + $3)] = $2;
    if (!g_00F1) goto $5FBF;  /* out-of-body */
    show_status_msg($22);
    lord_name_out(g?);
    rec_idx_lord(g_00F1, g?);
    unit_field_get((g_00F1 + 1), g?);
    build_unit_label((g_00F1 + 1), g?);
    show_prompt_str((g_00F1 + 1), $7BD2);
    goto L5F7A;
    sub_439D(g_FFF3, (fA_B + $2));
  L5F7A:
    fA_7 = (fA_7 + 1);
    fA_9 = (fA_9 + $4);
  L5F83:
    if ((fA_7 >= $5)) goto L5F16;
  L5F89:
    fA_8 = (fA_8 + 1);
    fA_B = (fA_B + $24);
  L5F93:
  L5F97:
    if ((fA_8 >= $1E)) goto L5E91;
    return (fA_8 >= $1E);
}

word draw_event_backdrop() {
    arg = draw_two_wrap();
    sys_palette_addr($30, $7E, (((fA_C * $4) << $4) + $757A));
    sys_vram_setaddr_1(((fA_C * $600) + $8000), $30, $2C);
    draw_window($8, $9, $5);
    return ((fA_C * $600) + $8000);
}

word disaster_province_row() {
    g_FFFD = $0;
    /* switch2 */
    /* op_FC */
    g_FFFD = (g_FFFD + 1);
    g_FFFD = (g_FFFD + 1);
    g_FFFD = (g_FFFD + 1);
    g_FFFD = (g_FFFD + 1);
    lord_altname_ptr($1, g_FFFF, g?);
    name_output($0, $0, (g_FFFF + $13));
    lord_altname_ptr($1, g_FFFE, g?);
    name_output($0, $0, (g_FFFE + $14));
    if (!(fA_D == $10)) goto $6091;  /* out-of-body */
    blit_event_sprite(g?, g_FFFE, g_FFFF);
    goto L6085;
    sys_vram_setaddr_1((((g_FFFD + $1E) * $5) + $8000), $1, $A4);
    fA_9 = $8A4;
    sys_vram_set_addr((g_FFFE + $3), (g_FFFF + $10), $1);
  L6085:
    return (g_FFFF + $10);
}

word apply_disaster_effect() {
    dispatch_disaster_anim(g?);
    fA_8 = $0;
    fA_9 = $0;
    fA_B = lord_table;
    goto L6113;
  L609B:
    /* ldA.b[p] */
    if (!(fC_C & $FE04)) goto $6055;  /* out-of-body */
    fA_8 = (fA_8 + 1);
    disaster_province_row((fA_8 + 1), g?, g?);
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
    fA_B = (fA_B + $24);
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
    sub_44BC($64, g?, (mem[(fA_B + $6)] >> $2));
    sub_439D($1, (mem[(fA_B + $6)] >> $2), (fA_B + $6));
    /* ldA.b[p] */
    sub_44BC($64, g?, ((fA_B + $8) >> $2));
    field_sub((fA_B + $9), ((fA_B + $8) >> $2), (fA_B + $8));
    /* ldA.b[p] */
    sub_44BC($64, g?, ((fA_B + $9) >> $2));
    field_sub(((fA_B + $9) >> $2), (fA_B + $9));
    /* ldA.b[p] */
  L61A5:
    sub_44BC($64, g?, ((fA_B + $A) >> $2));
    goto L6101;
    /* ldA.b[p] */
    if (!(fC_C & $FE04)) goto L61C0;
    /* ldA.b[p] */
  L61C0:
    fA_A = ($64 - (fA_B + $A));
    /* udivmod */
    sub_44BC($64, g?, mem[(fA_B + $2)]);
    sub_439D($1, mem[(fA_B + $2)], (fA_B + $2));
    /* udivmod */
    sub_44BC($64, g?, mem[(fA_B + $4)]);
    sub_439D(mem[(fA_B + $4)], (fA_B + $4));
    /* udivmod */
    sub_44BC($64, g?, mem[(fA_B + $6)]);
    sub_439D(mem[(fA_B + $6)], (fA_B + $6));
    /* ldA.b[p] */
    /* udivmod */
    sub_44BC($64, g?, (fA_B + $8));
    field_sub((fA_B + $8), (fA_B + $8));
    /* ldA.b[p] */
    /* udivmod */
    sub_44BC($64, g?, (fA_B + $9));
    field_sub((fA_B + $9), (fA_B + $9));
    /* ldA.b[p] */
    /* udivmod */
    goto L61A5;
    cursor_move($64, g?, $1);
  L623A:
    return (fA_B + $A);
}

word event_plague() {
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

word event_earthquake() {
    fA_B = $0;
    g_00FB = $0;
    goto L62A1;
  L6286:
    check_flag_ge($A);
    if (!$0) goto $622B;  /* out-of-body */
    g_00FB = $1;
    /* ldA.b[p] */
    mem[(g_FFFD + $FE04)] = ((g_FFFD + $FE04) | $4);
    fA_B = (fA_B + 1);
  L62A1:
    /* ldA.b[p] */
    g_FFFD = (fA_B + $7855);
    if (((fA_B + $7855) != $FF)) goto L6286;
    if (!g_00FB) goto $627C;  /* out-of-body */
    draw_event_backdrop($2, $2, $1);
    show_prompt(a_violent_earthquake_is_nroc);
    apply_disaster_effect($4);
    return g_00FB;
}

word event_flood() {
    fA_B = $0;
    g_00FB = $0;
    goto L62F0;
  L62D5:
    check_flag_ge($F);
    if (!$0) goto $62C9;  /* out-of-body */
    g_00FB = $1;
    /* ldA.b[p] */
    mem[(g_FFFD + $FE04)] = ((g_FFFD + $FE04) | $8);
    fA_B = (fA_B + 1);
  L62F0:
    /* ldA.b[p] */
    g_FFFD = (fA_B + $784C);
    if (((fA_B + $784C) != $FF)) goto L62D5;
    if (!g_00FB) goto $631A;  /* out-of-body */
    draw_event_backdrop($2, $3, $2);
    show_prompt(terrible_floods_are_ndevasta);
    apply_disaster_effect($8);
    return g_00FB;
}

word event_fire() {
    fA_B = $0;
    g_00F9 = $0;
    goto L6355;
  L6324:
    rec_ptr_lord(g_FFFD);
    g_00FB = g_FFFD;
    /* ldA.b[p] */
    check_flag_ge((($64 - (g_00FB + $8)) >> $2));
    if (!(($64 - (g_00FB + $8)) >> $2)) goto $6392;  /* out-of-body */
    g_00F9 = $1;
    /* ldA.b[p] */
    mem[(g_FFFD + $FE04)] = ((g_FFFD + $FE04) | $10);
    fA_B = (fA_B + 1);
  L6355:
    /* ldA.b[p] */
    g_FFFD = (fA_B + $7843);
    if (((fA_B + $7843) != $FF)) goto L6324;
    if (!g_00F9) goto $63E5;  /* out-of-body */
    draw_event_backdrop($3, $3, $3);
    show_prompt(fires_are_ravaging_the_nwood);
    apply_disaster_effect($10);
    return g_00F9;
}

word event_snowstorm() {
    fA_B = $0;
    g_00FB = $0;
    goto L63A6;
  L638A:
    check_flag_ge($1E);
    if (!$0) goto $6335;  /* out-of-body */
    g_00FB = $1;
    /* ldA.b[p] */
    mem[(g_FFFD + $FE04)] = ((g_FFFD + $FE04) | $2);
    fA_B = (fA_B + 1);
  L63A6:
    /* ldA.b[p] */
    g_FFFD = (fA_B + $783A);
    if (((fA_B + $783A) != $FF)) goto L638A;
    if (!g_00FB) goto $6386;  /* out-of-body */
    draw_event_backdrop($3, $3, $4);
    show_prompt(heavy_snows_are_damaging_nth);
    apply_disaster_effect($2);
    return g_00FB;
}

word dispatch_seasonal_disaster() {
    arg = event_reinforce_lords();
    print_field($0, $1E, $FE04);
    arg = event_plague();
    /* switch2 */
    /* op_FA */
    /* op_FE */
    /* op_FD */
    return event_earthquake($4, $4, $3);
}

word build_active_unit_list() {
    fA_8 = $0;
    g_00F5 = $0;
    fA_B = lord_table;
    fA_A = $FE22;
    goto L648A;
  L6424:
    g_00F3 = $0;
    fA_9 = (fA_B + $10);
    goto L6477;
  L642E:
    /* ldA.b[p] */
    if (!(fA_9 != $FF)) goto $64A2;  /* out-of-body */
    /* ldA.b[p] */
    rec_ptr_unit($1, g_FFF7, fA_9);
    name_output($4, (fA_9 + $11));
    /* ldA.b[p] */
    if (!((fA_9 + $3) == $1)) goto $64BD;  /* out-of-body */
    if (!(g_FFF7 & g_000B)) goto $64C9;  /* out-of-body */
    fA_A = (fA_A + $2);
    mem[((fA_A + $2) + $FE)] = fA_B;
    fA_8 = (fA_8 + 1);
    goto L647E;
    g_00F3 = (g_00F3 + 1);
    fA_9 = (fA_9 + $4);
  L6477:
    if ((g_00F3 >= $5)) goto L642E;
  L647E:
    g_00F5 = (g_00F5 + 1);
    fA_B = (fA_B + $24);
  L648A:
    if ((g_00F5 >= $1E)) goto L6424;
    mem[g?] = $0;
    return fA_8;
}

word build_active_unit_list_b() {
    fA_4 = $0;
    fA_2 = $0;
    fA_B = (fA_D + $10);
    fA_A = g_FFF2;
    goto L64F5;
  L64AA:
    /* ldA.b[p] */
  L64AC:
    g_FFEF = fA_B;
    if (!(g_FFEF != $FF)) goto $64A4;  /* out-of-body */
    /* ldA.b[p] */
    if (!((fA_B + $3) == $1)) goto L64AC;
    rec_ptr_unit($1, g_FFEE, g_FFEF);
    name_output($4, $4, (g_FFEF + $11));
    if (!(g_FFEE & g_000B)) goto $64CC;  /* out-of-body */
    fA_A = (fA_A + $2);
    mem[((fA_A + $2) + $FE)] = fA_B;
    fA_4 = (fA_4 + 1);
    fA_2 = (fA_2 + 1);
    fA_B = (fA_B + $4);
  L64F5:
    if ((fA_2 >= $5)) goto L64AA;
    if (!fA_4) goto $650D;  /* out-of-body */
    set_flag_51F6($5, g_FFF2, g?);
  L6510:
    return $0;
}

word event_reduce_troops() {
  L6518:
    build_active_unit_list($1);
    fA_8 = arg;
    if (!fA_8) goto $650F;  /* out-of-body */
    check_flag_ge($5, $32);
    if (!fA_8) goto L6518;
    set_flag_51F6($5, g?);
    fA_B = mem[((fA_8 << 0) + $FE22)];
    build_active_unit_list_b(g?, $1);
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
    show_lord_info(g?);
    draw_province_info(g?);
    (fA_B + $9) = draw_two_wrap();
    sys_palette_addr($30, $7E, $781A);
  L65BB:
    sys_vram_setaddr_1($E000, $30, $2C);
    draw_window($8, $9, $5);
    /* ldA.b[p] */
    lord_slot_refresh($1A4, $6, (fA_B + $E));
    if (!(fA_B + $E)) goto L65BB;
    show_status_msg($1, $5, $22);
    unit_field_get($1, $1B, g?);
    show_prompt_str($20, (fA_B + $E), $7CC0);
    return (fA_B + $E);
}

word event_two_lords_a() {
    build_active_unit_list($2);
    fA_8 = arg;
    if (!fA_8) goto $6660;  /* out-of-body */
    check_flag_ge($6, $32);
    if (!fA_8) goto $6669;  /* out-of-body */
    set_flag_51F6($6, g?);
    fA_B = mem[((fA_8 << 0) + $FE22)];
    build_active_unit_list_b(g?, $2);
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
    show_lord_info(g?);
    draw_unit_panel(g?);
    unit_field_get(g?);
    show_prompt_str((fA_B + $E), $7CEE);
    return (fA_B + $E);
}

word show_two_lord_event() {
    /* ldA.b[p] */
    lord_slot_refresh((fA_C + $E));
    if (!(fA_C + $E)) goto $6678;  /* out-of-body */
    recalc_lord_ratings($7, $0);
    g_4518 = $0;
    g_451A = $0;
    show_two_lords($0, g?, $1);
    draw_unit_panel(g?);
    draw_two($D, $6, $2);
    sys_palette_addr($30, $7E, (((fA_D * $4) << $4) + $761A));
  L66A9:
    sys_vram_setaddr_1(((fA_D * $600) + $8000), $30, $2C);
    draw_window($8, $6, $5);
    if (!(fA_D <= $7)) goto L66A9;
    if (!(fA_D >= $F)) goto $66AF;  /* out-of-body */
  L66DB:
    show_status_msg($6, $6, $6);
    lord_name_out($1A4, $6, g?);
    rec_idx_lord($1, $6, g?);
    show_prompt_str($1B, ($6 + 1), mem[((fA_D << $F) + $7D13)]);
    cursor_move($20, $1, $2);
    show_two_lords($0, $0, $0);
    return mem[((fA_D << $F) + $7D13)];
}

word apply_event_effect() {
    /* switch2 */
    /* op_9B */
    set_flag_51F6($7, $7, $3);
    g_00F1 = fA_0;
    /* switch2 */
    g_00F5 = (fA_C + $8);
    set_flag_51F6($7, $64, $6);
    field_add_cap(g?, ((fA_C + $8) + $2), g_00F5);
    show_two_lord_event($7, g_00F1, g?);
    return ((fA_C + $8) + $2);
}

word event_two_lords_effect() {
    /* ldA.b[p] */
    lord_slot_refresh((fA_C + $E));
    g_00E6 = (fA_C + $E);
    /* switch2 */
    /* op_FF */
    /* op_FF */
    /* op_FE */
    /* op_FF */
    /* op_FD */
    /* op_FF */
    set_flag_51F6(g?, $9, $3);
    fA_2 = fA_4;
    /* switch2 */
    fA_7 = (fA_C + $8);
    set_flag_51F6($9, $9, $6);
    field_sub(g?, ((fA_C + $8) + $2), g?);
    show_two_lord_event($9, (fA_2 + $8), g?);
    return (fA_2 + $8);
}

word event_effect_gated() {
    /* ldA.b[p] */
    if (!((fA_C + $D) == $3)) goto $6A8B;  /* out-of-body */
    check_flag_ge($A, $28);
    if (!((fA_C + $D) == $3)) goto $6A8A;  /* out-of-body */
    /* le.s */
    if (!mem[(fA_C + $B)]) goto $6A85;  /* out-of-body */
    apply_event_effect($A, $A, g?);
    goto L6A54;
    if (!(mem[(fA_C + $B)] >= $0)) goto $6AA2;  /* out-of-body */
    event_two_lords_effect($A, g?);
  L6A54:
    mem[(fA_C + $D)] = $0;
    mem[(fA_C + $B)] = $0;
    return $0;
}

word event_add_troops() {
    fA_B = $0;
    fA_A = (fA_C + $10);
    goto L6A9A;
  L6A6D:
    /* ldA.b[p] */
    if (!((fA_A + $3) & $1)) goto $6A05;  /* out-of-body */
    /* ldA.b[p] */
    unit_field_get2($A, fA_A);
    fA_9 = fA_A;
    if (!(fC_9 >= $1)) goto $6A15;  /* out-of-body */
    /* udivmod */
    stat_add_cap_w(g?, fA_9, (fA_A + 1));
    fA_B = (fA_B + 1);
    fA_A = (fA_A + $4);
  L6A9A:
    if ((fA_B >= $5)) goto L6A6D;
    return (fA_B >= $5);
}

word deduct_all_c032() {
    fA_B = $0;
  L6AA8:
    field_sub($1, (fA_B + $C032));
    fA_B = (fA_B + 1);
    if ((fA_B >= $7)) goto L6AA8;
    return (fA_B >= $7);
}

word run_lord_events_batch() {
    arg = event_reduce_troops();
    arg = event_two_lords_a();
    fA_B = $0;
    fA_A = lord_table;
    goto L6AE5;
  L6AD1:
    event_effect_gated(g?);
    event_add_troops(g?);
    fA_B = (fA_B + 1);
    fA_A = (fA_A + $24);
  L6AE5:
    if ((fA_B >= $1E)) goto L6AD1;
    (fA_B >= $1E) = deduct_all_c032();
    return (fA_B >= $1E);
}

word compact_c00a_roster() {
    print_field($FF, $1E, $C00A);
    goto L6B2D;
  L6B05:
    set_flag_51F6($1E);
  L6B0B:
    g_FFFE = $0;
    /* ldA.b[p] */
    if (((g_FFFE + $C00A) != $FF)) goto L6B3E;
    mem[(g_FFFE + $C00A)] = g_FFFF;
  L6B2D:
    g_FFFF = (g_FFFF + 1);
    if ((g_FFFF >= $1E)) goto L6B05;
    cur_lord_idx = $0;
    return $0;
  L6B3E:
    g_FFFE = (g_FFFE + 1);
    if (!((g_FFFE + 1) < $1E)) goto $6B58;  /* out-of-body */
    goto L6B0B;
}

word event_main() {
    arg = draw_prompt_box();
    if (!g_C772) goto L6BBE;
    g_C772 = $0;
    return $0;
    cur_month = (cur_month + 1);
    if (!((cur_month + 1) <= $C)) goto $6AED;  /* out-of-body */
    cur_month = $1;
    g_C005 = (g_C005 + 1);
    g_C006 = (g_C006 + 1);
    (g_C006 + 1) = show_date($B, $B);
    (g_C006 + 1) = recalc_lords_seasonal();
    if (!(cur_month == $1)) goto $6B32;  /* out-of-body */
    (cur_month == $1) = run_event_turn($B);
    if (!game_state_flag) goto $6B34;  /* out-of-body */
  L6B98:
    call_overlay($B, $1, $10);
    if (!game_state_flag) goto $6B48;  /* out-of-body */
    return game_state_flag;
    g_FE02 = $0;
    if ((cur_month / $3)) goto L6BBE;
    (cur_month / $3) = classify_c007($B, $1);
    show_msg_465c(((cur_month / $3) + $2));
    ((cur_month / $3) + $2) = dispatch_seasonal_disaster();
  L6BBE:
    ((cur_month / $3) + $2) = run_lord_events_batch();
    ((cur_month / $3) + $2) = prepare_recruit_list();
    if (!g_FE02) goto L6B98;
    recalc_lord_ratings($B, $1);
    return compact_c00a_roster();
}

word reset_unit_slots() {
    set_rec_bits($0, g?);
    mem[(fA_C + $5)] = $FF;
    mem[(fA_C + $6)] = $FF;
    mem[(fA_C + $8)] = $FF;
    return $FF;
}

word vacate_castle_units() {
    rec_ptr_c039(g_000B);
    fA_B = g_000B;
    mem[g?] = $FF;
    mem[(fA_B + 1)] = $FF;
    mem[(fA_B + $3)] = $0;
    /* ldA.b[p] */
    g_FFFB = (fA_B + $2);
    mem[(fA_B + $2)] = $FF;
    if (!(g_FFFB != $FF)) goto $6C63;  /* out-of-body */
    rec_ptr_c039($C, g_FFFB);
    fA_A = g_FFFB;
    mem[(fA_A + $2)] = $FF;
    return $FF;
}

word transfer_castle_unit() {
    rec_ptr_c0b1(g_000B);
    fA_A = g_000B;
    fA_9 = $0;
    fA_B = castle_table;
    goto L6C76;
  L6C52:
    /* ldA.b[p] */
    if (!((fA_B + 1) == $FF)) goto $6CC8;  /* out-of-body */
    mem[(fA_B + 1)] = g_000B;
    mem[g?] = (fA_9 + $B);
    mem[(fA_A + $6)] = fA_9;
    return fA_9;
    fA_9 = (fA_9 + 1);
    fA_B = (fA_B + $4);
  L6C76:
    if ((fA_9 >= $1E)) goto L6C52;
    show_prompt_str($C, $819C);
    return (fA_9 >= $1E);
}

word set_province_field_0d() {
    rec_ptr_c039(g_000B);
    fA_B = g_000B;
    mem[(fA_B + 1)] = g_000D;
    return g_000D;
}

word reset_castle_state() {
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
    goto L6D0A;
  L6CE0:
    /* ldA.b[p] */
    if (!(fA_B == $15)) goto $6CDB;  /* out-of-body */
    name_output($4, g?, $4E30);
    goto L6D01;
    /* ldA.b[p] */
    if (!((fA_B + $3) == $1)) goto L6CFC;
  L6CFC:
    mem[(fA_B + $3)] = $2;
  L6D01:
    fA_A = (fA_A + 1);
    fA_B = (fA_B + $4);
  L6D0A:
    if ((fA_A >= $5)) goto L6CE0;
    return (fA_A >= $5);
}

word draw_tree_node() {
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

word draw_relation_tree() {
    /* ldA.b[p] */
    g_FFFB = (fA_C + $6);
    fA_B = $0;
    g_00F9 = $0;
    fA_A = officer_unit_table;
    goto L6D89;
  L6D6B:
    /* ldA.b[p] */
    if (!((fA_A + $8) == g_FFFB)) goto $6DF4;  /* out-of-body */
    draw_tree_node($D, g?, g?);
    fA_B = ((fA_A + $8) == g_FFFB);
    g_00F9 = (g_00F9 + 1);
    fA_A = (fA_A + $A);
  L6D89:
    if ((g_00F9 >= $40)) goto L6D6B;
    return fA_B;
}

word draw_succession_panel() {
    c0b1_name_out_b(g?);
    fA_B = arg;
    arg = draw_two_wrap();
    draw_unit_status(g?, $6, $2);
    c0b1_name_out($0, g?);
    format_print(arg, $81A2);
    format_print(g?, $81A9);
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

word succession_dialog() {
    /* ldA.b[p] */
    g_FF77 = (fA_C + $6);
    g_FF71 = (g_C028 != g_FF77);
    fA_9 = g_FF78;
    fA_A = $0;
    mem[g?] = $0;
    g_FF73 = $0;
    g_FF75 = $0;
    fA_B = officer_unit_table;
    goto L6E67;
  L6E30:
    /* ldA.b[p] */
    if (!((fA_B + $6) == g_FF77)) goto L6E95;
    /* ldA.b[p] */
    if (!((fA_B + $8) == g_FF77)) goto L6EA1;
    fA_9 = (fA_9 + $2);
    mem[((fA_9 + $2) + $FE)] = fA_B;
    mem[g?] = $0;
    g_FF73 = (g_FF73 + 1);
    g_FF75 = (g_FF75 + 1);
    fA_B = (fA_B + $A);
  L6E67:
    if ((g_FF75 >= $40)) goto L6E30;
    if (!g_FF73) goto L6E76;
  L6E76:
    show_msg_465c($F, $1, $11);
    g_FF73 = start_battle_screen($E, $E);
    g_FF75 = $5;
    fA_9 = g_FF78;
    goto L6EAA;
  L6E8B:
    set_word_51F2(g_FF75, $12);
  L6E95:
    c0b1_name_out(g?);
    format_print(g_FF78, 7s_81DC);
  L6EA1:
    /* swapAC */
    g_FF75 = (g_FF75 + $40);
  L6EAA:
    fA_9 = (fA_9 + $2);
    fA_B = mem[((fA_9 + $2) + $FE)];
    if (mem[((fA_9 + $2) + $FE)]) goto L6E8B;
    province_name_ptr(g_FF77);
    show_prompt_str(g_FF77, who_shall_succeed_as_head_no);
    g_5200 = $0;
    menu_select($0, $5, $11);
    g_FF75 = $0;
    fA_A = mem[((g_FF75 << $40) + g_FF78)];
    draw_succession_panel(g_FF73, $2, g?);
    c0b1_name_out(g?);
    show_prompt_str(mem[((g_FF75 << $40) + g_FF78)], is_s_ok_n);
    mem[((g_FF75 << $40) + g_FF78)] = yea_nay_menu();
    if (!mem[((g_FF75 << $40) + g_FF78)]) goto $6EAE;  /* out-of-body */
    mem[((g_FF75 << $40) + g_FF78)] = battle_anim_seq($E);
    goto L6F27;
    show_msg_465c($0, $11);
    mem[(g_FF71 + $C028)] = $FF;
    show_prompt_str((g_FF71 + 1), $8218);
    game_state_flag = $5;
    $5 = yes_no_prompt();
  L6F27:
    return fA_A;
}

word check_heir_succession() {
    /* ldA.b[p] */
    lord_slot_refresh((fA_C + $6));
    if (!(fA_C + $6)) goto $6F79;  /* out-of-body */
    succession_dialog($F, g?);
    goto L6F46;
    draw_relation_tree(g?);
  L6F46:
    return (fA_C + $6);
}

word play_event_anim_a() {
    fA_B = $0;
  L6F4E:
    if (!(fA_B == $3)) goto L6FAC;
    show_status_msg($F, $0);
    /* sdivmod */
    /* ldA.b[p] */
    fA_8 = ((fA_B / $4) + $8241);
    sys_vram_setaddr_3(((fA_8 * $480) + $E380), $24, $10);
    fA_A = mem[(((fA_B << $480) << $480) + $8245)];
    fA_9 = mem[(((fA_B << $8245) << $8245) + $8247)];
  L6F91:
    sys_build_oam((fA_9 + $8), (fA_A + $6C), $0);
    sys_wait_vblank($6, $6, $2);
    if (!(fA_B >= $2C)) goto L6F91;
  L6FAC:
    fA_A = ((fC_A + $8245) >> $1);
    fA_9 = ((fC_9 + $8247) >> $1);
    sys_build_oam((fA_9 + $8), (fA_A + $6C), $0);
    sys_wait_vblank($6, $6, $2);
    fA_B = (fA_B + 1);
    if ((fA_B >= $2D)) goto L6F4E;
    sys_wait_vblank($0, $8058, $2);
    anim_step($7E, $24, $0);
    (fA_B >= $2D) = msg_play_sfx($0, $8058, $F);
    return (fA_B >= $2D);
}

word play_event_anim_b() {
    show_status_msg($4);
    fA_B = $0;
  L700D:
    fA_8 = (fA_B / $2);
    sys_vram_setaddr_3(((fA_8 * $380) + $F100), $1C, $10);
    fA_A = mem[(((fA_B << $380) << $380) + $82F9)];
    fA_9 = mem[(((fA_B << $82F9) << $82F9) + $82FB)];
    sys_build_oam((fA_9 + $8), (fA_A + $5A), $0);
    sys_wait_vblank($4, $7, $5);
    if (!(fA_B >= $F)) goto $6FE9;  /* out-of-body */
    fA_A = ((fC_A + $82F9) >> $1);
    fA_9 = ((fC_9 + $82FB) >> $1);
    sys_build_oam((fA_9 + $8), (fA_A + $5A), $0);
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

word play_event_anim_c() {
    show_status_msg($1);
    fA_B = $0;
  L713A:
    /* ldA.b[p] */
    fA_7 = ((fA_B / $4) + $8339);
    sys_vram_setaddr_3(((((fA_7 << $8339) << $8339) * $5) + $DEC0), $4, $10);
    if (!(fA_B / $2)) goto $71CB;  /* out-of-body */
  L716A:
    sys_build_oam(($FD + $84), $9C, $0);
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
    sys_vram_setaddr_3(((((fA_7 << $14) << $14) * $5) + $DD40), $4, (fA_A + $10));
    set_flag_51F6($2, (fC_A - $8058), (fA_B + 1));
    set_flag_51F6(((fA_A << $5) + $8058), ((fA_B + 1) + $2), (fA_B << $2));
    sys_build_oam($0, ((fA_B << $2) + $9D), g?);
    sys_wait_vblank($18, $7E, $3);
    fA_B = (fA_B + 1);
    if ((fA_B >= $5)) goto L71E3;
    fA_7 = (fA_7 - 1);
    if ((fA_7 < $0)) goto L71E1;
    fA_B = $0;
  L7244:
    fA_A = ((fA_B << $0) << $0);
    sys_vram_setaddr_3($DD40, $4, (fA_A + $10));
    set_flag_51F6($2, $2, $E);
    set_flag_51F6(((fA_A << $0) + $8058), ($80 - ((fA_A << $0) + $8058)), $12);
    sys_build_oam($0, (($80 - ((fA_A << $0) + $8058)) + $96), g?);
    sys_wait_vblank($18, $7E, $3);
    fA_B = (fA_B + 1);
    if ((fA_B >= $10)) goto L7244;
    anim_step($0, $40, $0);
    return (fA_B >= $10);
}

word play_event_anim_d() {
    show_status_msg($2);
    fA_B = $0;
  L72A4:
    fA_8 = (fA_B / $2);
    sys_vram_setaddr_3(((fA_8 * $380) + $D640), $1C, $10);
    fA_A = mem[(((fA_B << $380) << $380) + $8341)];
    fA_9 = mem[(((fA_B << $8341) << $8341) + $8343)];
    sys_build_oam((fA_9 + $E), ((fC_B + $8343) + $58), $0);
    sys_wait_vblank($4, $7, $5);
    if (!(fA_B >= $12)) goto L731F;
    fA_A = ((fC_A + $8341) >> $1);
    fA_9 = ((fC_9 + $8343) >> $1);
  L731F:
    sys_build_oam((fA_9 + $E), ((fC_B + $1) + $58), $0);
    sys_wait_vblank($4, $7, $5);
    fA_B = (fA_B + 1);
    if ((fA_B >= $13)) goto L72A4;
    sys_wait_vblank($0, $8058, $2);
    anim_step($7E, $1C, $0);
    return (fA_B >= $13);
}

word blit_event_sprite() {
    sys_vram_setaddr_3($E040, $4, $10);
    sys_build_oam((((fA_D + $2) * $3) - 1), (((fA_C + $10) * $3) + $FC), ((fA_E << $3) << $3));
    return ((fA_E << $3) << $3);
}

word play_event_anim_e() {
    fA_B = $0;
  L737F:
    /* ldA.b[p] */
    fA_A = ((fA_B & $3) + $838D);
    sys_vram_setaddr_3(((((fA_A << $838D) << $838D) * $5) + $E040), $4, $10);
    sys_wait_vblank($18, $1);
    fA_B = (fA_B + 1);
    if ((fA_B >= $40)) goto L737F;
    anim_step($40, $0);
    return (fA_B >= $40);
}

word play_event_anim_f() {
    fA_A = $0;
  L73BB:
    mem[((fA_A << 0) + g_FFEE)] = $FF;
    fA_A = (fA_A + 1);
    if ((fA_A >= $4)) goto L73BB;
    show_status_msg($3);
    fA_B = $0;
  L73D7:
    /* ldA.b[p] */
    fA_7 = ((fA_B / $4) + $8391);
    sys_vram_setaddr_3((((fA_7 * $4) * $5) + $F800), $10, $10);
    /* le.s */
    if (!fA_B) goto $7422;  /* out-of-body */
  L73FE:
    /* sdivmod */
    fA_A = (fA_B + $BC);
    if (!(mem[((fA_A << $8) + g_FFEE)] < $0)) goto $7454;  /* out-of-body */
    mem[((fA_A << $0) + g_FFEE)] = $FE;
    anim_step($15, $10, (fA_A * $4));
    goto L7446;
    /* sdivmod */
    fA_A = fA_B;
    if (!(mem[((fA_A << $8) + g_FFEE)] == $FF)) goto L7480;
    mem[((fA_A << $FF) + g_FFEE)] = $0;
  L7446:
    fA_A = $0;
  L7448:
    if (!(mem[((fA_A << g_FFEE) + g_FFEE)] < $0)) goto L73FE;
    /* ldA.b[p] */
    fA_9 = (((mem[((fA_A << $0) + g_FFEE)] << g_FFEE) + $8395) + $7C);
    /* ldA.b[p] */
    fA_8 = (((mem[((fA_A << $8395) + g_FFEE)] << g_FFEE) + $8396) + $4);
  L7480:
    sys_build_oam(g?, g?, (fA_A * $4));
    mem[((fA_A << $4) + g_FFEE)] = (mem[((fA_A << $4) + g_FFEE)] + 1);
    if (!((mem[((fA_A << $4) + g_FFEE)] + 1) < $28)) goto L7446;
    mem[((fA_A << $28) + g_FFEE)] = $8;
    fA_A = (fA_A + 1);
    if ((fA_A >= $4)) goto L7448;
    sys_wait_vblank($4, $4, $1);
    fA_B = (fA_B + 1);
    if ((fA_B >= $64)) goto L73D7;
    return (fA_B >= $64);
}

word dispatch_disaster_anim() {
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
