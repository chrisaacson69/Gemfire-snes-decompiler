
void entry() {
    arg = ai_turn_main();
    return arg;
}

void compute_c771_flag() {
    sub_5767(arg, arg, $FDA4);
    sub_5767(mem[0], mem[0], $13);
    mem[arg] = 0;
    return 0;
}

void field_accum_cap999() {
    sub_439D((fA_C << 0), 0);
    stat_add_cap_w($3E7, 0, 0);
    return 0;
}

void apply_field_growth() {
    rec_field_ne_ff($FDA4);
    fA_9 = arg;
    if (!fA_9) goto L64D6;
    /* ldA.b[p] */
    castle_field(0);
    goto L6476;
}

void apply_field_growth_b() {
    rec_field_ne_ff($FDA4);
    fA_9 = arg;
    if (!fA_9) goto L6474;
    /* ldA.b[p] */
    castle_field(0);
    goto L64C5;
}

void scale_stat_ratio7568() {
    if (!fA_C) goto L64FC;
    goto L6506;
}

void develop_castle_stat() {
    rec_field_ne_ff($FDA4);
    fA_9 = arg;
    if (!fA_9) goto L65A2;
    /* ldA.b[p] */
    castle_field(0);
    goto L655C;
}

void accum_two_fields_cap999() {
    sub_439D(arg, 0);
    sub_439D(0, 0);
    stat_add_cap_w($3E7, 0, 0);
    stat_add_cap_w($3E7, 0, 0);
    return 0;
}

void castle_field_cmp() {
    /* ldA.b[p] */
    rec_ptr_c039(0);
    fA_B = 0;
    /* ldA.b[p] */
    rec_ptr_c039(0);
    fA_A = 0;
    /* ldA.b[p] */
    if (fA_B) goto L660A;
    return 0;
}

void ai_muster_and_allocate() {
    fA_A = 0;
    if (!mem[$FDA4]) goto L6770;
    /* ldA.b[p] */
    /* udivmod */
    /* swapAC */
    fA_A = (fA_A + 0);
    fA_8 = 0;
    /* addA   #i8 */
    fA_B = $FDA4;
    goto L67E5;
}

void ai_score_and_select_max() {
    fA_8 = 0;
    /* ldA.b[p] */
    if (!(0 >= $4B)) goto L688F;
    fA_8 = (fA_8 + 1);
    mem[((((fA_8 + 1) - 1) << $4B) + $FFFA)] = 0;
    /* ldA.b[p] */
    if (!(0 >= $4B)) goto L68C1;
    fA_8 = (fA_8 + 1);
    mem[((((fA_8 + 1) - 1) << $4B) + $FFFA)] = 0;
    /* ldA.b[p] */
    if (!(0 >= $4B)) goto L67F3;
    fA_8 = (fA_8 + 1);
    mem[((((fA_8 + 1) - 1) << $4B) + $FFFA)] = 0;
    if (!fA_8) goto L681B;
    set_flag_51F6($FFFA, $FFFA);
    mem[$FDD0] = mem[(($FFFA << $FFFA) + top)];
    return 0;
}

void ai_eval_lord_list() {
    fA_7 = 0;
    if (!(mem[0] >= $12C)) goto L68A3;
    lord_name_out_b($C773, $FDA4);
    fA_6 = 0;
    /* ldA.b[p] */
    if (!((fA_6 + $C773) != $FF)) goto L68BC;
    /* ldA.b[p] */
    rec_ptr_lord((fA_6 + $C773));
    fA_B = (fA_6 + $C773);
    msg_dispatch((fA_6 + $C773), $FDA4);
    if (!(fA_6 + $C773)) goto L6910;
    if (!(mem[0] >= mem[0])) goto L691E;
    fA_7 = (fA_7 + 1);
    mem[((((fA_7 + 1) - 1) << mem[0]) + $FFF8)] = 0;
    calc_c_loop($FDA4);
    if (0) goto L691F;
    fA_7 = (fA_7 + 1);
    mem[((((fA_7 + 1) - 1) << $FFF8) + $FFF8)] = 0;
    fA_7 = (fA_7 + 1);
    mem[((((fA_7 + 1) - 1) << $FFF8) + $FFF8)] = 0;
    if (!fA_7) goto L695C;
    set_flag_51F6($FFF8, $FFF8);
    mem[$FDD0] = mem[(($FFF8 << $FFF8) + top)];
    return 0;
}

