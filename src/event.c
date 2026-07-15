
void entry() {
    arg = event_main();
    return arg;
}

void recalc_lord_ratings() {
    sys_wait_vblank($12);
    syscall_bridge[$A4]($17, $8000, $1E);
    mem[$FE02] = 0;
    if (!fA_C) goto L5372;
    0 = list_lords();
    mem[$FE02] = 0;
    return 0;
}

void recalc_lord_ratings_b() {
    fA_B = 0;
    fA_6 = $C331;
    goto L53CC;
}

void recalc_lords_seasonal() {
    if (!(0 == 0)) goto L53C4;
    0 = recalc_lord_ratings_b();
    return 0;
}

void event_scale_c008() {
    set_flag_51F6();
    mem[$FFFF] = 0;
    /* switch2 */
    mem[$C008] = ($FFFF + 1);
    return ($FFFF + 1);
}

void build_lord_unit_table() {
    fA_B = 0;
    fA_9 = $C331;
    goto L5481;
}

void build_recruit_candidates() {
    /* stA    g8 */
    mem[$D5] = $FF;
    fA_6 = 0;
    fA_B = $C331;
    goto L55B7;
}

void prepare_recruit_list() {
    if (!(0 == 0)) goto L559E;
    0 = event_scale_c008();
    if ((0 == 0)) goto L55E1;
    if (!(0 == 0)) goto L55C4;
    0 = build_lord_unit_table();
    if ((0 == 0)) goto L55F4;
    if (!(0 == 0)) goto L55EA;
    0 = build_recruit_candidates();
    return 0;
}

void apply_lord_penalty() {
    fA_B = 0;
    fA_8 = $C331;
    goto L564C;
}

void draw_recruit_person_panel() {
    c0b1_name_ptr($FFFD, $FFFD);
    name_output(0);
    draw_two($10);
    draw_window($150);
    draw_unit_status(0);
    c0b1_name_out(0);
    format_print(0, $7924);
    c0b1_name_out_b(0);
    format_print(0, $792B);
    draw_cursor_sprite();
    /* ldA.b[p] */
    format_print(0, $7936);
    draw_cursor_sprite($10);
    /* ldA.b[p] */
    format_print(0, $7941);
    draw_cursor_sprite();
    /* ldA.b[p] */
    format_print(0, $794C);
    draw_cursor_sprite($10);
    format_print($7956);
    format_print(mem[(((0 & 0) << 0) + $78B8)], $795E);
    return mem[(((0 & 0) << 0) + $78B8)];
}

void recruit_officer_dialog() {
    mem[0] = 0;
    fA_A = 0;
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
    rec_ptr_unit($FFFE, fA_C);
    /* addA   #i8 */
    name_output(fA_C);
    mem[$FFFE] = (0 >> 0);
    if (!($FFFF == $16)) goto L58AF;
    goto L58DF;
}

void announce_unit_gained() {
    /* stA    g8 */
    goto L5A5F;
}

void process_succession_takeover() {
    /* ldA.b[p] */
    rec_ptr_lord(0);
    fA_4 = 0;
    rec_idx_c0b1(0);
    mem[$FFEA] = 0;
    /* ldA.b[p] */
    mem[$FFEB] = 0;
    if (!($C028 == $FFEB)) goto L5A27;
    goto L5AA9;
}

void notify_province_lord_a() {
    /* ldA.b[p] */
    mem[$FFFD] = 0;
    province_name_ptr($FFFD);
    c0b1_name_out($FFFD, $FFFD);
    show_prompt_str($FFFD, $7B68);
    /* ldA.b[p] */
    rec_ptr_lord(0);
    fA_B = 0;
    mem[0] = 0;
    /* ldA.b[p] */
    mem[0] = (0 & $FD);
    return (0 & $FD);
}

void notify_province_lord_b() {
    /* ldA.b[p] */
    mem[$FFFF] = 0;
    province_name_ptr($FFFF);
    c0b1_name_out($FFFF, $FFFF);
    show_prompt_str($FFFF, $7B87);
    /* ldA.b[p] */
    castle_field($FFFF, 0);
    rec_pair_get(0);
    return 0;
}

