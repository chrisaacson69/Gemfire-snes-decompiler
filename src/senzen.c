
void entry() {
    return prebattle_main();
}

void build_unit_list() {
    fA_9 = $C90A;
    /* stA    g8 */
    /* stA    g8 */
    /* addA   #i8 */
    fA_A = fA_C;
    goto L6442;
  L6422:
    /* ldA.b[p] */
    if (!((fA_A + $3) == $1)) goto $6460;  /* out-of-body */
    fA_9 = (fA_9 + $2);
    /* addA   #i8 */
    mem[(fA_9 + $2)] = fA_A;
    /* stA    g8 */
    /* stA    g8 */
    fA_A = (fA_A + $4);
    /* addA   #i8 */
  L6442:
    if (($F7 >= $5)) goto L6422;
    /* stA    g8 */
    fA_A = $FD84;
    goto L6467;
  L6453:
    name_output($4, $FD84, $4E30);
    /* stA    g8 */
    fA_A = (fA_A + $4);
    /* addA   #i8 */
  L6467:
    if (($F7 >= $7)) goto L6453;
    fA_A = $FD84;
    /* ldA.b[p] */
    rec_ptr_c039($4, (fA_C + $E));
    fA_B = (fA_C + $E);
    /* stA    g8 */
    goto L64D4;
  L6482:
    /* ldA.b[p] */
    if (!((fA_B + $3) & $FFF9)) goto $6457;  /* out-of-body */
    /* ldA.b[p] */
    if (($F7 + $C032)) goto L64CA;
    if (!($F7 == $6)) goto $6443;  /* out-of-body */
  L64A9:
    mem[$16] = ($F7 + $F);
    /* ldA.b[p] */
    unit_field_get2(($F7 == $6), (fA_A + 1), fA_A);
    mem[$4] = fA_A;
    mem[(fA_A + $3)] = $1;
    /* stA    g8 */
    fA_9 = (fA_9 + $2);
    /* addA   #i8 */
    mem[(fA_9 + $2)] = fA_A;
    fA_A = (fA_A + $4);
  L64CA:
    /* stA    g8 */
  L64D4:
    mem[$4] = ($FFF9 << $6);
    if (($F7 >= $7)) goto L6482;
    mem[($F7 >= $7)] = $0;
    return $F5;
}

void validate_units() {
    fA_9 = $0;
  L64EB:
    fA_B = ((fA_9 * $D) + $C77B);
    fA_A = (fA_B + $9);
    unit_class((fA_B + $9));
    fA_8 = (fA_B + $9);
    if (!((fA_B + $9) != $FF)) goto L650D;
    mem[(fA_8 + $C032)] = $3;
  L650D:
    fA_9 = (fA_9 + 1);
    if ((fA_9 >= $2)) goto L64EB;
    return (fA_9 >= $2);
}

void check_commanders() {
    fA_B = ($C7E5 + $9);
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto $655E;  /* out-of-body */
    if (mem[(fA_B + 1)]) goto L6537;
    /* swapAC */
    mem[$5] = ($C7DD | $FF);
  L6537:
    fA_B = ($C7E7 + $9);
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto $6598;  /* out-of-body */
    if (mem[(fA_B + 1)]) goto L6554;
    /* swapAC */
    mem[$5] = ($C7DD | $FF);
  L6554:
    return ($C7DD | $FF);
}

void unit_slot_active() {
    fA_B = ((fA_C * $D) + $C77B);
    return (mem[(fA_B + $4)] != $0);
}

void side_has_units() {
    fA_B = ((fA_C * $D) + $C77B);
    if (mem[(fA_B + $6)]) goto L6589;
    build_unit_list(mem[fA_B]);
    if (mem[fA_B]) goto L6589;
    goto L658A;
  L6589:
  L658A:
    return $1;
}

void check_unit_slot() {
    fA_B = ((fA_C * $D) + $C77B);
    fA_A = (fA_B + $9);
    if (mem[(fA_B + $6)]) goto L65A7;
    if (!mem[(fA_A + 1)]) goto $6551;  /* out-of-body */
  L65A7:
  L65AC:
    return $1;
}

