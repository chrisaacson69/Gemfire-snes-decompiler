
void entry() {
    return command_dispatch();
}

void fmt_num_ascii() {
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
    /* addA   #i8 */
    mem[((fA_C + 1) - 1)] = fC_A;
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

void input_quantity_msg() {
    lord_name_out_b($FFF6, $FFF6);
    fA_B = $0;
  L6458:
    /* ldA.b[p] */
    if (((fA_B + $FFF6) == $FF)) goto L6488;
    /* ldA.b[p] */
    rec_ptr_lord((fA_B + $FFF6));
    msg_dispatch((fA_B + $FFF6), (fA_B + $FFF6));
    if (!(fA_B + $FFF6)) goto $64FB;  /* out-of-body */
    return $1;
    fA_B = (fA_B + 1);
    if ((fA_B >= $8)) goto L6458;
  L6488:
    return $0;
}

void do_start_battle() {
    return start_battle_screen();
}

void do_battle_anim() {
    return battle_anim_seq();
}

void input_quantity() {
    sub_44BC($64, $19, arg);
    stat_add_cap(arg, arg);
    mem[$FDD4] = arg;
    sub_44BC($64, $32, arg);
    stat_add_cap(arg, arg);
    mem[$FDD6] = arg;
    sub_44BC($64, $4B, arg);
    stat_add_cap(arg, arg);
    mem[$FDD8] = arg;
    mem[$FDDA] = fA_E;
    mem[$FDDC] = $0;
    show_prompt($0);
    format_print($0, $0, d_d);
    fA_B = $51F2;
    fA_A = $51F4;
    print_string(n_some_half_most_all_input);
    fA_9 = $2;
    fA_8 = $19;
    fA_5 = $0;
    mem[$51FE] = $0;
    mem[$51FC] = $0;
    /* stA    g8 */
    fA_0 = $3007;
    set_word_51F2($3007, $3007);
    format_print($FDD4, $76F2);
  L6523:
    $3007 = check_query_ne();
    if ($3007) goto L6523;
  L6529:
    fA_1 = $0;
  L652B:
    /* swapAC */
    fA_1 = (fA_1 ^ 0);
    /* swapAC */
    /* stA    g8 */
    /* swapAC */
    fA_0 = (fA_0 ^ 0);
  L6549:
    sys_build_oam(((fA_8 * $3) - 1), (fA_9 * $3), $0);
    sys_wait_vblank($2, $1, $3);
    /* addA   #i8 */
    /* udivmod */
    fA_7 = fA_9;
    cursor_blink($FFE6, fA_9, $A);
    fA_5 = fA_9;
    /* switch2 */
    /* op_80 */
    /* op_80 */
    /* op_80 */
    /* stA    g8 */
    /* switch */
    goto L67A1;
  L6586:
    mem[$5] = $1;
    if (!(fA_7 <= $0)) goto L6549;
    /* swapAC */
  L6593:
    fA_9 = (fA_9 - $0);
  L6594:
    if (!$51FC) goto L65C4;
  L659A:
    /* addA   #i8 */
    /* udivmod */
    fA_7 = fA_9;
    set_word_51F2($5, fA_9, fA_9);
    format_print($5, mem[((fA_7 << $5) + $FDD4)], $76F6);
    goto L6529;
    goto L652B;
    goto L6593;
    mem[$5] = $1;
  L65C4:
    if (!(fA_7 >= $4)) goto L659A;
    /* swapAC */
    goto L6593;
    goto L6593;
    mem[$5] = $0;
    mem[$5] = $0;
    goto L6594;
    sys_clear_oam_range($0, $2, $0);
    if (!(fA_7 == $4)) goto L6586;
    sys_vram_write_b($19, $2, $3);
    /* stA    g8 */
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
    print_field($30, $6, $FFE0);
    mem[(fA_4 + $FFE0)] = $0;
    set_word_51F2($1C, $0, $0);
    print_string($0, $2, $FFE0);
    mem[$7] = $0;
    mem[$0] = $0;
    fA_5 = $0;
  L6648:
    $0 = check_query_ne();
    if ($0) goto L6648;
    fA_2 = $0;
    fA_3 = $0;
  L6651:
    fA_1 = $0;
  L6653:
    /* swapAC */
    fA_1 = (fA_1 ^ $FFE0);
    /* swapAC */
    /* stA    g8 */
    /* swapAC */
    fA_0 = (fA_0 ^ $FFE0);
    /* addA   #i8 */
    sys_build_oam((fA_A * $3), ((fC_9 + $3) * $3), $0);
    sys_wait_vblank($2, $1, $3);
    cursor_blink($FFE6, ((fC_9 + $3) * $3), $A);
    fA_5 = ((fC_9 + $3) * $3);
    /* switch2 */
    /* op_80 */
    /* op_80 */
    /* op_80 */
    /* blkcopy */
    parse_num($6, $67, $FFE0);
    fA_6 = $FFE0;
    if ((fC_D >= $3)) goto L661D;
    if ((fC_E <= $3)) goto L661D;
    goto L67A2;
    mem[$7] = $1;
    /* ldA.b[p] */
    if (!((fA_9 + $FFE0) == $39)) goto $66D2;  /* out-of-body */
  L66E1:
    mem[(fA_9 + $FFE0)] = $30;
  L66E2:
    if (!$51FC) goto L673A;
    set_word_51F2($6, $51FC, $51FC);
    print_string($7, $6, $FFE0);
    goto L6651;
    goto L6653;
    /* ldA.b[p] */
    goto L66E1;
    mem[(fA_9 + $FFE0)] = $1;
    /* ldA.b[p] */
    if (!((fA_9 + $FFE0) == $30)) goto L6742;
    goto L66E1;
    /* ldA.b[p] */
    goto L66E1;
    mem[(fA_9 + $FFE0)] = $1;
  L673A:
    if (!(fA_9 <= $0)) goto $6783;  /* out-of-body */
  L6741:
    fA_9 = (fA_9 - 1);
  L6742:
    goto L66E2;
    if (!fA_2) goto L6797;
  L674F:
    fmt_num_ascii($7, fA_E, $FFE0);
    /* swapAC */
    fA_2 = (fA_2 ^ $0);
    goto L66E2;
    mem[(fA_9 - 1)] = $1;
    if (!(fA_9 >= (fA_4 - 1))) goto $67DE;  /* out-of-body */
    goto L6741;
    if (!fA_3) goto $67F1;  /* out-of-body */
  L677C:
    fmt_num_ascii($7, fA_D, $FFE0);
    /* swapAC */
    fA_3 = (fA_3 ^ (fA_4 - 1));
    goto L66E2;
    mem[(fA_9 + 1)] = $0;
    mem[$7] = $0;
    goto L66E2;
  L6797:
    goto L67A2;
  L67A1:
    fA_6 = mem[((fA_7 << (fA_4 - 1)) + $FDD4)];
  L67A2:
    sys_clear_oam_range($7, $2, $0);
    return fA_6;
}

void refresh_officer_list() {
    sub_5767(arg, $FDA4, $1);
    sub_5767($0, $13, $0);
    mem[mem[($13 + $4)]] = $1;
    return $1;
}

void add_lord_stat_capped() {
    sub_439D((fA_C << 0), ($FDA4 + $2));
    stat_add_cap_w($3E7, ($FDA4 + $2), ($FDA4 + $6));
    return ($FDA4 + $6);
}

void add_field_ratio() {
    rec_field_ne_ff($FDA4);
    fA_9 = arg;
    if (!fA_9) goto L6816;
    /* ldA.b[p] */
    castle_field($8, ($FDA4 + $E));
  L6816:
    fA_B = mem[$FDA4];
    if (!fA_9) goto L683D;
    /* ldA.b[p] */
    goto L6826;
    /* ldA.b[p] */
  L6826:
    fA_A = (fA_B + $2);
    /* udivmod */
    field_add_cap($64, (fA_A + 1), ($FDA4 + $9));
  L683D:
    sub_439D($8, $A, ($FDA4 + $2));
    return ($FDA4 + $2);
}

void calc_field_from_table() {
    rec_field_ne_ff($FDA4);
    fA_9 = arg;
    if (!fA_9) goto $68B4;  /* out-of-body */
    /* ldA.b[p] */
    castle_field($8, ($FDA4 + $E));
  L6865:
    fA_B = mem[$FDA4];
    if (!fA_9) goto $68DB;  /* out-of-body */
    /* ldA.b[p] */
    goto L6875;
    /* ldA.b[p] */
  L6875:
    fA_A = (fA_B + $2);
    /* udivmod */
    field_add_cap($64, (fA_A + 1), ($FDA4 + $A));
    sub_439D($8, $A, ($FDA4 + $2));
    return ($FDA4 + $2);
}

void calc_field_from_table_b() {
    if (!fA_C) goto $683C;  /* out-of-body */
  L68A6:
    fA_B = ($FDA4 + $4);
    if (!fA_C) goto $685C;  /* out-of-body */
  L68B6:
    fA_A = ($FDA4 + $2);
    sub_439D($8, ($FDA4 + $2), ($FDA4 + $2));
    /* udivmod */
    stat_add_cap_w($3E7, (fC_D * $76FA), (fC_D * $76FA));
    return (fC_D * $76FA);
}

void calc_field_from_table_c() {
  L68E2:
    rec_field_ne_ff($FDA4);
    fA_9 = arg;
    if (!fA_9) goto L68E2;
    /* ldA.b[p] */
    castle_field($8, ($FDA4 + $E));
  L68FC:
    fA_B = mem[$FDA4];
    /* ldA.b[p] */
    if (!(($FDA4 + $8) == $64)) goto L6921;
    check_flag_ge($9, $5A);
    if (!(($FDA4 + $8) == $64)) goto L695F;
    goto L694A;
    if (!fA_9) goto $6943;  /* out-of-body */
    /* ldA.b[p] */
  L6921:
    goto L6929;
    /* ldA.b[p] */
  L6929:
    mem[$9] = (fA_B + $4);
    /* ldA.b[p] */
    /* udivmod */
    /* udivmod */
    mem[$1] = ((fA_C + $7706) * $FFFD);
  L694A:
    field_add_cap($64, $FFFC, ($FDA4 + $8));
    /* ldA.b[p] */
    sub_439D($C8, (fA_C + $7706), ($FDA4 + $4));
  L695F:
    return ($FDA4 + $4);
}

void add_two_stats_capped() {
    sub_439D(arg, (fA_C + $2));
    sub_439D((fA_C + $2), (fA_C + $4));
    stat_add_cap_w($3E7, (fA_C + $4), (fA_D + $2));
    stat_add_cap_w($3E7, (fA_D + $2), (fA_D + $4));
    return (fA_D + $4);
}

void apply_transfer_amount() {
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!((fA_C + $E) == (fA_D + $E))) goto $693B;  /* out-of-body */
    return $1;
}