void ai_select_lord_min() {
    lord_name_out_b($C773, $FDA4);
    /* stA    g8 */
    fA_A = $3E7;
    goto L69AA;
}

void ai_select_and_muster() {
    mem[$FDD2] = 0;
    0 = ai_muster_and_allocate();
    if (!0) goto L6A86;
    return 0;
}

void ai_execute_and_announce() {
    arg = ai_select_and_muster();
    /* ldA.b[p] */
    find_officer(0);
    fA_B = 0;
    0 = start_battle_screen();
    /* ldA.b[p] */
    /* addA   #i8 */
    draw_map_cell((fA_B + $C02A), $11);
    /* ldA.b[p] */
    /* switch */
    /* op_EE */
    /* udiv32 # */
    /* stA    g16 */
    set_word_51F2($16);
    /* ldA.b[p] */
    format_print(mem[(((fA_B + $C02A) << $C02A) + $801C)], $803F);
    set_word_51F2($11);
    print_string($8042);
    format_print($FDD2, $FF0C);
    sys_mem_setup($7E, $FF0E, $1E);
    show_prompt(push_any_button);
    0 = poll_cursor();
    0 = draw_prompt_box();
    sys_mem_setup($7E, $FF0E, $1E);
    0 = battle_anim_seq();
    return 0;
}

void ai_battle_and_update() {
    fA_6 = mem[0];
    fA_5 = mem[0];
    /* addA   #i8 */
    /* stA    g8 */
    /* udivmod */
    /* addA   #i8 */
    /* stA    g8 */
    if (!$E7) goto L6B54;
    if (!$E5) goto L6B63;
    if ($E7) goto L6BD6;
    if (!$E5) goto L6B8C;
    if (!$E7) goto L6B7B;
    goto L6BC1;
}

void ai_update_lord_relations() {
    if (!$FDC8) goto L6C53;
    fA_9 = mem[$FDA4];
    mem[$FFF7] = 0;
    /* stA    g8 */
    fA_B = $C331;
    goto L6CA8;
}

void ai_score_lords_w8056() {
    if (mem[0]) goto L6D04;
    return 0;
}

void build_allied_lord_list() {
    fA_A = 0;
    mem[$FFFA] = 0;
    fA_4 = 0;
    /* ldA.b[p] */
    mem[$FFFB] = (fA_4 + $C773);
    if (((fA_4 + $C773) != $FF)) goto L6ED9;
    if (!$FFFA) goto L6E98;
    set_flag_51F6($FFF2, $FFFA);
    /* ldA.b[p] */
    rec_ptr_lord(($FFFA + top));
    fA_A = ($FFFA + top);
    return fA_A;
}

void ai_allocate_development() {
    arg = build_allied_lord_list();
    fA_B = arg;
    if (!arg) goto L6F51;
    /* udivmod */
    fA_9 = 0;
    /* udivmod */
    fA_8 = 0;
    /* udivmod */
    fA_7 = 0;
    if (!fA_7) goto L6F6D;
    sub_5832(0, 0, 0);
    sub_571A(0);
    return 0;
}

void ai_pick_lord_w8056() {
    arg = ai_score_lords_w8056();
    if (!arg) goto L6F99;
    return 0;
}

void ai_dispatch_develop() {
    /* ldA.b[p] */
    if (!(0 >= $64)) goto L6FDA;
    if (!(mem[0] < $14)) goto L6FE5;
    develop_castle_stat();
    sub_571A();
    return 0;
}

void ai_develop_field() {
    /* ldA.b[p] */
    if (!(0 >= $64)) goto L6F29;
    if (!(0 < $64)) goto L6F33;
    0 = apply_field_growth();
    sub_571A();
    return 0;
}

void ai_develop_field_b() {
    /* ldA.b[p] */
    if (!(0 >= $64)) goto L6F75;
    if (!(0 < $64)) goto L6F7F;
    0 = apply_field_growth_b();
    sub_571A();
    return 0;
}

void ai_dispatch_action() {
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!(0 > 0)) goto L6FCB;
    /* ldA.b[p] */
    /* ldA.b[p] */
    if (!(0 > 0)) goto L6FDB;
    goto L7015;
}

