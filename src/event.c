
void entry() {
    arg = event_main();
    return arg;
}

void recalc_lord_ratings() {
    sys_vram_write_b($4, $10, $1);
    sys_vram_setaddr_1($8000, $1E, $A4);
    mem[$17] = $1;
    if (!fA_C) goto L5372;
    fA_C = list_lords($12, $E, $1);
    mem[$0] = $0;
    return $0;
}

void recalc_lord_ratings_b() {
    fA_B = $0;
    fA_6 = $C331;
    goto L53CC;
}

void recalc_lords_seasonal() {
    if (!($C007 == $9)) goto L53C4;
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
}

void build_recruit_candidates() {
    /* stA    g8 */
    mem[$D5] = $FF;
    fA_6 = $0;
    fA_B = $C331;
    goto L55B7;
}

void prepare_recruit_list() {
    if (!(($C007 / $3) == $2)) goto L559E;
    (($C007 / $3) == $2) = event_scale_c008();
    if (($C007 == $2)) goto L55E1;
    if (!($C007 == $8)) goto L55C4;
    ($C007 == $8) = build_lord_unit_table();
    if (($C007 == $3)) goto L55F4;
    if (!($C007 == $9)) goto L55EA;
    ($C007 == $9) = build_recruit_candidates();
    return ($C007 == $9);
}

void apply_lord_penalty() {
    fA_B = $0;
    fA_8 = $C331;
    goto L564C;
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
    /* stA    g8 */
    /* stA    g8 */
    /* stA    g8 */
    fA_9 = $C0B1;
    fA_8 = $FFBA;
    goto L574A;
}

void draw_unit_detail_panel() {
    /* ldA.b[p] */
    mem[$FFFF] = fA_C;
    /* ldA.b[p] */
    rec_ptr_unit($1, $FFFE, fA_C);
    /* addA   #i8 */
    name_output(fA_C);
    mem[$FFFE] = (($FFFE & $C) >> $2);
    if (!($FFFF == $16)) goto L58AF;
    goto L58DF;
}

void announce_unit_gained() {
    /* stA    g8 */
    goto L5A5F;
}

void process_succession_takeover() {
    /* ldA.b[p] */
    rec_ptr_lord((fA_C + $5));
    fA_4 = (fA_C + $5);
    rec_idx_c0b1((fA_C + $5));
    mem[$FFEA] = (fA_C + $5);
    /* ldA.b[p] */
    mem[$FFEB] = (fA_C + $6);
    if (!($C028 == $FFEB)) goto L5A27;
    goto L5AA9;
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
    fC_E = list_lords($20, $1);
    return fC_E;
}

void run_province_event_scan() {
    fA_A = $0;
    fA_B = $C0B1;
    goto L5D6F;
}

void apply_province_bonus() {
    /* ldA.b[p] */
    /* switch2 */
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
}

void run_event_turn() {
    arg = apply_lord_penalty();
    arg = run_province_event_scan();
    arg = apply_province_damage();
    return arg;
}

void event_reinforce_lords() {
    fA_8 = $0;
    fA_B = $C331;
    goto L5F93;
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
    if (!(fA_D == $10)) goto L6091;
    blit_event_sprite((fA_D == $10), $FFFE, $FFFF);
    goto L6085;
}

void apply_disaster_effect() {
    dispatch_disaster_anim(arg);
    fA_8 = $0;
    fA_9 = $0;
    fA_B = $C331;
    goto L6113;
}

void event_plague() {
    fA_A = $0;
    fA_B = $0;
    check_flag_ge($5);
    if (!$0) goto L62A4;
    fA_A = $1;
    /* ldA.b[p] */
    mem[(fA_B + $FE04)] = ((fA_B + $FE04) | $1);
    fA_B = (fA_B + 1);
    if ((fA_B >= $1E)) goto L6244;
    if (!fA_A) goto L62DE;
    draw_event_backdrop($2, $2, $0);
    show_prompt(plague_is_sweeping_through_n);
    apply_disaster_effect($1);
    return fA_A;
}