void attack_territory() {
    input_quantity_msg($FDA4);
    if (arg) goto L6A0B;
    show_prompt($7712);
    return $FF;
  L6A0B:
    if (mem[($FDA4 + $6)]) goto L6A1E;
    show_prompt($7734);
  L6A1A:
    return $FF;
  L6A1E:
    if (!(mem[($FDA4 + $2)] >= $A)) goto L6A5A;
    show_prompt($A, $774A);
    return $FF;
    if (mem[($FDA4 + $4)]) goto L6A46;
    show_prompt($7766);
    return $FF;
  L6A46:
    /* ldA.b[p] */
    rec_ptr_c039(($FDA4 + $E));
    fA_B = ($FDA4 + $E);
    /* ldA.b[p] */
  L6A54:
    mem[$FFE9] = (fA_B + $2);
  L6A5A:
    fA_A = $FDA4;
  L6A5B:
    show_prompt(attack_which_territory);
    select_lord($FDA4);
    fA_A = $FDA4;
    if ($FDA4) goto L6A6F;
    return $FF;
  L6A6F:
    apply_transfer_amount($FF, $FDA4);
    fA_1 = $FF;
    if (!(fA_1 == $4)) goto L6A1A;
    /* ldA.b[p] */
    if (!($FFE9 == (fA_A + $E))) goto L6A54;
    province_name_ptr($A, $A, $FFE9);
    show_prompt_str($FFE9, $779A);
    goto L6A5B;
}