void run_province_event() {
    /* ldA.b[p] */
    rec_ptr_lord(0);
    fA_B = 0;
    draw_province_info(0);
    0 = draw_two_wrap();
    syscall_bridge[$755A]($20, $30, $7E);
    sys_dma_vram_hi_b($1A, $9E00, $30);
    draw_window($1A4);
    /* ldA.b[p] */
    /* switch2 */
    fA_7 = fA_0;
    fA_F = fA_0;
    process_succession_takeover(0);
    reset_unit_slots(0);
    0 = list_lords();
    return 0;
}

void run_province_event_scan() {
    fA_A = 0;
    fA_B = $C0B1;
    goto L5D6F;
}

void apply_province_bonus() {
    /* ldA.b[p] */
    /* switch2 */
    /* op_ED */
    /* op_EC */
    check_flag_ge($50);
    if (!0) goto L5DB6;
    field_add_cap($C8, 0);
    field_add_cap($C8, 0);
    field_add_cap($C8, 0);
    return 0;
}

void apply_province_penalty() {
    field_sub(0);
    field_sub(0);
    field_sub(0);
    return 0;
}

void apply_province_damage() {
    fA_A = 0;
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
    fA_8 = 0;
    fA_B = $C331;
    goto L5F93;
}

void draw_event_backdrop() {
    arg = draw_two_wrap();
    syscall_bridge[(((0 * 0) << 0) + $757A)]($20, $30, $7E);
    /* addA   #i16 */
    sys_dma_vram_hi_b($1A, (fA_C * $600), $30);
    draw_window($1A4);
    return 0;
}

void disaster_province_row() {
    mem[$FFFD] = 0;
    /* switch2 */
    /* op_FC */
    mem[$FFFD] = ($FFFD + 1);
    mem[$FFFD] = ($FFFD + 1);
    mem[$FFFD] = ($FFFD + 1);
    mem[$FFFD] = ($FFFD + 1);
    lord_altname_ptr($FFFF, $FFFF);
    /* addA   #i8 */
    name_output($FFFF);
    lord_altname_ptr($FFFE, $FFFE);
    /* addA   #i8 */
    name_output($FFFE);
    if (!(fA_D == $10)) goto L6091;
    blit_event_sprite(0, $FFFE, $FFFF);
    goto L6085;
}

void apply_disaster_effect() {
    dispatch_disaster_anim(arg);
    fA_8 = 0;
    fA_9 = 0;
    fA_B = $C331;
    goto L6113;
}

void event_plague() {
    fA_A = 0;
    fA_B = 0;
    check_flag_ge();
    if (!0) goto L62A4;
    fA_A = 0;
    /* ldA.b[p] */
    mem[(fA_B + $FE04)] = ((fA_B + $FE04) | top);
    fA_B = (fA_B + 1);
    if ((fA_B >= $1E)) goto L6244;
    if (!fA_A) goto L62DE;
    draw_event_backdrop();
    show_prompt(plague_is_sweeping_through_n);
    apply_disaster_effect();
    return 0;
}

void event_earthquake() {
    fA_B = 0;
    /* stA    g8 */
    goto L62A1;
}

void event_flood() {
    fA_B = 0;
    /* stA    g8 */
    goto L62F0;
}

void event_fire() {
    fA_B = 0;
    /* stA    g8 */
    goto L6355;
}

void event_snowstorm() {
    fA_B = 0;
    /* stA    g8 */
    goto L63A6;
}

void dispatch_seasonal_disaster() {
    arg = event_reinforce_lords();
    print_field($1E, $FE04);
    0 = event_plague();
    /* switch2 */
    /* op_FA */
    /* op_FE */
    /* op_FD */
    0 = event_earthquake();
    return 0;
}

void build_active_unit_list() {
    fA_8 = 0;
    /* stA    g8 */
    fA_B = $C331;
    fA_A = $FE22;
    goto L648A;
}

void build_active_unit_list_b() {
    fA_4 = 0;
    fA_2 = 0;
    /* addA   #i8 */
    fA_B = fA_D;
    fA_A = $FFF2;
    goto L64F5;
}

