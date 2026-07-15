
word entry() {
    return command_dispatch();
}

word fmt_num_ascii() {
    fA_A = $1;
    goto L641E;
  L6417:
    /* swapAC */
    fA_A = (fA_A * 0);
  L641E:
    fA_B = (fA_B + 1);
    if ((fC_E >= 0)) goto L6417;
    goto L6440;
  L6429:
    fA_C = (fA_C + 1);
    /* udivmod */
    mem[((fA_C + 1) - 1)] = (fC_A + $30);
    /* swapAC */
    fA_D = (fA_D / 0);
    /* swapAC */
    /* udivmod */
    fA_A = fA_A;
  L6440:
    fA_B = (fA_B + 1);
    if ((fC_E >= 0)) goto L6429;
    return (fC_E >= 0);
}

word input_quantity_msg() {
    lord_name_out_b(g_FFF6, g?);
    fA_B = $0;
  L6458:
    /* ldA.b[p] */
    if (((fA_B + g_FFF6) == $FF)) goto L6488;
    /* ldA.b[p] */
    rec_ptr_lord((fA_B + g_FFF6));
    msg_dispatch((fA_B + g_FFF6), g?);
    if (!(fA_B + g_FFF6)) goto $64FB;  /* out-of-body */
    return $1;
    fA_B = (fA_B + 1);
    if ((fA_B >= $8)) goto L6458;
  L6488:
    return $0;
}

word do_start_battle() {
    return start_battle_screen();
}

word do_battle_anim() {
    return battle_anim_seq();
}