void send_command() {
    if ((mem[($FDA4 + $6)] == $3E7)) goto L6C55;
    if (!(mem[($FDA4 + $2)] >= $2)) goto $6CB4;  /* out-of-body */
  L6C55:
    show_prompt($C, $7955);
    return $FF;
    min_u(($3E7 - mem[($FDA4 + $6)]), (mem[($FDA4 + $2)] >> $1));
    fA_B = (mem[($FDA4 + $2)] >> $1);
    input_quantity((mem[($FDA4 + $2)] >> $1), $1, dyrecruit_how_many);
    fA_9 = (mem[($FDA4 + $2)] >> $1);
    if (!((mem[($FDA4 + $2)] >> $1) == $FF)) goto $6C15;  /* out-of-body */
    return $FF;
    add_lord_stat_capped($C, $FF);
    sub_571A($FF);
    return $1;
}

void send_command_b() {
    lord_name_out_b($C773, $FDA4);
    /* stA    g8 */
    fA_B = $FDA4;
    goto L6D0A;
    show_prompt(send_troops_where);
    select_lord($FDA4);
    fA_B = $FDA4;
    if ($FDA4) goto L6CC7;
    return $FF;
  L6CC7:
    fA_6 = $C773;
    rec_idx_lord($C773);
    mem[$FFF3] = $C773;
    goto L6CF2;
  L6CD6:
    /* ldA.b[p] */
    if (!(fA_6 == $FFF3)) goto $6CCF;  /* out-of-body */
    msg_dispatch($C, (fA_6 == $FFF3), $FDA4);
    if ((fA_6 == $FFF3)) goto L6CEF;
    /* stA    g8 */
  L6CEF:
    fA_6 = (fA_6 + 1);
  L6CF2:
    /* ldA.b[p] */
    if ((fA_6 != $FF)) goto L6CD6;
  L6CFD:
    if ($ED) goto L6D0A;
    show_prompt($7984);
    /* stA    g8 */
  L6D0A:
    if (!$ED) goto $6CC1;  /* out-of-body */
    show_two_lords($ED, $FDA4, $1);
    min_u($C, ($3E7 - mem[(fA_B + $6)]), mem[($FDA4 + $6)]);
    fA_9 = mem[($FDA4 + $6)];
    input_quantity(mem[($FDA4 + $6)], $0, send_how_many);
    fA_9 = mem[($FDA4 + $6)];
    if (!(mem[($FDA4 + $6)] == $FF)) goto L6D7D;
    return $FF;
    fA_A = $0;
    calc_c_loop($D, $1, $0);
    if (($0 == $3)) goto L6D59;
    calc_c_loop($3, ($0 == $3));
    if (!(($0 == $3) == $5)) goto L6DB7;
  L6D59:
    goto L6DDD;
    sub_537A($0, $1, $FDA4);
    /* stA    g8 */
    if (!(($0 == $3) == $5)) goto $6D46;  /* out-of-body */
    (($0 == $3) == $5) = do_start_battle($D, $79AD, $D);
    mem[$FDA2] = $0;
    if (!($EF <= $8)) goto L6CFD;
  L6D7D:
    /* udivmod */
  L6D84:
    mem[$D] = $0;
    $0 = sub_54CB();
    goto L6D9C;
  L6D8D:
    /* ldA.b[p] */
    if (!(fA_A != $15)) goto $6D48;  /* out-of-body */
    show_prompt($D, $79DB);
  L6D9C:
    show_prompt(send_which_5th_unit);
    sub_5595($EF);
    fA_A = (fA_A != $15);
    if (!(fA_A != $15)) goto $6D75;  /* out-of-body */
    /* ldA.b[p] */
    if ((fA_A < $F)) goto L6D8D;
    (fA_A < $F) = draw_map_c_wrap($D);
  L6DB7:
    sub_5611((fA_A < $F));
    confirm_dialog($63A6);
    if (!(fA_A < $F)) goto $6D99;  /* out-of-body */
    (fA_A < $F) = draw_map_panel($D);
    do_battle_anim((fA_A < $F), $FDA4);
    goto L6DE1;
    (fA_A < $F) = draw_map_panel();
    goto L6D9C;
  L6DDD:
    show_prompt($79F3);
  L6DE1:
    min_u(($3E7 - mem[(fA_B + $2)]), mem[($FDA4 + $2)]);
    fA_8 = mem[($FDA4 + $2)];
    input_quantity(mem[($FDA4 + $2)], $0, how_much_gold);
    fA_8 = mem[($FDA4 + $2)];
    if (!(mem[($FDA4 + $2)] == $FF)) goto $6E0F;  /* out-of-body */
    return $FF;
    min_u($E, ($3E7 - mem[(fA_B + $4)]), mem[($FDA4 + $4)]);
    fA_7 = mem[($FDA4 + $4)];
    input_quantity(mem[($FDA4 + $4)], $0, how_much_food);
    fA_7 = mem[($FDA4 + $4)];
    if (!(mem[($FDA4 + $4)] == $FF)) goto $6E61;  /* out-of-body */
    return $FF;
    confirm_dialog($E, $63A6);
    if ($FF) goto L6E41;
    return $FF;
  L6E41:
    sub_5832($FF, $FF, $FF);
    sub_571A($FF, $FF, $0);
    return $2;
}