void event_reduce_troops() {
    build_active_unit_list();
    fA_8 = 0;
    if (!fA_8) goto L650F;
    check_flag_ge($32);
    if (!0) goto L6518;
    set_flag_51F6(0);
    fA_B = mem[((0 << 0) + $FE22)];
    build_active_unit_list_b(mem[((0 << 0) + $FE22)]);
    fA_9 = 0;
    if (!fA_9) goto L652F;
    /* ldA.b[p] */
    castle_field(0);
    fA_A = 0;
    /* ldA.b[p] */
    unit_field_get3(fA_9);
    /* ldA.b[p] */
    if (!(0 >= fA_9)) goto L6548;
    set_flag_51F6($15);
    sub_439D(0, 0);
    set_flag_51F6($15);
    sub_439D(0, 0);
    /* udivmod */
    field_sub(mem[(fA_9 + 1)], 0);
    /* udivmod */
    field_sub(mem[(fA_9 + 1)], 0);
    recalc_lord_ratings();
    show_lord_info(0);
    draw_province_info(0);
    0 = draw_two_wrap();
    syscall_bridge[$781A]($20, $30, $7E);
    sys_dma_vram_hi_b($1B, $E000, $30);
    draw_window($1A4);
    /* ldA.b[p] */
    lord_slot_refresh(0);
    if (!0) goto L65BB;
    show_status_msg($22);
    unit_field_get(0);
    show_prompt_str(0, $7CC0);
    return 0;
}

void event_two_lords_a() {
    build_active_unit_list();
    fA_8 = 0;
    if (!fA_8) goto L6660;
    check_flag_ge($32);
    if (!0) goto L6669;
    set_flag_51F6(0);
    fA_B = mem[((0 << 0) + $FE22)];
    build_active_unit_list_b(mem[((0 << 0) + $FE22)]);
    fA_9 = 0;
    if (!fA_9) goto L6680;
    /* ldA.b[p] */
    castle_field(0);
    fA_A = 0;
    /* ldA.b[p] */
    unit_field_get3(fA_9);
    /* ldA.b[p] */
    if (!(0 >= fA_9)) goto L6699;
    mem[0] = 0;
    /* ldA.b[p] */
    lord_slot_refresh(0);
    if (!0) goto L66A9;
    recalc_lord_ratings();
    show_lord_info(0);
    draw_unit_panel(0);
    unit_field_get(0);
    show_prompt_str(0, $7CEE);
    return 0;
}

void show_two_lord_event() {
    /* ldA.b[p] */
    lord_slot_refresh(0);
    if (!0) goto L6678;
    recalc_lord_ratings();
    mem[$4518] = 0;
    mem[$451A] = 0;
    show_two_lords(0);
    draw_unit_panel(0);
    draw_two();
    syscall_bridge[(((0 * 0) << 0) + $761A)]($20, $30, $7E);
    /* addA   #i16 */
    sys_dma_vram_hi_b($1B, (fA_D * $600), $30);
    draw_window($1A4);
    if (!(0 <= $600)) goto L66A9;
    if (!(0 >= $600)) goto L66AF;
    goto L66DB;
}

void apply_event_effect() {
    /* switch2 */
    /* op_9B */
    set_flag_51F6();
    /* stA    g8 */
    /* switch2 */
    /* stA    g8 */
    set_flag_51F6(fA_0, 0, $64);
    field_add_cap(0, $F5);
    show_two_lord_event($F1, 0);
    return 0;
}

void event_two_lords_effect() {
    /* ldA.b[p] */
    lord_slot_refresh(0);
    /* stA    g8 */
    /* switch2 */
    /* op_FF */
    /* op_FF */
    /* op_FE */
    /* op_FF */
    /* op_FD */
    /* op_FF */
    set_flag_51F6(0, 0);
    fA_2 = 0;
    /* switch2 */
    fA_7 = 0;
    set_flag_51F6(fA_0, fA_0);
    field_sub(0, 0);
    show_two_lord_event(0, 0);
    return 0;
}

void event_effect_gated() {
    /* ldA.b[p] */
    if (!(0 == 0)) goto L6A8B;
    check_flag_ge($28);
    if (!0) goto L6A8A;
    /* le.s */
    if (!0) goto L6A85;
    apply_event_effect(0);
    goto L6A54;
}

void event_add_troops() {
    fA_B = 0;
    /* addA   #i8 */
    fA_A = fA_C;
    goto L6A9A;
}

void deduct_all_c032() {
    fA_B = 0;
    field_sub((fA_B + $C032));
    fA_B = (fA_B + 1);
    if ((0 >= $C032)) goto L6AA8;
    return (0 >= $C032);
}