word input_quantity() {
    sub_44BC($64, $19, g?);
    stat_add_cap(g?, arg);
    g_FDD4 = arg;
    sub_44BC($64, $32, g?);
    stat_add_cap(g?, arg);
    g_FDD6 = arg;
    sub_44BC($64, $4B, g?);
    stat_add_cap(g?, arg);
    g_FDD8 = arg;
    g_FDDA = fA_E;
    g_FDDC = $0;
    show_prompt(g?);
    format_print(g?, g?, d_d);
    fA_B = cursor_x;
    fA_A = cursor_y;
    print_string(n_some_half_most_all_input);
    fA_9 = $2;
    fA_8 = $19;
    fA_5 = $0;
    g_51FE = $0;
    g_51FC = $0;
    g_00E6 = $3006;
    fA_0 = $3007;
    set_word_51F2(g?, g?);
    format_print(g_FDD4, $76F2);
  L6523:
    $3007 = check_query_ne();
    if ($3007) goto L6523;
  L6529:
    fA_1 = $0;
  L652B:
    /* swapAC */
    fA_1 = (fA_1 ^ 0);
    /* swapAC */
    g_00E6 = (g_00E6 ^ 0);
    /* swapAC */
    fA_0 = (fA_0 ^ 0);
  L6549:
    sys_build_oam(((fA_8 * $3) - 1), (fA_9 * $3), $0);
    sys_wait_vblank($2, $1, $3);
    /* udivmod */
    fA_7 = (fA_9 + $FE);
    cursor_blink(g_FFE6, g?, $A);
    fA_5 = (fA_9 + $FE);
    /* switch2 */
    /* op_80 */
    /* op_80 */
    /* op_80 */
    g_0065 = fA_2;
    /* switch */
    goto L67A1;
  L6586:
    g_51FC = $1;
    if (!(fA_7 <= $0)) goto L6549;
    /* swapAC */
  L6593:
    fA_9 = (fA_9 - $0);
  L6594:
    if (!g_51FC) goto L65C4;
  L659A:
    /* udivmod */
    fA_7 = (fA_9 + $FE);
    set_word_51F2($5, g?, g?);
    format_print($5, mem[((fA_7 << $5) + $FDD4)], $76F6);
    goto L6529;
    goto L652B;
    goto L6593;
    g_51FC = $1;
  L65C4:
    if (!(fA_7 >= $4)) goto L659A;
    /* swapAC */
    goto L6593;
    goto L6593;
    g_51FE = $0;
    g_51FC = $0;
    goto L6594;
    sys_clear_oam_range($5, $2, $0);
    if (!(fA_7 == $4)) goto L6586;
    sys_vram_write_b($19, $2, $3);
    g_00E6 = $3004;
    fA_0 = $3005;
    fA_9 = fA_B;
    fA_6 = fA_E;
    fA_4 = $0;
  L6609:
    fA_4 = (fA_4 + 1);
    /* swapAC */
    /* udivmod */
    fA_6 = fA_6;
    if (fA_6) goto L6609;
    fA_9 = $0;
    fA_6 = $0;
    fA_B = (fC_B + $4);
  L661D:
    print_field($30, $6, g_FFE0);
    mem[(fA_4 + g_FFE0)] = $0;
    set_word_51F2($1C, g?, g?);
    print_string($0, $2, g_FFE0);
    g_51FE = $0;
    g_51FC = $0;
    fA_5 = $0;
  L6648:
    $0 = check_query_ne($5, $5, $7);
    if ($0) goto L6648;
    fA_2 = $0;
    fA_3 = $0;
  L6651:
    fA_1 = $0;
  L6653:
    /* swapAC */
    fA_1 = (fA_1 ^ g_FFE0);
    /* swapAC */
    g_00E6 = (g_00E6 ^ g_FFE0);
    /* swapAC */
    fA_0 = (fA_0 ^ g_FFE0);
    sys_build_oam(((fA_A * $3) + $FE), ((fC_9 + $3) * $3), $0);
    sys_wait_vblank($2, $1, $3);
    cursor_blink(g_FFE6, g?, $A);
    fA_5 = ((fC_9 + $3) * $3);
    /* switch2 */
    /* op_80 */
    /* op_80 */
    /* op_80 */
    /* blkcopy */
    parse_num($6, $67, g_FFE0);
    fA_6 = g_FFE0;
    if ((fC_D >= $3)) goto L661D;
    if ((fC_E <= $3)) goto L661D;
    goto L67A2;
    g_51FC = $1;
    /* ldA.b[p] */
    if (!((fA_9 + g_FFE0) == $39)) goto $66D2;  /* out-of-body */
  L66E1:
    mem[(fA_9 + g_FFE0)] = $30;
  L66E2:
    if (!g_51FC) goto L673A;
    set_word_51F2($6, g?, g?);
    print_string($7, $6, g_FFE0);
    goto L6651;
    goto L6653;
    /* ldA.b[p] */
    goto L66E1;
    g_51FC = $1;
    /* ldA.b[p] */
    if (!((fA_9 + g_FFE0) == $30)) goto L6742;
    goto L66E1;
    /* ldA.b[p] */
    goto L66E1;
    g_51FC = $1;
  L673A:
    if (!(fA_9 <= $0)) goto $6783;  /* out-of-body */
  L6741:
    fA_9 = (fA_9 - 1);
  L6742:
    goto L66E2;
    if (!fA_2) goto L6797;
  L674F:
    fmt_num_ascii($7, fA_E, g_FFE0);
    /* swapAC */
    fA_2 = (fA_2 ^ $0);
    goto L66E2;
    g_51FC = $1;
    if (!(fA_9 >= (fA_4 - 1))) goto $67DE;  /* out-of-body */
    goto L6741;
    if (!fA_3) goto $67F1;  /* out-of-body */
  L677C:
    fmt_num_ascii($7, fA_D, g_FFE0);
    /* swapAC */
    fA_3 = (fA_3 ^ (fA_4 - 1));
    goto L66E2;
    g_51FE = $0;
    g_51FC = $0;
    goto L66E2;
  L6797:
    goto L67A2;
  L67A1:
    fA_6 = mem[((fA_7 << (fA_4 - 1)) + $FDD4)];
  L67A2:
    sys_clear_oam_range(g?, $2, $0);
    return fA_6;
}

word refresh_officer_list() {
    sub_5767(g?, sel_rec_ptr, $1);
    sub_5767($0, g_0013, $0);
    game_state_flag = $1;
    return $1;
}

word add_lord_stat_capped() {
    sub_439D((fA_C << 0), (sel_rec_ptr + $2));
    stat_add_cap_w($3E7, g?, (sel_rec_ptr + $6));
    return (sel_rec_ptr + $6);
}

word add_field_ratio() {
    rec_field_ne_ff(sel_rec_ptr);
    fA_9 = arg;
    if (!fA_9) goto L6816;
    /* ldA.b[p] */
    castle_field($8, (sel_rec_ptr + $E));
  L6816:
    fA_B = mem[sel_rec_ptr];
    if (!fA_9) goto L683D;
    /* ldA.b[p] */
    goto L6826;
    /* ldA.b[p] */
  L6826:
    fA_A = (fA_B + $2);
    /* udivmod */
    field_add_cap($64, (fA_A + 1), (sel_rec_ptr + $9));
  L683D:
    sub_439D($8, $A, (sel_rec_ptr + $2));
    return (sel_rec_ptr + $2);
}