void hire_dismiss_officer() {
    show_prompt(which_one_n_hire_dismiss);
    menu_select($6, $19, $2);
    fA_9 = arg;
    if (!(arg == $FF)) goto $6EDF;  /* out-of-body */
    return $FF;
    $FF = draw_map_c_wrap($2, $0, $E);
    if (fA_9) goto L6FB9;
    calc_c_loop($1, $FDA4);
    if (!(fA_9 == $3)) goto $6E16;  /* out-of-body */
    show_prompt($E, $7A3F);
    return $FF;
    sub_537A($0, $2, $FDA4);
    fA_7 = $FF;
    if (!$FF) goto $6E4B;  /* out-of-body */
    $FF = do_start_battle($F);
    mem[$FDA2] = $0;
    if (!(fA_7 <= $8)) goto $6E5C;  /* out-of-body */
    /* udivmod */
  L6EB3:
    mem[$E] = $0;
    $0 = sub_54CB();
    show_prompt(which_one);
    sub_5595($0);
    fA_B = $0;
    if ($0) goto L6ED5;
    do_battle_anim($0, $FDA4);
    return $FF;
  L6ED5:
    do_battle_anim($0, $FDA4);
    sub_5611($FF);
    /* ldA.b[p] */
    unit_field_set(fA_B);
    fA_A = fA_B;
    confirm_dialog($63A6);
    if (fA_B) goto L6EFB;
    fA_B = draw_map_panel();
    return $FF;
  L6EFB:
  L6F02:
    if (!(fA_A <= mem[($FDA4 + $2)])) goto L6F1B;
    show_prompt($F, $7A65);
    (fA_A <= mem[($FDA4 + $2)]) = draw_map_panel();
    return $FF;
  L6F1B:
    sub_439D($FF, ($FDA4 + $2));
    mem[(fA_B + $3)] = $1;
    unit_field_get($1);
  L6F2D:
    show_prompt_str($1, $7A82);
    $1 = draw_map_panel();
    return $3;
  L6F36:
    $3 = do_start_battle();
    mem[$FDA2] = $0;
    if (!(fA_7 <= $8)) goto L6F8C;
    /* udivmod */
  L6F4B:
    mem[$F] = $0;
    $0 = sub_54CB();
    show_prompt(which_one_7AB6);
    sub_5595($0);
    fA_B = $0;
    if ($0) goto L6F6D;
    do_battle_anim($0, $FDA4);
    return $FF;
  L6F6D:
    do_battle_anim($0, $FDA4);
    /* ldA.b[p] */
    if (!(fA_B < $F)) goto L6F02;
    show_prompt($F, $7AC1);
    return $FF;
    sub_5611($FF);
  L6F8C:
    confirm_dialog($63A6);
    if ($FF) goto L6F9D;
    $FF = draw_map_panel();
    return $FF;
  L6F9D:
    mem[(fA_B + $3)] = $2;
    unit_field_get($2);
    goto L6F2D;
    show_prompt($2, $7ADC, $7A9D);
    return $FF;
  L6FB9:
    sub_537A($0, $1, $FDA4);
    fA_7 = $FF;
    if ($FF) goto L6F36;
    show_prompt($7AF5);
    return $FF;
}