void sum_army_stat() {
    fA_B = $0;
    fA_8 = $C77B;
    goto L65F4;
  L65BB:
    fA_7 = (fA_8 + $9);
    /* ldA.b[p] */
    if ((fA_7 == $FF)) goto L65CE;
    /* ldA.b[p] */
    if (!(fA_7 < $F)) goto $659F;  /* out-of-body */
  L65CE:
  L65D5:
    fA_9 = mem[(fA_7 + 1)];
    /* udivmod */
    /* udivmod */
    fA_A = ((mem[(fA_8 + $6)] + fA_9) + 1);
    sub_439D($5, ((mem[(fA_8 + $6)] + fA_9) + 1), (fA_8 + $4));
    fA_B = (fA_B + 1);
    fA_8 = (fA_8 + $D);
    /* addA   #i8 */
  L65F4:
    if ((fA_B >= $2)) goto L65BB;
    return (fA_B >= $2);
}

void anim_lords_clash() {
    lord_altname_ptr($1, $FFFF, $FFFF);
    /* addA   #i8 */
    name_output($FFFF);
    lord_altname_ptr($1, $FFFE, $FFFE);
    /* addA   #i8 */
    name_output($FFFE);
    /* addA   #i8 */
    /* addA   #i8 */
    fA_9 = ($FFFF * $3);
    /* addA   #i8 */
    fA_8 = (($FFFE + $3) * $3);
    sys_palette_addr($C0, $7E, $7258);
    goto L66B7;
  L6648:
    /* ldA.b[p] */
    mem[$20] = (($FFFC & $3) + $7278);
    if ($FFFD) goto L6661;
    show_status_msg($11);
  L6661:
    /* addA   #i16 */
    sys_vram_setaddr_3(((($FFFD << $7278) << $7278) * $5), $4, $10);
    sys_build_oam(((($FFFD << $7278) << $7278) * $5), ((($FFFD << $7278) << $7278) * $5), $1);
    /* addA   #i8 */
    sys_vram_setaddr_3(($FFFD * $5), $1, $14);
    sys_build_oam((fA_8 + $E), (fA_9 + $4), $5);
    sys_wait_vblank($1, $1, $5);
  L66B7:
    mem[$7256] = ($FFFC + 1);
    if (($FFFC >= $14)) goto L6648;
    anim_step($0, $5, $1);
    return ($FFFC >= $14);
}

void anim_force_compare() {
    /* ldA.b[p] */
    /* addA   #i16 */
    sys_vram_setaddr_3(((fA_C + $E) * $5), $1, $20);
    lord_altname_ptr($1, $FFFF, $FFFF);
    /* addA   #i8 */
    name_output($17, $FFFF);
    lord_altname_ptr($1, $FFFE, $FFFE);
    /* addA   #i8 */
    name_output($FFFE);
    lord_altname_ptr($1, $FFFD, $FFFD);
    /* addA   #i8 */
    name_output($FFFD);
    lord_altname_ptr($1, $FFFC, $FFFC);
    /* addA   #i8 */
    name_output($FFFC);
    /* addA   #i8 */
    fA_8 = ($FFFF * $3);
    fA_7 = ((($FFFE + $3) * $3) - 1);
    /* addA   #i8 */
    fA_6 = ($FFFD * $3);
    fA_5 = ((($FFFC + $3) * $3) - 1);
    show_status_msg($11);
    fA_9 = $0;
  L674E:
    calc32_weighted($0, (fC_9 - $3), (fC_9 - $3));
    fA_4 = (fC_9 - $3);
    calc32_weighted((fC_9 - $3), (fC_9 - $3), (fC_9 - $3));
    fA_3 = (fC_9 - $3);
    sys_div_calc_b((fC_9 - $3), (fC_9 - $3), $0);
    sys_wait_vblank($0, $3420, $1);
    fA_9 = (fA_9 + 1);
    if ((fA_9 >= $8)) goto L674E;
    sys_clear_oam_range((fC_9 - $3), $1, $0);
    (fA_9 >= $8) = msg_play_sfx($0);
    return (fA_9 >= $8);
}

void calc_unit_power() {
    fA_B = ((fA_C * $D) + $C77B);
    /* ldA.b[p] */
    fA_A = (fA_B + $8);
    fA_9 = mem[(fA_B + $6)];
    fA_8 = (((fC_9 + $C77B) >> $1) + 1);
    /* ldA.b[p] */
    if (!((fA_B + $9) != $FF)) goto $677A;  /* out-of-body */
    /* udivmod */
    min_u($7, $96, (fC_9 + $FF));
    /* swapAC */
    return (fA_8 + $5);
}