void run_lord_events_batch() {
    arg = event_reduce_troops();
    arg = event_two_lords_a();
    fA_B = 0;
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
    mem[$C772] = 0;
    return 0;
}

void reset_unit_slots() {
    set_rec_bits(0);
    mem[0] = $FF;
    mem[0] = $FF;
    mem[0] = $FF;
    return $FF;
}

void vacate_castle_units() {
    rec_ptr_c039($B);
    fA_B = $B;
    mem[$B] = $FF;
    mem[(fA_B + 1)] = $FF;
    mem[0] = 0;
    /* ldA.b[p] */
    mem[$FFFB] = 0;
    mem[0] = $FF;
    if (!($FFFB != $FF)) goto L6C63;
    rec_ptr_c039($FFFB);
    fA_A = $FFFB;
    mem[0] = $FF;
    return $FF;
}

void transfer_castle_unit() {
    rec_ptr_c0b1($B);
    fA_A = $B;
    fA_9 = 0;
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
    mem[0] = (0 & $FD);
    mem[0] = $FF;
    mem[0] = (0 >> $FD);
    mem[0] = (0 >> $FD);
    mem[0] = 0;
    mem[0] = 0;
    mem[0] = 0;
    mem[0] = 0;
    fA_A = 0;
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
    fA_B = ((0 + 0) + 0);
    /* ldA.b[p] */
    /* ldA.b[p] */
    /* ldA.b[p] */
    fA_A = ((0 + 0) + 0);
    if (!(fC_A <= 0)) goto L6D8B;
    goto L6D49;
}

void draw_relation_tree() {
    /* ldA.b[p] */
    mem[$FFFB] = 0;
    fA_B = 0;
    /* stA    g8 */
    fA_A = $C0B1;
    goto L6D89;
}

void draw_succession_panel() {
    c0b1_name_out_b(arg);
    fA_B = arg;
    arg = draw_two_wrap();
    draw_unit_status(0);
    c0b1_name_out(0);
    format_print(0, $81A2);
    format_print(0, $81A9);
    draw_cursor_sprite();
    /* ldA.b[p] */
    format_print(0, $81B4);
    draw_cursor_sprite();
    /* ldA.b[p] */
    format_print(0, $81BF);
    draw_cursor_sprite();
    /* ldA.b[p] */
    format_print(0, $81CA);
    draw_cursor_sprite();
    print_string($81D4);
    return 0;
}

void succession_dialog() {
    /* ldA.b[p] */
    mem[$FF77] = 0;
    /* stA    g16 */
    fA_9 = $FF78;
    fA_A = 0;
    mem[$FF78] = 0;
    /* stA    g16 */
    /* stA    g16 */
    fA_B = $C0B1;
    goto L6E67;
}

void check_heir_succession() {
    /* ldA.b[p] */
    lord_slot_refresh(0);
    if (!0) goto L6F79;
    succession_dialog(0);
    goto L6F46;
}

void play_event_anim_a() {
    fA_B = 0;
    if (!(0 == 0)) goto L6FAC;
    show_status_msg();
    /* sdivmod */
    /* ldA.b[p] */
    fA_8 = ((0 / 0) + $8241);
    /* addA   #i16 */
    sys_wait_vblank($18, (fA_8 * $480), $24);
    fA_A = mem[(((fA_B << $480) << $480) + $8245)];
    fA_9 = mem[(((fA_B << $8245) << $8245) + $8247)];
    /* addA   #i8 */
    syscall_bridge[fA_A]($7E, $8058, 0);
    sys_wait_vblank();
    if (!(fA_B >= $2C)) goto L6F91;
    fA_A = (0 >> $8245);
    fA_9 = (0 >> $8247);
    /* addA   #i8 */
    syscall_bridge[fA_A]($7E, $8058, 0);
    sys_wait_vblank();
    fA_B = (fA_B + 1);
    if ((fA_B >= $2D)) goto L6F4E;
    sys_wait_vblank();
    anim_step($24);
    0 = msg_play_sfx();
    return 0;
}