void develop_menu() {
    show_prompt(which_one_n_cultivation_prot);
    menu_select($D, $19, $2);
    /* stA    g8 */
    if (!(arg == $FF)) goto $6FE1;  /* out-of-body */
    return $FF;
}

void check_develop_limit() {
    if (!(mem[($FDA4 + $4)] >= $14)) goto $6FF4;  /* out-of-body */
    show_prompt($7BC2);
    return $FF;
}

void transport_castle() {
    fA_5 = $0;
    fA_6 = $0;
    fA_B = $C331;
    goto L70FF;
  L70E7:
    check_castle_msg($C331, $FDA4);
    if (!$C331) goto $70E6;  /* out-of-body */
    fA_5 = (fA_5 + 1);
    fA_6 = (fA_6 + 1);
    /* addA   #i8 */
    fA_B = fA_B;
  L70FD:
    /* addA   #i8 */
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
    fA_B = $FDA4;
    if (!fA_4) goto L717B;
  L7144:
    show_prompt_str($0, $7C96, transport_s_where);
    select_lord($2, $7C96);
    fA_B = $7C96;
    if ($7C96) goto L7159;
    return $FF;
  L7159:
    /* ldC.w  L */
    if (!(fA_B != $FF)) goto L7197;
  L7161:
    check_castle_msg(((fA_B != $FF) + $1), $FDA4);
    if (!((fA_B != $FF) + $1)) goto L71A2;
    if (!fA_4) goto $71E3;  /* out-of-body */
  L7177:
    fA_A = $FDA4;
    if (!fA_4) goto L70FD;
  L717B:
  L7183:
    fA_9 = fA_B;
  L7185:
    show_two_lords(fA_B, fA_B, $1);
  L7197:
    min_u(($3E7 - mem[(fA_9 + $2)]), mem[(fA_A + $2)]);
    fA_8 = mem[(fA_A + $2)];
  L71A2:
    min_u(($3E7 - mem[(fA_9 + $4)]), mem[(fA_A + $4)]);
    fA_7 = mem[(fA_A + $4)];
    input_quantity(mem[(fA_A + $4)], $0, how_much_gold_7C99);
    fA_8 = mem[(fA_A + $4)];
    if (!(mem[(fA_A + $4)] == $FF)) goto L7185;
    return $FF;
    input_quantity($FF, $0, how_much_food_7CA7);
    fA_7 = $FF;
    if (!($FF == $FF)) goto $71AD;  /* out-of-body */
    return $FF;
    if (fA_8) goto L71EC;
    if (fA_7) goto L71EC;
    show_prompt($7CB5);
    return $FF;
  L71EC:
    confirm_dialog($63A6);
    if ($FF) goto L71FA;
    return $FF;
  L71FA:
    add_two_stats_capped($FF, $FF, $FF);
    sub_571A($FF, $0);
    return $7;
}