word calc_field_from_table() {
    rec_field_ne_ff(sel_rec_ptr);
    fA_9 = arg;
    if (!fA_9) goto $68B4;  /* out-of-body */
    /* ldA.b[p] */
    castle_field($8, (sel_rec_ptr + $E));
  L6865:
    fA_B = mem[sel_rec_ptr];
    if (!fA_9) goto $68DB;  /* out-of-body */
    /* ldA.b[p] */
    goto L6875;
    /* ldA.b[p] */
  L6875:
    fA_A = (fA_B + $2);
    /* udivmod */
    field_add_cap($64, (fA_A + 1), (sel_rec_ptr + $A));
    sub_439D($8, $A, (sel_rec_ptr + $2));
    return (sel_rec_ptr + $2);
}

word calc_field_from_table_b() {
    if (!fA_C) goto $683C;  /* out-of-body */
  L68A6:
    fA_B = (sel_rec_ptr + $4);
    if (!fA_C) goto $685C;  /* out-of-body */
  L68B6:
    fA_A = (sel_rec_ptr + $2);
    sub_439D($8, g?, g?);
    /* udivmod */
    stat_add_cap_w($3E7, (fC_D * $76FA), g?);
    return (fC_D * $76FA);
}

word calc_field_from_table_c() {
  L68E2:
    rec_field_ne_ff(sel_rec_ptr);
    fA_9 = arg;
    if (!fA_9) goto L68E2;
    /* ldA.b[p] */
    castle_field($8, (sel_rec_ptr + $E));
  L68FC:
    fA_B = mem[sel_rec_ptr];
    /* ldA.b[p] */
    if (!((sel_rec_ptr + $8) == $64)) goto L6921;
    check_flag_ge($9, $5A);
    if (!((sel_rec_ptr + $8) == $64)) goto L695F;
    goto L694A;
    if (!fA_9) goto $6943;  /* out-of-body */
    /* ldA.b[p] */
  L6921:
    goto L6929;
    /* ldA.b[p] */
  L6929:
    g_FFFD = (fA_B + $4);
    /* ldA.b[p] */
    /* udivmod */
    /* udivmod */
    g_FFFC = ((fA_C + $7706) * g_FFFD);
  L694A:
    field_add_cap($64, g_FFFC, (sel_rec_ptr + $8));
    /* ldA.b[p] */
    sub_439D($9, (fA_C + $7706), (sel_rec_ptr + $4));
  L695F:
    return (sel_rec_ptr + $4);
}

word add_two_stats_capped() {
    sub_439D(g?, (fA_C + $2));
    sub_439D(g?, (fA_C + $4));
    stat_add_cap_w($3E7, g?, (fA_D + $2));
    stat_add_cap_w($3E7, g?, (fA_D + $4));
    return (fA_D + $4);
}

word apply_transfer_amount() {
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_C + $E) == (fA_D + $E))) goto $693B;  /* out-of-body */
    return $1;
}

word attack_territory() {
    input_quantity_msg(sel_rec_ptr);
    if (arg) goto L6A0B;
    show_prompt($7712);
    return $FF;
  L6A0B:
    if (mem[(sel_rec_ptr + $6)]) goto L6A1E;
    show_prompt($7734);
  L6A1A:
    return $FF;
  L6A1E:
    if (!(mem[(sel_rec_ptr + $2)] >= $A)) goto L6A5A;
    show_prompt($A, $774A);
    return $FF;
    if (mem[(sel_rec_ptr + $4)]) goto L6A46;
    show_prompt($7766);
    return $FF;
  L6A46:
    /* ldA.b[p] */
    rec_ptr_c039((sel_rec_ptr + $E));
    fA_B = (sel_rec_ptr + $E);
    /* ldA.b[p] */
  L6A54:
    g_FFE9 = (fA_B + $2);
  L6A5A:
    fA_A = sel_rec_ptr;
  L6A5B:
    show_prompt(attack_which_territory);
    select_lord(g?);
    fA_A = sel_rec_ptr;
    if (sel_rec_ptr) goto L6A6F;
    return $FF;
  L6A6F:
    apply_transfer_amount(g?, sel_rec_ptr);
    fA_1 = $FF;
    if (!(fA_1 == $4)) goto L6A1A;
    /* ldA.b[p] */
    if (!(g_FFE9 == (fA_A + $E))) goto L6A54;
    province_name_ptr($A, $A, g_FFE9);
    show_prompt_str(g_FFE9, $779A);
    goto L6A5B;
}