void event_earthquake() {
    fA_B = $0;
    /* stA    g8 */
    goto L62A1;
}

void event_flood() {
    fA_B = $0;
    /* stA    g8 */
    goto L62F0;
}

void event_fire() {
    fA_B = $0;
    /* stA    g8 */
    goto L6355;
}

void event_snowstorm() {
    fA_B = $0;
    /* stA    g8 */
    goto L63A6;
}

void dispatch_seasonal_disaster() {
    arg = event_reinforce_lords();
    print_field($0, $1E, $FE04);
    arg = event_plague();
    /* switch2 */
    /* op_FA */
    /* op_FE */
    /* op_FD */
    fA_A = event_earthquake($4, $4, $3);
    return fA_A;
}

void build_active_unit_list() {
    fA_8 = $0;
    /* stA    g8 */
    fA_B = $C331;
    fA_A = $FE22;
    goto L648A;
}

void build_active_unit_list_b() {
    fA_4 = $0;
    fA_2 = $0;
    /* addA   #i8 */
    fA_B = fA_D;
    fA_A = $FFF2;
    goto L64F5;
}

void event_reduce_troops() {
    build_active_unit_list($1);
    fA_8 = arg;
    if (!fA_8) goto L650F;
    check_flag_ge($5, $32);
    if (!fA_8) goto L6518;
    set_flag_51F6($5, fA_8);
    fA_B = mem[((fA_8 << 0) + $FE22)];
    build_active_unit_list_b(mem[((fA_8 << 0) + $FE22)], $1);
    fA_9 = mem[((fA_8 << 0) + $FE22)];
    if (!fA_9) goto L652F;
    /* ldA.b[p] */
    castle_field($5, (fA_B + $E));
    fA_A = (fA_B + $E);
    /* ldA.b[p] */
    unit_field_get3(fA_9);
    /* ldA.b[p] */
    if (!((fA_A + $9) >= fA_9)) goto L6548;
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
    if (!fA_8) goto L6660;
    check_flag_ge($6, $32);
    if (!fA_8) goto L6669;
    set_flag_51F6($6, fA_8);
    fA_B = mem[((fA_8 << 0) + $FE22)];
    build_active_unit_list_b(mem[((fA_8 << 0) + $FE22)], $2);
    fA_9 = mem[((fA_8 << 0) + $FE22)];
    if (!fA_9) goto L6680;
    /* ldA.b[p] */
    castle_field($6, (fA_B + $E));
    fA_A = (fA_B + $E);
    /* ldA.b[p] */
    unit_field_get3(fA_9);
    /* ldA.b[p] */
    if (!((fA_A + $9) >= fA_9)) goto L6699;
    mem[(fA_9 + $3)] = $2;
    /* ldA.b[p] */
    lord_slot_refresh($6, (fA_B + $E));
    if (!(fA_B + $E)) goto L66A9;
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
    if (!(fA_C + $E)) goto L6678;
    recalc_lord_ratings($7, $0);
    mem[$4518] = $0;
    mem[$451A] = $0;
    show_two_lords($0, $0, $1);
    draw_unit_panel($0);
    draw_two($D, $6, $2);
    sys_palette_addr($30, $7E, (((fA_D * $4) << $4) + $761A));
    /* addA   #i16 */
    sys_vram_setaddr_1((fA_D * $600), $30, $2C);
    draw_window($8, $6, $5);
    if (!(fA_D <= $7)) goto L66A9;
    if (!(fA_D >= $F)) goto L66AF;
    goto L66DB;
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
    if (!((fA_C + $D) == $3)) goto L6A8B;
    check_flag_ge($A, $28);
    if (!((fA_C + $D) == $3)) goto L6A8A;
    /* le.s */
    if (!mem[(fA_C + $B)]) goto L6A85;
    apply_event_effect($A, $A, mem[(fA_C + $B)]);
    goto L6A54;
}