void calc_battle_power() {
    fA_A = mem[($C7E5 + $6)];
    fA_9 = mem[($C7E7 + $6)];
    calc_stat_capped(mem[($C7E7 + $6)], mem[($C7E7 + $6)]);
    fA_8 = mem[($C7E7 + $6)];
    fA_7 = (fC_8 - 0);
    fA_6 = (fC_8 * 0);
    fA_5 = (fC_7 * 0);
    fA_4 = (fC_5 + 0);
    set_flag_51F6($64, $29);
    /* addA   #i8 */
    sub_44BC((fC_5 + 0), (fC_5 + 0));
    fA_3 = (fC_5 + 0);
    sub_44BC((fC_5 + 0), (fC_5 + 0), (fC_5 + 0));
    fA_2 = (fC_5 + 0);
    /* udivmod */
    /* udivmod */
    fA_1 = ((fA_2 + fC_8) + $3);
    sub_439D(((fA_2 + fC_8) + $3), ($C7E5 + $6));
    fA_B = ($C7E5 + $9);
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto $686B;  /* out-of-body */
    set_flag_51F6($8, $4);
    /* udivmod */
    sub_439D(fA_1, (fA_B + 1));
    set_flag_51F6($64, $29);
    /* addA   #i8 */
    sub_44BC((fA_B + 1), (fA_B + 1));
    fA_3 = (fA_B + 1);
    sub_44BC((fA_B + 1), (fA_B + 1), (fA_B + 1));
    fA_2 = (fA_B + 1);
    /* udivmod */
    /* udivmod */
    fA_1 = ((fA_2 + fC_7) + $3);
    sub_439D(((fA_2 + fC_7) + $3), ($C7E7 + $6));
    fA_B = ($C7E7 + $9);
    /* ldA.b[p] */
    if (!(fA_B != $FF)) goto $6807;  /* out-of-body */
    set_flag_51F6($8, $4);
    /* udivmod */
    sub_439D(fA_1, (fA_B + 1));
    return (fA_B + 1);
}

void present_forces() {
    mem[$C7DC] = $3;
    mem[$C771] = $3;
    mem[$C7DB] = $0;
    fA_B = mem[$C7E7];
    fA_A = mem[$C7E5];
    anim_force_compare(mem[$C7E5], mem[$C7E5]);
    goto L68F9;
  L68B3:
    $0 = sum_army_stat();
    calc_unit_power($0);
    fA_9 = $0;
    calc_unit_power($1);
    fA_8 = $0;
    calc_battle_power($0, $0);
    anim_force_compare($0, $0);
    check_unit_slot($1);
    if ($0) goto L6904;
    if (!mem[($C7E7 + $4)]) goto $68E1;  /* out-of-body */
    check_unit_slot($9, $0);
    if (mem[($C7E7 + $4)]) goto L68EE;
    if (mem[($C7E5 + $4)]) goto L68F5;
  L68EE:
    mem[$C7DB] = $1;
    goto L6904;
  L68F5:
  L68F9:
    mem[$C7DE] = ($C7DE + 1);
    if (($C7DE >= $5)) goto L68B3;
  L6904:
    anim_lords_clash(($C7DE >= $5));
    return ($C7DE >= $5);
}

void count_deploy_units() {
    fA_A = $0;
    fA_9 = $0;
    /* addA   #i8 */
    fA_B = $C884;
    goto L693A;
  L691C:
    /* ldA.b[p] */
    if (!((fA_B + $3) == $1)) goto $6954;  /* out-of-body */
    /* ldA.b[p] */
    if (!(fA_B < $15)) goto $695C;  /* out-of-body */
    fA_A = fA_B;
    goto L6940;
    fA_9 = (fA_9 + 1);
    fA_B = (fA_B + $4);
    /* addA   #i8 */
  L693A:
    if ((fA_9 >= $5)) goto L691C;
  L6940:
    return fA_A;
}