word send_command() {
    if ((mem[(sel_rec_ptr + $6)] == $3E7)) goto L6C55;
    if (!(mem[(sel_rec_ptr + $2)] >= $2)) goto $6CB4;  /* out-of-body */
  L6C55:
    show_prompt($C, $7955);
    return $FF;
    min_u(($3E7 - mem[(sel_rec_ptr + $6)]), (mem[(sel_rec_ptr + $2)] >> $1));
    fA_B = (mem[(sel_rec_ptr + $2)] >> $1);
    input_quantity(g?, $1, dyrecruit_how_many);
    fA_9 = (mem[(sel_rec_ptr + $2)] >> $1);
    if (!((mem[(sel_rec_ptr + $2)] >> $1) == $FF)) goto $6C15;  /* out-of-body */
    return $FF;
    add_lord_stat_capped($C, g?);
    sub_571A($FF);
    return $1;
}

word send_command_b() {
    lord_name_out_b(active_lord_ids, sel_rec_ptr);
    g_00ED = $0;
    fA_B = sel_rec_ptr;
    goto L6D0A;
    show_prompt(send_troops_where);
    select_lord(g?);
    fA_B = sel_rec_ptr;
    if (sel_rec_ptr) goto L6CC7;
    return $FF;
  L6CC7:
    fA_6 = active_lord_ids;
    rec_idx_lord(g?);
    g_FFF3 = active_lord_ids;
    goto L6CF2;
  L6CD6:
    /* ldA.b[p] */
    if (!(fA_6 == g_FFF3)) goto $6CCF;  /* out-of-body */
    msg_dispatch($C, g?, sel_rec_ptr);
    if ((fA_6 == g_FFF3)) goto L6CEF;
    g_00ED = $1;
  L6CEF:
    fA_6 = (fA_6 + 1);
  L6CF2:
    /* ldA.b[p] */
    if ((fA_6 != $FF)) goto L6CD6;
  L6CFD:
    if (g_00ED) goto L6D0A;
    show_prompt($7984);
    g_00ED = $0;
  L6D0A:
    if (!g_00ED) goto $6CC1;  /* out-of-body */
    show_two_lords(g?, sel_rec_ptr, $1);
    min_u($C, ($3E7 - mem[(fA_B + $6)]), mem[(sel_rec_ptr + $6)]);
    fA_9 = mem[(sel_rec_ptr + $6)];
    input_quantity(g?, $0, send_how_many);
    fA_9 = mem[(sel_rec_ptr + $6)];
    if (!(mem[(sel_rec_ptr + $6)] == $FF)) goto L6D7D;
    return $FF;
    fA_A = $0;
    calc_c_loop($D, $1, g?);
    if (($0 == $3)) goto L6D59;
    calc_c_loop($3, g?);
    if (!(($0 == $3) == $5)) goto L6DB7;
  L6D59:
    goto L6DDD;
    sub_537A($0, $1, sel_rec_ptr);
    g_00EF = (($0 == $3) == $5);
    if (!(($0 == $3) == $5)) goto $6D46;  /* out-of-body */
    (($0 == $3) == $5) = do_start_battle($D, $79AD, $D);
    g_FDA2 = $0;
    if (!(g_00EF <= $8)) goto L6CFD;
  L6D7D:
    /* udivmod */
  L6D84:
    g_FDA0 = $0;
    $0 = sub_54CB($D);
    goto L6D9C;
  L6D8D:
    /* ldA.b[p] */
    if (!(fA_A != $15)) goto $6D48;  /* out-of-body */
    show_prompt($D, $79DB);
  L6D9C:
    show_prompt(send_which_5th_unit);
    sub_5595(g_00EF);
    fA_A = (fA_A != $15);
    if (!(fA_A != $15)) goto $6D75;  /* out-of-body */
    /* ldA.b[p] */
    if ((fA_A < $F)) goto L6D8D;
    (fA_A < $F) = draw_map_c_wrap($D);
  L6DB7:
    sub_5611(g?);
    confirm_dialog(g_63A6);
    if (!(fA_A < $F)) goto $6D99;  /* out-of-body */
    (fA_A < $F) = draw_map_panel($D);
    do_battle_anim(g?, sel_rec_ptr);
    goto L6DE1;
    (fA_A < $F) = draw_map_panel();
    goto L6D9C;
  L6DDD:
    show_prompt($79F3);
  L6DE1:
    min_u(($3E7 - mem[(fA_B + $2)]), mem[(sel_rec_ptr + $2)]);
    fA_8 = mem[(sel_rec_ptr + $2)];
    input_quantity(g?, $0, how_much_gold);
    fA_8 = mem[(sel_rec_ptr + $2)];
    if (!(mem[(sel_rec_ptr + $2)] == $FF)) goto $6E0F;  /* out-of-body */
    return $FF;
    min_u($E, ($3E7 - mem[(fA_B + $4)]), mem[(sel_rec_ptr + $4)]);
    fA_7 = mem[(sel_rec_ptr + $4)];
    input_quantity(g?, $0, how_much_food);
    fA_7 = mem[(sel_rec_ptr + $4)];
    if (!(mem[(sel_rec_ptr + $4)] == $FF)) goto $6E61;  /* out-of-body */
    return $FF;
    confirm_dialog($E, g_63A6);
    if ($FF) goto L6E41;
    return $FF;
  L6E41:
    sub_5832(g?, g?, g?);
    sub_571A(g?, g?, $0);
    return $2;
}