void event_add_troops() {
    fA_B = $0;
    /* addA   #i8 */
    fA_A = fA_C;
    goto L6A9A;
}

void deduct_all_c032() {
    fA_B = $0;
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
}

void compact_c00a_roster() {
    print_field($FF, $1E, $C00A);
    goto L6B2D;
}

void event_main() {
    arg = draw_prompt_box();
    if (!$C772) goto L6BBE;
    mem[$B] = $0;
    return $0;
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
    if (!($FFFB != $FF)) goto L6C63;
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
}

void draw_tree_node() {
    if (!fA_C) goto L6D63;
    if (!fA_D) goto L6D67;
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_B = (((fA_C + $2) + (fA_C + $3)) + (fA_C + $4));
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_A = (((fA_D + $2) + (fA_D + $3)) + (fA_D + $4));
    if (!(fC_A <= (fA_D + $4))) goto L6D8B;
    goto L6D49;
}

void draw_relation_tree() {
    /* ldA.b[p] */
    mem[$FFFB] = (fA_C + $6);
    fA_B = $0;
    /* stA    g8 */
    fA_A = $C0B1;
    goto L6D89;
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
}

void check_heir_succession() {
    /* ldA.b[p] */
    lord_slot_refresh((fA_C + $6));
    if (!(fA_C + $6)) goto L6F79;
    succession_dialog($F, (fA_C + $6));
    goto L6F46;
}

void play_event_anim_a() {
    fA_B = $0;
    if (!(fA_B == $3)) goto L6FAC;
    show_status_msg($F, $0);
    /* sdivmod */
    /* ldA.b[p] */
    fA_8 = ((fA_B / $4) + $8241);
    /* addA   #i16 */
    sys_vram_setaddr_3((fA_8 * $480), $24, $10);
    fA_A = mem[(((fA_B << $480) << $480) + $8245)];
    fA_9 = mem[(((fA_B << $8245) << $8245) + $8247)];
    /* addA   #i8 */
    sys_build_oam((fA_9 + $8), fA_A, $0);
    sys_wait_vblank($6, $6, $2);
    if (!(fA_B >= $2C)) goto L6F91;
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
    fA_8 = (fA_B / $2);
    /* addA   #i16 */
    sys_vram_setaddr_3((fA_8 * $380), $1C, $10);
    fA_A = mem[(((fA_B << $380) << $380) + $82F9)];
    fA_9 = mem[(((fA_B << $82F9) << $82F9) + $82FB)];
    /* addA   #i8 */
    sys_build_oam((fA_9 + $8), fA_A, $0);
    sys_wait_vblank($4, $7, $5);
    if (!(fA_B >= $F)) goto L6FE9;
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
    /* ldA.b[p] */
    fA_7 = ((fA_B / $4) + $8339);
    /* addA   #i16 */
    sys_vram_setaddr_3((((fA_7 << $8339) << $8339) * $5), $4, $10);
    if (!(fA_B / $2)) goto L71CB;
    goto L716A;
}

void play_event_anim_d() {
    show_status_msg($2);
    fA_B = $0;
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
    mem[((fA_A << 0) + $FFEE)] = $FF;
    fA_A = (fA_A + 1);
    if ((fA_A >= $4)) goto L73BB;
    show_status_msg($3);
    fA_B = $0;
    /* ldA.b[p] */
    fA_7 = ((fA_B / $4) + $8391);
    /* addA   #i16 */
    sys_vram_setaddr_3(((fA_7 * $4) * $5), $10, $10);
    /* le.s */
    if (!fA_B) goto L7422;
    /* addA   #i8 */
    /* sdivmod */
    fA_A = fA_B;
    if (!(mem[((fA_A << $8) + $FFEE)] < $0)) goto L7454;
    mem[((fA_A << $0) + $FFEE)] = $FE;
    anim_step($15, $10, (fA_A * $4));
    goto L7446;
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