void draw_unit_page() {
    anim_step($1C, $8);
    sys_vram_write_b($5, $11, $3);
    fA_6 = $6;
    if (!$FDA0) goto $68F0;  /* out-of-body */
    fA_B = (($FDA2 * $E) + $C90A);
    set_word_51F2($9, (($FDA2 * $E) + $C90A), $12);
  L697E:
    format_print(($FDA0 + 1), ($FDA2 + 1), page_d_d);
    /* swapAC */
    fA_6 = (fA_6 + $C90A);
    goto L69EA;
    fA_8 = $0;
    fA_B = $C90A;
    goto L69EB;
  L6997:
    fA_B = (fA_B + $2);
    /* addA   #i8 */
    fA_A = mem[(fA_B + $2)];
    if (!mem[(fA_B + $2)]) goto $6991;  /* out-of-body */
    /* ldA.b[p] */
    if (!(fA_A < $F)) goto $6976;  /* out-of-body */
    /* ldA.b[p] */
    if (!(fA_A != $15)) goto L697E;
    /* ldA.b[p] */
    if (!(fA_A == $16)) goto $6973;  /* out-of-body */
    goto L69C0;
    /* ldA.b[p] */
    /* addA   #i8 */
  L69C0:
    fA_9 = fA_A;
    draw_scaled(fA_A, fA_A, $12);
  L69D2:
    set_word_51F2($15, fA_A, $12);
    unit_field_get($9, fA_A, fA_A);
    format_print($9, fA_A, 7s);
    /* swapAC */
    fA_6 = (fA_6 + $16);
  L69EA:
    fA_8 = (fA_8 + 1);
  L69EB:
    if ((fA_8 >= $8)) goto L6997;
    return (fA_8 >= $8);
}

void select_deploy_unit() {
  L69F7:
    if (!$FDA0) goto L6A14;
    /* ldC.w  L */
    if (!($FDA2 == 0)) goto L6A1A;
    goto L6A19;
  L6A14:
  L6A19:
    fA_A = fA_C;
  L6A1A:
    menu_select($0, $6, $11);
    fA_B = fA_C;
    if (!(fA_C == $FF)) goto $6A57;  /* out-of-body */
    return $0;
    if (fA_B) goto L6A53;
    if (!$FDA0) goto $6A89;  /* out-of-body */
    /* ldC.w  L */
    if (!(($FDA2 + 1) <= $FF)) goto $6A87;  /* out-of-body */
  L6A4A:
    mem[$A] = ($FDA2 + 1);
    ($FDA2 + 1) = draw_unit_page($2, $A, $A);
    goto L69F7;
  L6A53:
    if (!$FDA0) goto $6ABC;  /* out-of-body */
  L6A65:
    fA_B = fA_B;
    return mem[((fA_B << $7) + $C90A)];
}

void deploy_units_menu() {
    arg = count_deploy_units();
    fA_B = arg;
    if (!arg) goto $6A17;  /* out-of-body */
    unit_field_get($A, arg);
  L6A80:
    show_prompt_str(arg, $728E);
    name_output($4, ($C7E5 + $9), ($C7E5 + $9));
    name_output($4, ($C7E5 + $9), $4E30);
    goto L6AFD;
    build_unit_list($C884);
  L6AA5:
    fA_2 = ($C7E5 + $9);
    if (!($C7E5 + $9)) goto L6AA5;
    show_two_lords($0, $0, $0);
    ($C7E5 + $9) = start_battle_screen($A);
  L6AB3:
    mem[$FDA2] = $0;
    if (!(fA_2 <= $8)) goto L6A80;
    /* udivmod */
  L6AC5:
    mem[$A] = $0;
    $0 = draw_unit_page();
    goto L6AD6;
    if (mem[($C7E5 + $6)]) goto L6AFA;
  L6AD6:
    show_prompt(choose_a_5th_unit);
    select_deploy_unit(mem[($C7E5 + $6)]);
    fA_B = mem[($C7E5 + $6)];
    if (!mem[($C7E5 + $6)]) goto L6AB3;
    name_output($4, ($C7E5 + $9), ($C7E5 + $9));
    name_output($4, ($C7E5 + $9), $4E30);
  L6AFA:
    ($C7E5 + $9) = battle_anim_seq($A);
  L6AFD:
    return ($C7E5 + $9);
}