void market_precheck() {
    if (!(mem[($FDA4 + $2)] == $3E7)) goto $724A;  /* out-of-body */
    if (!(mem[($FDA4 + $4)] == $3E7)) goto L7256;
    show_prompt($7CEC);
    return $FF;
    show_prompt_str(mem[(($C008 << $3E7) + $7CC9)], prices_are_s_n_sell_buy);
    menu_select($6, $19, $2);
    fA_8 = mem[(($C008 << $3E7) + $7CC9)];
    if (!(mem[(($C008 << $3E7) + $7CC9)] == $FF)) goto $72A9;  /* out-of-body */
  L7256:
    return $FF;
    if (!fA_8) goto L72BC;
  L7266:
    fA_A = mem[($FDA4 + $2)];
    if (!fA_8) goto L72DE;
  L7277:
    fA_9 = mem[($FDA4 + $4)];
    if (!fA_8) goto $72F9;  /* out-of-body */
    fA_B = (fC_A - $FF);
    sub_44BC($2, mem[((($C008 << $6) + (fA_8 * $6)) + $7CCF)], mem[((($C008 << $6) + (fA_8 * $6)) + $7CCF)]);
    min_u($0, (fC_A - $FF), mem[((($C008 << $6) + (fA_8 * $6)) + $7CCF)]);
    fA_B = mem[((($C008 << $6) + (fA_8 * $6)) + $7CCF)];
    if (fA_B) goto L72BD;
    if (!fA_8) goto $7255;  /* out-of-body */
  L72B1:
    show_prompt_str($2, sell, $7D2A);
  L72BC:
    return $FF;
  L72BD:
    if (!fA_8) goto $728B;  /* out-of-body */
  L72CC:
    input_quantity($FF, $1, sell_how_much);
    fA_B = sell_how_much;
    if (!(sell_how_much == $FF)) goto $72B3;  /* out-of-body */
    return $FF;
  L72DE:
    calc_field_from_table_b($FF, $FF);
    $FF = sub_56C6();
    return $FF;
}