word hire_dismiss_officer() {
    show_prompt(which_one_n_hire_dismiss);
    menu_select($6, $19, $2);
    fA_9 = arg;
    if (!(arg == $FF)) goto $6EDF;  /* out-of-body */
    return $FF;
    $FF = draw_map_c_wrap($2, $0, $E);
    if (fA_9) goto L6FB9;
    calc_c_loop($1, sel_rec_ptr);
    if (!(fA_9 == $3)) goto $6E16;  /* out-of-body */
    show_prompt($E, $7A3F);
    return $FF;
    sub_537A($0, $2, sel_rec_ptr);
    fA_7 = $FF;
    if (!$FF) goto $6E4B;  /* out-of-body */
    $FF = do_start_battle($F);
    g_FDA2 = $0;
    if (!(fA_7 <= $8)) goto $6E5C;  /* out-of-body */
    /* udivmod */
  L6EB3:
    g_FDA0 = $0;
    $0 = sub_54CB($E);
    show_prompt(which_one);
    sub_5595(g?);
    fA_B = $0;
    if ($0) goto L6ED5;
    do_battle_anim($0, sel_rec_ptr);
    return $FF;
  L6ED5:
    do_battle_anim($0, sel_rec_ptr);
    sub_5611(g?);
    /* ldA.b[p] */
    unit_field_set(fA_B);
    fA_A = fA_B;
    confirm_dialog(g_63A6);
    if (fA_B) goto L6EFB;
    fA_B = draw_map_panel();
    return $FF;
  L6EFB:
  L6F02:
    if (!(fA_A <= mem[(sel_rec_ptr + $2)])) goto L6F1B;
    show_prompt($F, $7A65);
    (fA_A <= mem[(sel_rec_ptr + $2)]) = draw_map_panel();
    return $FF;
  L6F1B:
    sub_439D(g?, (sel_rec_ptr + $2));
    mem[(fA_B + $3)] = $1;
    unit_field_get(g?);
  L6F2D:
    show_prompt_str($1, $7A82);
    $1 = draw_map_panel();
    return $3;
  L6F36:
    $3 = do_start_battle();
    g_FDA2 = $0;
    if (!(fA_7 <= $8)) goto L6F8C;
    /* udivmod */
  L6F4B:
    g_FDA0 = $0;
    $0 = sub_54CB($F);
    show_prompt(which_one_7AB6);
    sub_5595(g?);
    fA_B = $0;
    if ($0) goto L6F6D;
    do_battle_anim($0, sel_rec_ptr);
    return $FF;
  L6F6D:
    do_battle_anim($0, sel_rec_ptr);
    /* ldA.b[p] */
    if (!(fA_B < $F)) goto L6F02;
    show_prompt($F, $7AC1);
    return $FF;
    sub_5611(g?);
  L6F8C:
    confirm_dialog(g_63A6);
    if ($FF) goto L6F9D;
    $FF = draw_map_panel();
    return $FF;
  L6F9D:
    mem[(fA_B + $3)] = $2;
    unit_field_get(g?);
    goto L6F2D;
    show_prompt($2, $7ADC, $7A9D);
    return $FF;
  L6FB9:
    sub_537A($0, $1, sel_rec_ptr);
    fA_7 = $FF;
    if ($FF) goto L6F36;
    show_prompt($7AF5);
    return $FF;
}