void auto_deploy_units() {
    arg = count_deploy_units();
    fA_A = arg;
    if (arg) goto L6B61;
    fA_B = ($C7E7 + $9);
    fA_8 = (mem[($C7E7 + $6)] + mem[(fA_B + 1)]);
    if (!(mem[($C7E5 + $6)] <= (fA_8 * $A))) goto L6B56;
    fA_A = $0;
    goto L6B61;
    fA_8 = $0;
    build_unit_list($B, $C884);
    fA_7 = $0;
    fA_6 = $0;
    fA_9 = $C90A;
    goto L6B5B;
  L6B41:
    fA_B = mem[fA_9];
    if (!(fC_8 <= (fA_8 * $A))) goto $6B9D;  /* out-of-body */
    fA_A = fA_B;
    fA_8 = mem[(fA_B + 1)];
    fA_6 = (fA_6 + 1);
  L6B56:
    fA_9 = (fA_9 + $2);
    /* addA   #i8 */
  L6B5B:
    if ((fC_7 >= (fA_8 * $A))) goto L6B41;
  L6B61:
    if (!fA_A) goto $6BDD;  /* out-of-body */
    name_output($4, ($C7E5 + $9), ($C7E5 + $9));
    name_output($4, ($C7E5 + $9), $4E30);
    return ($C7E5 + $9);
}

void deploy_units() {
    if (!$C7E9) goto $6B0F;  /* out-of-body */
    $C7E9 = deploy_units_menu($B);
    goto L6B8E;
    $C7E9 = auto_deploy_units();
  L6B8E:
    $C7E9 = validate_units();
    mem[$C771] = $2;
    return $2;
}

void find_attacking_lord() {
    lord_name_out_b($C773, arg);
    fA_A = $0;
  L6BA5:
    /* ldA.b[p] */
    mem[$FFFB] = (fA_A + $C773);
    if (((fA_A + $C773) == $FF)) goto L6BDE;
    rec_ptr_lord($FFFB);
    fA_B = $FFFB;
    check_castle_msg($FFFB, mem[$C7E5]);
    if (mem[$C7E5]) goto L6BD3;
    rec_field_is_ff(mem[$C7E5]);
    if (!mem[$C7E5]) goto $6BA7;  /* out-of-body */
  L6BD3:
    return $1;
    fA_A = (fA_A + 1);
    if ((fA_A >= $8)) goto L6BA5;
  L6BDE:
    rec_valid_chk($B, (fA_A >= $8));
    if ((fA_A >= $8)) goto L6BF8;
    /* ldA.b[p] */
    castle_field((fA_C + $E));
    /* ldA.b[p] */
    rec_ptr_lord(((fA_C + $E) + $5));
    fA_B = ((fA_C + $E) + $5);
    return $1;
  L6BF8:
    return $0;
}

void retreat_prompt() {
    rec_idx_lord(arg);
    mem[$FFFF] = arg;
    lord_name_out_b($FFF5, $C884);
  L6C13:
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$FFFE] = ($F3 + $FFF5);
    if ((($F3 + $FFF5) != $FF)) goto L6C2A;
    return $0;
  L6C2A:
    if (!($FFFE == $FFFF)) goto $6C6D;  /* out-of-body */
    return $1;
    goto L6C13;
}

void retreat_move_loop() {
  L6C43:
    if ($C7DF) goto L6CF1;
    show_prompt(retreat_to_which_province_n_);
    menu_select($6, $19, $2);
    /* stA    g8 */
    if (($C7DF == $FF)) goto L6C43;
    if ($FB) goto L6CB3;
    /* ldA.b[p] */
    castle_field($2, $0, ($C884 + $E));
    /* ldA.b[p] */
    rec_ptr_lord((($C884 + $E) + $5));
    fA_B = (($C884 + $E) + $5);
    /* ldC.w  L */
    if (!(fA_B == $FF)) goto $6C1C;  /* out-of-body */
    show_prompt($C, $72DD);
    goto L6C43;
    confirm_dialog(most_abandon_men_and_goods_n);
    if (!(fA_B == $FF)) goto $6CD7;  /* out-of-body */
  L6C95:
    mem[$C] = fA_B;
    goto L6C43;
    retreat_prompt(fA_B);
    if (!fA_B) goto $6C2E;  /* out-of-body */
    goto L6C95;
  L6CA7:
    /* stA    g8 */
    if (($F9 >= $8)) goto L6CCF;
  L6CB3:
    if ($C7DF) goto L6C43;
    select_lord($C, $C884);
    fA_B = $C7DF;
    if (!$C7DF) goto $6D06;  /* out-of-body */
    rec_idx_lord($C, $C7DF);
    mem[$FFFD] = $C7DF;
    /* stA    g8 */
  L6CCF:
    /* ldA.b[p] */
    if (!(($F9 + $C773) == $FFFD)) goto $6C85;  /* out-of-body */
    msg_dispatch($C, (($F9 + $C773) == $FFFD), $C884);
    if ((($F9 + $C773) == $FFFD)) goto L6CA7;
    mem[$C7DF] = fA_B;
    goto L6CB3;
  L6CF1:
    return fA_B;
}