void save_game() {
    fA_8 = $C004;
    fA_9 = ($C76D - $C004);
    show_prompt(save_which_n_game_1_game_2);
    menu_select($8, $19, $2);
    fA_B = ($C76D - $C004);
    if (!(($C76D - $C004) == $FF)) goto L7327;
    return $FF;
    /* addA   #i16 */
  L7327:
    sys_mem_setup($70, (fC_8 + $C), $7E);
    show_prompt($FF, (fC_8 + $C), $7D7D);
    return $FF;
}

void load_game() {
    fA_9 = $C004;
    fA_8 = $C769;
    fA_A = ($C76D - $C004);
  L734B:
    show_prompt(load_which_game_n_game_1_gam);
    menu_select($8, $19, $2);
    fA_B = ($C76D - $C004);
    if (!(($C76D - $C004) == $FF)) goto $73C9;  /* out-of-body */
    return $FF;
    /* addA   #i16 */
    sys_mem_setup($7E, (fC_8 + $C), $70);
    if (($FFF4 != $4B)) goto L73A3;
    if (($FFF5 != $4F)) goto L73A3;
    if (($FFF6 != $45)) goto L73A3;
    if (!($FFF7 != $49)) goto $734F;  /* out-of-body */
  L73A3:
    show_prompt($4, $FFF4, $7DAB);
    goto L734B;
    show_two_lords($0, $0, $0);
    (($FFF7 != $49) + $3) = msg_music_stop($2, $0);
    /* addA   #i16 */
    sys_mem_setup($7E, (fC_9 + $C), $70);
    draw_map_units_b((($FFF7 != $49) + $3), (($FFF7 != $49) + $3), $1);
    /* ldA.b[p] */
    rec_ptr_lord(($C009 + $C00A));
    mem[$FDA4] = ($C009 + $C00A);
    ($C009 + $C00A) = draw_main_screen();
    draw_unit_panel($FDA4);
    draw_map_units_a($1);
    show_two_lords($0, $FDA4, $1);
    ($C009 + $C00A) = classify_c007($1);
    show_msg_465c((($C009 + $C00A) + $2));
    show_prompt($7DBB);
    return $FF;
}