word develop_menu() {
    show_prompt(which_one_n_cultivation_prot);
    menu_select($D, $19, $2);
    g_00FD = arg;
    if (!(arg == $FF)) goto $6FE1;  /* out-of-body */
    return $FF;
}

word check_develop_limit() {
    if (!(mem[(sel_rec_ptr + $4)] >= $14)) goto $6FF4;  /* out-of-body */
    show_prompt($7BC2);
    return $FF;
}

word transport_castle() {
    fA_5 = $0;
    fA_6 = $0;
    fA_B = lord_table;
    goto L70FF;
  L70E7:
    check_castle_msg(g?, sel_rec_ptr);
    if (!lord_table) goto $70E6;  /* out-of-body */
    fA_5 = (fA_5 + 1);
    fA_6 = (fA_6 + 1);
    fA_B = (fA_B + $24);
  L70FD:
  L70FF:
    if ((fA_6 >= $1E)) goto L70E7;
    if (!(fA_5 >= $2)) goto $7122;  /* out-of-body */
    show_prompt($7C4A);
    return $FF;
    show_prompt(which_one_n_send_receive);
    menu_select($6, $19, $2);
    fA_4 = $FF;
    if (!($FF == $FF)) goto L7161;
    return $FF;
    fA_B = sel_rec_ptr;
    if (!fA_4) goto L717B;
  L7144:
    show_prompt_str($0, $7C96, transport_s_where);
    select_lord($2, g?);
    fA_B = $7C96;
    if ($7C96) goto L7159;
    return $FF;
  L7159:
    if (!(fA_B != sel_rec_ptr)) goto L7197;
  L7161:
    check_castle_msg(g?, sel_rec_ptr);
    if (!((fA_B != sel_rec_ptr) + $1)) goto L71A2;
    if (!fA_4) goto $71E3;  /* out-of-body */
  L7177:
    fA_A = sel_rec_ptr;
    if (!fA_4) goto L70FD;
  L717B:
  L7183:
    fA_9 = fA_B;
  L7185:
    show_two_lords(g?, g?, $1);
  L7197:
    min_u(($3E7 - mem[(fA_9 + $2)]), mem[(fA_A + $2)]);
    fA_8 = mem[(fA_A + $2)];
  L71A2:
    min_u(($3E7 - mem[(fA_9 + $4)]), mem[(fA_A + $4)]);
    fA_7 = mem[(fA_A + $4)];
    input_quantity(g?, $0, how_much_gold_7C99);
    fA_8 = mem[(fA_A + $4)];
    if (!(mem[(fA_A + $4)] == $FF)) goto L7185;
    return $FF;
    input_quantity(g?, $0, how_much_food_7CA7);
    fA_7 = $FF;
    if (!($FF == $FF)) goto $71AD;  /* out-of-body */
    return $FF;
    if (fA_8) goto L71EC;
    if (fA_7) goto L71EC;
    show_prompt($7CB5);
    return $FF;
  L71EC:
    confirm_dialog(g_63A6);
    if ($FF) goto L71FA;
    return $FF;
  L71FA:
    add_two_stats_capped(g?, g?, g?);
    sub_571A(g?, $0);
    return $7;
}