void finalize_retreat() {
    fA_A = $0;
    fA_1 = $0;
  L6CFB:
    /* ldA.b[p] */
    if (((fA_1 + $C773) == $FF)) goto L6D44;
    /* ldA.b[p] */
    rec_ptr_lord((fA_1 + $C773));
    fA_B = (fA_1 + $C773);
    msg_dispatch((fA_1 + $C773), $C884);
    if ((fA_1 + $C773)) goto L6D3B;
    if (!fA_A) goto L6D5B;
    check_castle_msg($D, fA_A, $C884);
    if (fA_A) goto L6D5F;
    check_castle_msg(fA_A, $C884);
    if (!fA_A) goto $6D97;  /* out-of-body */
  L6D39:
  L6D3A:
    fA_A = fA_B;
  L6D3B:
    fA_1 = (fA_1 + 1);
    if ((fA_1 >= $8)) goto L6CFB;
  L6D44:
    if (fA_A) goto L6D5A;
    /* ldA.b[p] */
    castle_field($D, ($C884 + $E));
    /* ldA.b[p] */
    rec_ptr_lord((($C884 + $E) + $5));
    fA_A = (($C884 + $E) + $5);
  L6D5A:
  L6D5B:
    mem[$C7DF] = fA_A;
    return fA_A;
  L6D5F:
    check_castle_msg(fA_A, $C884);
    if (!fA_A) goto $6DA4;  /* out-of-body */
    if ((mem[(fA_A + $6)] >= mem[(fA_B + $6)])) goto L6D39;
    goto L6D3A;
}

void handle_retreat() {
    if (!$C7E9) goto $6D0F;  /* out-of-body */
    $C7E9 = retreat_move_loop($D);
    goto L6D8E;
    $C7E9 = finalize_retreat();
  L6D8E:
    mem[$C7DB] = $1;
    mem[$C7DC] = $1;
    mem[$C771] = $3;
    return $3;
}

void set_outcome_flags() {
    mem[$C7DB] = $1;
    mem[$C7DC] = $2;
    mem[$C771] = $3;
    return $3;
}

void draw_battle_intro() {
    if (mem[($C7E5 + $2)]) goto L6DC7;
    /* ldA.b[p] */
    castle_field(($C884 + $E));
    goto L6DCC;
  L6DC7:
  L6DCC:
    fA_B = mem[($C7E5 + $2)];
    if (mem[($C7E7 + $2)]) goto L6DE2;
    /* ldA.b[p] */
    castle_field(($C886 + $E));
    goto L6DE7;
  L6DE2:
  L6DE7:
    fA_A = mem[($C7E7 + $2)];
    draw_two($D, $6, $2);
    draw_province_info($10, $C884);
    print_string($7326);
    draw_unit_status(mem[($C7E7 + $2)], $9, $2);
    draw_unit_status(mem[($C7E7 + $2)], $9, $A);
    draw_cursor_sprite($2, $F, $7);
    draw_cursor_sprite($1, $11, $7);
    draw_cursor_sprite($7, $13, $7);
    /* ldA.b[p] */
    if (!(($C7E7 + $9) != $FF)) goto $6E81;  /* out-of-body */
  L6E47:
    format_print($E, $734D, $7338);
    format_print(mem[($C7E5 + $4)], mem[($C7E7 + $4)], $734F);
    /* ldA.b[p] */
    /* ldA.b[p] */
    format_print(($C7E5 + $8), ($C7E7 + $8), $7360);
    return ($C7E7 + $8);
}