void set_message_speed() {
    show_prompt_str(change_message_speed_to_n);
    print_string(0_1_2_3_4_5_6_7_8_9);
    menu_select($2, $19, $2);
    fA_B = arg;
    if (!(arg != $FF)) goto $7467;  /* out-of-body */
    mem[$0] = fA_B;
    set_word_51F2($A, $9, $19);
    format_print($C02E, 2d);
    return $FF;
}

void reload_screen_gfx() {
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

void remove_officer_records() {
    confirm_dialog($7F3C);
    if (arg) goto L74D8;
    return $FF;
  L74D8:
    /* ldA.b[p] */
    mem[$FFFD] = ($FDA4 + $E);
    find_officer($FFFD);
    /* stA    g8 */
    mem[($FB + $C028)] = $FF;
    /* stA    g8 */
    fA_B = $C331;
    goto L7521;
  L74FF:
    /* ldA.b[p] */
    if (!((fA_B + $E) == $FFFD)) goto L751F;
    /* ldA.b[p] */
    mem[(fA_B + $F)] = ((fA_B + $F) & $FD);
    /* stA    g8 */
    /* addA   #i8 */
    fA_B = fA_B;
  L751F:
    /* addA   #i8 */
  L7521:
    if (($F9 >= $1E)) goto L74FF;
    ($F9 >= $1E) = chk_c028_c029();
    if (!($F9 >= $1E)) goto $7587;  /* out-of-body */
    confirm_dialog($7F3E);
    if ((($F9 >= $1E) + $5)) goto L7564;
    confirm_dialog($7F40);
    if (!(($F9 >= $1E) + $5)) goto $758B;  /* out-of-body */
    mem[$C771] = $6;
    return $E;
    $E = msg_music_stop();
    show_two_lords($0, $0, $0);
    $E = reload_screen_gfx();
  L7556:
    goto L7556;
    show_prompt_str(($FB + 1), $7F42);
  L7564:
    return $E;
}

void toggle_flag_c02f() {
    /* swapAC */
    mem[$C02F] = ($C02F ^ 0);
    set_word_51F2($B, $19);
    if (!$C02F) goto $7507;  /* out-of-body */
  L758A:
    format_print($7FA8, 3s);
    if (!$C02F) goto $753C;  /* out-of-body */
    ($C02F + $5) = classify_c007($1);
    show_msg_465c((($C02F + $5) + $2));
    goto L75AB;
    sys_music_stop();
  L75AB:
    return $FF;
}

void render_settings_menu() {
    arg = do_start_battle();
    fA_A = $5;
    fA_B = $0;
  L75BB:
    set_word_51F2($0, $12);
    /* switch2 */
    /* op_EF */
    format_print($C02E, mem[((fA_B << 0) + $7FAC)]);
    /* swapAC */
    fA_A = (fA_A + $7FAC);
    fA_B = (fA_B + 1);
    if ((fA_B >= $5)) goto L75BB;
    return (fA_B >= $5);
}

void settings_menu_dispatch() {
    arg = render_settings_menu();
    show_prompt($7FF8);
    fA_9 = $11;
    fA_8 = $5;
  L7624:
    mem[$5204] = fA_9;
    mem[$5206] = fA_8;
    mem[$5202] = $1;
    menu_select($0, $5, $11);
    fA_A = $1;
    fA_9 = $5204;
    fA_8 = $5206;
    if ((fA_A >= $2)) goto L764F;
    if (!(fA_A <= $3)) goto $76A5;  /* out-of-body */
  L764F:
    do_battle_anim($2, $0, $FDA4);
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

void command_dispatch() {
    /* switch2 */
    /* blkcopy */
    (*mem[(($FDA8 << 0) + $800E)])();
    mem[$FD80] = mem[(($FDA8 << 0) + $800E)];
    return mem[(($FDA8 << 0) + $800E)];
}