word market_precheck() {
    if (!(mem[(sel_rec_ptr + $2)] == $3E7)) goto $724A;  /* out-of-body */
    if (!(mem[(sel_rec_ptr + $4)] == $3E7)) goto L7256;
    show_prompt($7CEC);
    return $FF;
    show_prompt_str(mem[((g_C008 << $3E7) + $7CC9)], prices_are_s_n_sell_buy);
    menu_select($6, $19, $2);
    fA_8 = mem[((g_C008 << $3E7) + $7CC9)];
    if (!(mem[((g_C008 << $3E7) + $7CC9)] == $FF)) goto $72A9;  /* out-of-body */
  L7256:
    return $FF;
    if (!fA_8) goto L72BC;
  L7266:
    fA_A = mem[(sel_rec_ptr + $2)];
    if (!fA_8) goto L72DE;
  L7277:
    fA_9 = mem[(sel_rec_ptr + $4)];
    if (!fA_8) goto $72F9;  /* out-of-body */
    fA_B = (fC_A - $FF);
    sub_44BC($2, mem[(((g_C008 << $6) + (fA_8 * $6)) + $7CCF)], g?);
    min_u($0, g?, mem[(((g_C008 << $6) + (fA_8 * $6)) + $7CCF)]);
    fA_B = mem[(((g_C008 << $6) + (fA_8 * $6)) + $7CCF)];
    if (fA_B) goto L72BD;
    if (!fA_8) goto $7255;  /* out-of-body */
  L72B1:
    show_prompt_str($2, sell, $7D2A);
  L72BC:
    return $FF;
  L72BD:
    if (!fA_8) goto $728B;  /* out-of-body */
  L72CC:
    input_quantity(g?, $1, sell_how_much);
    fA_B = sell_how_much;
    if (!(sell_how_much == $FF)) goto $72B3;  /* out-of-body */
    return $FF;
  L72DE:
    calc_field_from_table_b(g?, g?);
    $FF = sub_56C6();
    return $FF;
}

word save_game() {
    fA_8 = $C004;
    fA_9 = ($C76D - $C004);
    show_prompt(save_which_n_game_1_game_2);
    menu_select($8, $19, $2);
    fA_B = ($C76D - $C004);
    if (!(($C76D - $C004) == $FF)) goto L7327;
    return $FF;
  L7327:
    sys_mem_setup($70, g?, $7E);
    show_prompt(g?, ((fC_8 + $C) + $4000), $7D7D);
    return $FF;
}

word load_game() {
    fA_9 = $C004;
    fA_8 = $C769;
    fA_A = ($C76D - $C004);
  L734B:
    show_prompt(load_which_game_n_game_1_gam);
    menu_select($8, $19, $2);
    fA_B = ($C76D - $C004);
    if (!(($C76D - $C004) == $FF)) goto $73C9;  /* out-of-body */
    return $FF;
    sys_mem_setup($7E, ((fC_8 + $C) + $4000), $70);
    if ((g_FFF4 != $4B)) goto L73A3;
    if ((g_FFF5 != $4F)) goto L73A3;
    if ((g_FFF6 != $45)) goto L73A3;
    if (!(g_FFF7 != $49)) goto $734F;  /* out-of-body */
  L73A3:
    show_prompt($4, g_FFF4, $7DAB);
    goto L734B;
    show_two_lords($0, $0, $0);
    ((g_FFF7 != $49) + $3) = msg_music_stop($2, $0);
    sys_mem_setup($7E, ((fC_9 + $C) + $4000), $70);
    draw_map_units_b(g?, g?, $1);
    /* ldA.b[p] */
    rec_ptr_lord((cur_lord_idx + $C00A));
    sel_rec_ptr = (cur_lord_idx + $C00A);
    (cur_lord_idx + $C00A) = draw_main_screen();
    draw_unit_panel(sel_rec_ptr);
    draw_map_units_a($1);
    show_two_lords($0, sel_rec_ptr, $1);
    (cur_lord_idx + $C00A) = classify_c007($1);
    show_msg_465c(((cur_lord_idx + $C00A) + $2));
    show_prompt($7DBB);
    return $FF;
}

word set_message_speed() {
    show_prompt_str(change_message_speed_to_n);
    print_string(0_1_2_3_4_5_6_7_8_9);
    menu_select($2, $19, $2);
    fA_B = arg;
    if (!(arg != $FF)) goto $7467;  /* out-of-body */
    g_C02E = fA_B;
    set_word_51F2($0, $9, $19);
    format_print($A, g_C02E, 2d);
    return $FF;
}

word reload_screen_gfx() {
    sys_vram_write($0, $0, $1);
    sys_vram_write($0, $0, $2);
    sys_vram_write($0, $0, $3);
    sys_palette_addr($0, $7E, $7E00);
    sys_palette_addr($10, $7E, $7E20);
    sys_decompress($12, $E400, $0);
    sys_vram_setaddr_1($0, $186, $1);
    sys_vram_set_addr($7, $B, $1);
    sys_wait_vblank($6, $A, $1E);
    sys_vram_set_addr($E, $5, $1);
    return arg;
}