void ai_assign_best_unit() {
    if (!(mem[0] >= $3E7)) goto L7093;
    if (!(0 <= $3E7)) goto L709D;
    min_u((0 >> $3E7), ($3E7 - mem[0]));
    fA_B = ($3E7 - mem[0]);
    if (!fA_B) goto L70BA;
    field_accum_cap999(0);
    sub_571A($FF);
    return 0;
}

void ai_assign_unit_b() {
    /* ldA.b[p] */
    castle_field(0);
    fA_B = 0;
    fA_9 = 0;
    calc_c_loop($FDA4);
    if (0) goto L70FE;
    /* stA    g8 */
    /* addA   #i8 */
    fA_A = $FDA4;
    goto L70CA;
}

void ai_distribute_resource() {
    if (mem[0]) goto L710F;
    return 0;
}

void ai_assign_units() {
    set_flag_51F6();
    if (!0) goto L7187;
    0 = ai_assign_best_unit();
    goto L71CA;
}

void find_lord_min_castles() {
    print_field($1E, $FFD3);
    /* stA    g8 */
    /* ldA.b[p] */
    if (!(0 == $FDAA)) goto L7208;
    lord_name_out_b($FFF1, $FDA4);
    /* stA    g8 */
    /* ldA.b[p] */
    mem[$FFF9] = ($CF + $FFF1);
    if ((($CF + $FFF1) != $FF)) goto L722C;
    /* stA    g8 */
    if (($D1 >= $1E)) goto L71E8;
    fA_B = 0;
    /* stA    g8 */
    /* stA    g8 */
    goto L728A;
}

void ai_choose_target_lord() {
    /* ldA.b[p] */
    rec_ptr_c039(0);
    fA_B = 0;
    /* ldA.b[p] */
    if (!fA_B) goto L7295;
    /* ldA.b[p] */
    if (!(0 == $FF)) goto L729F;
    /* ldA.b[p] */
    sub_5AB0(0);
    if (!(0 > $FF)) goto L72AE;
    0 = find_lord_min_castles();
    fA_A = 0;
    if (!0) goto L72B5;
    sub_5912(0, 0);
    sub_571A();
    return 0;
}

void ai_decide_attack() {
    fA_5 = 0;
    /* ldA.b[p] */
    mem[$FFF9] = 0;
    rec_ptr_c039(0);
    fA_B = 0;
    /* ldA.b[p] */
    mem[$FFF8] = 0;
    if (!(0 != $FF)) goto L7344;
    rec_ptr_c039($FFF8);
    fA_A = $FFF8;
    sub_5AB0($FFF9);
    fA_7 = $FFF9;
    sub_5AB0($FFF8);
    fA_6 = $FFF8;
    if (!(0 <= $FF)) goto L7356;
    if ((fA_7 <= 0)) goto L733D;
    (fA_7 <= 0) = find_lord_min_castles();
    fA_9 = (fA_7 <= 0);
    if (!(fA_7 <= 0)) goto L7373;
    if (!(fC_A != 0)) goto L737B;
    fA_5 = 0;
    if (!fA_5) goto L7391;
    sub_5912(0, 0);
    sub_571A();
    return fA_5;
}

void ai_decide_attack_b() {
    if (!$FDCA) goto L73BF;
    goto L7367;
}

void ai_choose_target_wrap() {
    if (!$FDC8) goto L739B;
    0 = ai_choose_target_lord();
    if (!0) goto L7391;
    return 0;
}

void ai_pick_lord_wrap() {
    arg = ai_pick_lord_w8056();
    if (!arg) goto L73CE;
    return 0;
}

void ai_invoke_dispatch() {
    arg = ai_dispatch_action();
    if (!arg) goto L73FC;
    return 0;
}

void ai_build_allegiance_table() {
    arg = ai_choose_target_wrap();
    if (!arg) goto L742A;
    return 0;
}

void snapshot_lord_state() {
    fA_A = 0;
    fA_B = $C331;
    goto L7473;
}

void ai_process_lord_turn() {
    arg = snapshot_lord_state();
    arg = ai_battle_and_update();
    arg = ai_update_lord_relations();
    if (!($FDCD < $FDCE)) goto L7524;
    check_flag_ge($3C);
    if (!0) goto L7536;
    set_flag_51F6();
    if (!0) goto L7544;
    0 = ai_invoke_dispatch();
    goto L7530;
}

void ai_turn_main() {
    if (!$FDA6) goto L757D;
    0 = ai_execute_and_announce();
    goto L7566;
}