void battle_decision_menu() {
    show_msg_465c($1, $13);
    arg = classify_c007();
    mem[$5254] = (arg + $6);
    if (mem[($C7E5 + $2)]) goto L6E9E;
    /* ldA.b[p] */
    castle_field(($C884 + $E));
    goto L6EA3;
  L6E9E:
  L6EA3:
    fA_B = mem[($C7E5 + $2)];
    if (mem[($C7E7 + $2)]) goto L6EB9;
    /* ldA.b[p] */
    castle_field(($C886 + $E));
    goto L6EBE;
  L6EB9:
  L6EBE:
    fA_A = mem[($C7E7 + $2)];
    c0b1_name_out(mem[($C7E7 + $2)]);
    shift_bytes(mem[($C7E7 + $2)], $FFEB);
    show_two_lords($C886, $C884, $1);
    $FFEB = draw_battle_intro();
    fA_9 = $1;
    build_unit_label($FFEB, $FFEB);
    show_prompt_str($FFEB, $7387);
    goto L6FAC;
  L6EF1:
    mem[$5200] = $0;
    show_prompt(what_shall_we_do_n_fight_ret);
    menu_select($9, $19, $2);
    /* switch2 */
  L6F0F:
    (fA_0 + $9) = sub_606F($F, $F, $F);
    unit_slot_active($3, $0);
    if (!(fA_0 + $9)) goto L6F45;
    side_has_units($F, $0);
    if ((fA_0 + $9)) goto L6F31;
  L6F2A:
    show_prompt($73D0);
    goto L6FAC;
  L6F31:
    show_prompt_str(fight, ssok_to_s_n_yea_nay);
    menu_select($5, $19, $2);
  L6F45:
    if ((fA_0 + $9)) goto L6FAC;
    goto L6FA7;
    find_attacking_lord($2, $0, mem[$C7E5]);
    if (mem[$C7E5]) goto L6F5E;
    goto L6F2A;
  L6F5E:
    show_prompt_str($73E9, retreat, ssok_to_s_n_yea_nay);
    menu_select($5, $19, $2);
    if (mem[$C7E5]) goto L6FAC;
    goto L6FA7;
    unit_slot_active($2, $0, $0);
    if (!$1) goto L6F0F;
    side_has_units($F, $0);
    if (!$1) goto $6F17;  /* out-of-body */
    goto L6F2A;
    show_prompt_str($740A, surrender, ssok_to_s_n_yea_nay);
    menu_select($5, $19, $2);
    if ($1) goto L6FAC;
  L6FA7:
    mem[$0] = $2;
    fA_9 = $0;
  L6FAC:
    if (fA_9) goto L6EF1;
    show_two_lords($0, $0, $0);
    return fA_9;
}

void calc_battle_odds() {
    find_attacking_lord(mem[$C7E5]);
    if (mem[$C7E5]) goto L6FDD;
    unit_slot_active($0);
    if (!mem[$C7E5]) goto $6FA9;  /* out-of-body */
    side_has_units($F, $0);
    if (mem[$C7E5]) goto L7064;
    goto L7065;
  L6FDD:
    fA_B = $0;
    fA_9 = mem[($C7E5 + $6)];
    fA_8 = mem[($C7E7 + $6)];
    fA_A = mem[($C7E5 + $4)];
    /* udivmod */
    fA_7 = fA_9;
    side_has_units($0);
    if (fA_9) goto L7001;
    fA_B = $64;
  L7001:
    if (!fA_A) goto $7013;  /* out-of-body */
    if (!fA_7) goto $701C;  /* out-of-body */
    if (!(fC_7 >= $28)) goto L7022;
    goto L7057;
    if (!fA_7) goto $7035;  /* out-of-body */
    if ((fC_7 < $28)) goto L7026;
    if (fA_7) goto L7058;
  L7022:
    if (!fA_A) goto $707D;  /* out-of-body */
  L7026:
    /* udivmod */
    if (!(fA_9 > fA_8)) goto $706F;  /* out-of-body */
    calc_c_loop($1, $C884);
    if (((fA_9 > fA_8) + $0)) goto L7040;
    goto L7057;
  L7040:
    /* udivmod */
    if (!(fA_9 > fA_8)) goto $70A1;  /* out-of-body */
    calc_c_loop($1, $C884);
    if (!((fA_9 > fA_8) + $0)) goto $70AC;  /* out-of-body */
  L7057:
    fA_B = $32;
  L7058:
    check_flag_ge($32);
    if (!$32) goto $70C3;  /* out-of-body */
    goto L7065;
  L7064:
  L7065:
    mem[$FF00] = $0;
    return $0;
}