word remove_officer_records() {
    confirm_dialog(g_7F3C);
    if (arg) goto L74D8;
    return $FF;
  L74D8:
    /* ldA.b[p] */
    g_FFFD = (sel_rec_ptr + $E);
    find_officer(g_FFFD);
    g_00FB = g_FFFD;
    mem[(g_00FB + $C028)] = $FF;
    g_00F9 = $0;
    fA_B = lord_table;
    goto L7521;
  L74FF:
    /* ldA.b[p] */
    if (!((fA_B + $E) == g_FFFD)) goto L751F;
    /* ldA.b[p] */
    mem[(fA_B + $F)] = ((fA_B + $F) & $FD);
    g_00F9 = (g_00F9 + 1);
    fA_B = (fA_B + $24);
  L751F:
  L7521:
    if ((g_00F9 >= $1E)) goto L74FF;
    (g_00F9 >= $1E) = chk_c028_c029();
    if (!(g_00F9 >= $1E)) goto $7587;  /* out-of-body */
    confirm_dialog(g_7F3E);
    if (((g_00F9 >= $1E) + $5)) goto L7564;
    confirm_dialog(g_7F40);
    if (!((g_00F9 >= $1E) + $5)) goto $758B;  /* out-of-body */
    game_state_flag = $6;
    return $E;
    $E = msg_music_stop();
    show_two_lords($0, $0, $0);
    $E = reload_screen_gfx();
  L7556:
    goto L7556;
    show_prompt_str((g_00FB + 1), g_7F42);
  L7564:
    return $E;
}

word toggle_flag_c02f() {
    /* swapAC */
    g_C02F = (g_C02F ^ 0);
    set_word_51F2($B, $19);
    if (!g_C02F) goto $7507;  /* out-of-body */
  L758A:
    format_print($7FA8, 3s);
    if (!g_C02F) goto $753C;  /* out-of-body */
    (g_C02F + $5) = classify_c007($1);
    show_msg_465c(((g_C02F + $5) + $2));
    goto L75AB;
    sys_music_stop();
  L75AB:
    return $FF;
}

word render_settings_menu() {
    arg = do_start_battle();
    fA_A = $5;
    fA_B = $0;
  L75BB:
    set_word_51F2(g?, $12);
    /* switch2 */
    /* op_EF */
    format_print(g_C02E, mem[((fA_B << 0) + $7FAC)]);
    /* swapAC */
    fA_A = (fA_A + $7FAC);
    fA_B = (fA_B + 1);
    if ((fA_B >= $5)) goto L75BB;
    return (fA_B >= $5);
}

word settings_menu_dispatch() {
    arg = render_settings_menu();
    show_prompt($7FF8);
    fA_9 = $11;
    fA_8 = $5;
  L7624:
    g_5204 = fA_9;
    g_5206 = fA_8;
    g_5202 = $1;
    menu_select($0, $5, $11);
    fA_A = $1;
    fA_9 = g_5204;
    fA_8 = g_5206;
    if ((fA_A >= $2)) goto L764F;
    if (!(fA_A <= $3)) goto $76A5;  /* out-of-body */
  L764F:
    do_battle_anim($2, $0, sel_rec_ptr);
    if (!(fA_A == $FF)) goto $76C1;  /* out-of-body */
    fA_B = $FF;
  L7662:
    return fA_B;
    (*mem[((fA_A << $FF) + $7FEE)])();
    fA_B = mem[((fA_A << $FF) + $7FEE)];
    if ((fA_B != $FF)) goto L7662;
    if ((fA_A >= $2)) goto L7681;
    if (!(fA_A <= $3)) goto $7604;  /* out-of-body */
  L7681:
    ((fA_A <= $3) + $6) = render_settings_menu($5);
    if (!(fA_A != $3)) goto $76AD;  /* out-of-body */
    show_prompt(which_one_8003);
    goto L7624;
}

word command_dispatch() {
    /* switch2 */
    /* blkcopy */
    (*mem[((g_FDA8 << 0) + $800E)])();
    g_FD80 = mem[((g_FDA8 << 0) + $800E)];
    return mem[((g_FDA8 << 0) + $800E)];
}