void play_event_anim_b() {
    show_status_msg();
    fA_B = 0;
    fA_8 = (0 / 0);
    /* addA   #i16 */
    sys_wait_vblank($18, (fA_8 * $380), $1C);
    fA_A = mem[(((fA_B << $380) << $380) + $82F9)];
    fA_9 = mem[(((fA_B << $82F9) << $82F9) + $82FB)];
    /* addA   #i8 */
    syscall_bridge[fA_A]($7E, $8058, 0);
    sys_wait_vblank();
    if (!(0 >= $82FB)) goto L6FE9;
    fA_A = (0 >> $82F9);
    fA_9 = (0 >> $82FB);
    /* addA   #i8 */
    syscall_bridge[fA_A]($7E, $8058, 0);
    sys_wait_vblank();
    fA_B = (fA_B + 1);
    if ((fA_B >= $10)) goto L700D;
    sys_wait_vblank();
    anim_step($1C);
    0 = msg_play_sfx();
    syscall_bridge[$813C]($20, $C0, $7E);
    sys_wait_vblank($18, $F800, $14);
    sys_mem_op_c($18, $FA80);
    sys_calc_1($18, $FC60);
    syscall_bridge[$D0]($7E, $8058, $1C);
    sys_set_layers($8080, $1C, $B8);
    sys_screen_on($809E, $1C, $A0);
    sys_wait_vblank($7E, $7E, $78);
    anim_step($32);
    return 0;
}

void play_event_anim_c() {
    show_status_msg();
    fA_B = 0;
    /* ldA.b[p] */
    fA_7 = ((0 / 0) + $8339);
    /* addA   #i16 */
    sys_wait_vblank($18, (0 * $8339));
    if (!(0 / $8339)) goto L71CB;
    goto L716A;
}

void play_event_anim_d() {
    show_status_msg();
    fA_B = 0;
    fA_8 = (0 / 0);
    /* addA   #i16 */
    sys_wait_vblank($18, (fA_8 * $380), $1C);
    fA_A = mem[(((fA_B << $380) << $380) + $8341)];
    fA_9 = mem[(((fA_B << $8341) << $8341) + $8343)];
    /* addA   #i8 */
    syscall_bridge[(fC_B + $8343)]($7E, $8058, 0);
    sys_wait_vblank();
    if (!(fA_B >= $12)) goto L731F;
    fA_A = (0 >> $8341);
    fA_9 = (0 >> $8343);
    /* addA   #i8 */
    syscall_bridge[(fC_B + $8343)]($7E, $8058, 0);
    sys_wait_vblank();
    fA_B = (fA_B + 1);
    if ((fA_B >= $13)) goto L72A4;
    sys_wait_vblank();
    anim_step($1C);
    return 0;
}

void blit_event_sprite() {
    sys_wait_vblank($18, $E040);
    /* addA   #i8 */
    /* addA   #i8 */
    syscall_bridge[((fA_E << 0) << 0)]($8058, ((0 * 0) - 1), (0 * 0));
    return 0;
}

void play_event_anim_e() {
    fA_B = 0;
    /* ldA.b[p] */
    fA_A = ((0 & 0) + $838D);
    /* addA   #i16 */
    sys_wait_vblank($18, (0 * $838D));
    sys_wait_vblank();
    fA_B = (fA_B + 1);
    if ((fA_B >= $40)) goto L737F;
    anim_step($40);
    return 0;
}

void play_event_anim_f() {
    fA_A = 0;
    mem[((fA_A << 0) + $FFEE)] = $FF;
    fA_A = (fA_A + 1);
    if ((0 >= $FFEE)) goto L73BB;
    show_status_msg();
    fA_B = 0;
    /* ldA.b[p] */
    fA_7 = ((0 / $FFEE) + $8391);
    /* addA   #i16 */
    sys_wait_vblank($15, (0 * $8391), $10);
    /* le.s */
    if (!fA_B) goto L7422;
    /* addA   #i8 */
    /* sdivmod */
    fA_A = 0;
    if (!(0 < $FFEE)) goto L7454;
    mem[((fA_A << $FFEE) + $FFEE)] = $FE;
    anim_step($10, (0 * $FFEE));
    goto L7446;
}

void dispatch_disaster_anim() {
    recalc_lord_ratings();
    /* switch2 */
    /* switch3 */
    fA_F = fA_0;
    /* op_FA */
    syscall_bridge[$80BC]($20, $C0, $7E);
    0 = play_event_anim_a();
    sys_wait_vblank();
    0 = msg_play_sfx();
    return 0;
}