void battle_decision_loop() {
    mem[$FF00] = $FF;
    if (!$C7E9) goto $6FFE;  /* out-of-body */
    cursor_move($2);
    ($C7E9 + $0) = battle_decision_menu();
    goto L709F;
    ($C7E9 + $0) = calc_battle_odds();
    if ($FF00) goto L709A;
    if ($C7EB) goto L709A;
    $C7EB = chk_c028_c029();
    if (!$C7EB) goto $7038;  /* out-of-body */
  L709A:
    cursor_move($2);
  L709F:
    return ($C7EB + $0);
}

void check_side_present() {
    /* ldA.b[p] */
    mem[$FFFF] = (fA_C + $E);
    lord_slot_refresh($FFFF);
    if (!$FFFF) goto $7075;  /* out-of-body */
    /* ldA.b[p] */
    if (((fA_C + $F) & $2)) goto L70C0;
    return $1;
  L70C0:
    return $0;
}

void prebattle_main() {
    mem[$C7E5] = $C77B;
    mem[$C7E7] = $C788;
    mem[$C7DF] = $0;
    mem[$C7DE] = $0;
    mem[$C7DD] = $0;
    mem[$C884] = mem[$C7E5];
    mem[$C886] = mem[$C7E7];
    check_side_present($C884);
    mem[$C7E9] = mem[$C7E7];
    check_side_present($C886);
    mem[$C7EB] = mem[$C7E7];
    name_output($4, ($C7E5 + $9), $4E30);
    lord_name_out_b($C773, $C884);
    mem[$C886] = $0;
    /* ldA.b[p] */
    castle_field(($C886 + $E));
    fA_B = ($C886 + $E);
    lord_name_out($C886);
    rec_idx_lord(($C886 + $E), $C886);
    c0b1_name_out((($C886 + $E) + 1), (($C886 + $E) + 1));
    show_prompt_str((($C886 + $E) + 1), $746C);
    lord_name_out($C884);
    rec_idx_lord((($C886 + $E) + 1), $C884);
    format_print(((($C886 + $E) + 1) + 1), invaded_d_s);
    if ($C7E9) goto L71B0;
    if ($C7EB) goto L71B0;
    $C7EB = chk_c028_c029();
    if ($C7EB) goto L71B0;
    draw_province_info($C884);
    $C7EB = draw_two_wrap();
    draw_window($D, $12, $2);
    sys_palette_addr($30, $7E, $744C);
    sys_vram_setaddr_1($A400, $30, $2C);
    draw_window($8, $9, $5);
  L71B0:
    $C7EB = battle_decision_loop($1, $1A4, $6);
    /* switch2 */
    if ($C7E9) goto L71E3;
    if ($C7EB) goto L71E3;
    $C7EB = chk_c028_c029($1, $1A, $B);
    if ($C7EB) goto L71E3;
    $C7EB = present_forces($150, $1, $20);
  L71DF:
    $C7EB = check_commanders($1);
    return $C7EB;
  L71E3:
    mem[$5254] = $0;
    fA_8 = $1;
  L71E9:
    fA_A = ((fA_8 * $D) + $C77B);
    fA_9 = (fA_A + $9);
    /* ldA.b[p] */
    /* switch2 */
    mem[fA_0] = $A;
    if ($5254) goto L7233;
    fA_8 = (fA_8 - 1);
    if ((fA_8 < $0)) goto L71E9;
  L721A:
    if ($5254) goto L71DF;
    if ($C7E9) goto L71DF;
    $C7E9 = classify_c007(fA_0);
    mem[$5254] = ($C7E9 + $6);
    ($C7E9 + $6) = msg_music_stop();
    goto L71DF;
  L7233:
    ($C7E9 + $6) = msg_music_stop();
    goto L721A;
}
