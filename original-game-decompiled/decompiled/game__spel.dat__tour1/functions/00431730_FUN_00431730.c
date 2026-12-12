
/* ==== FUN_00431730 @ 00431730 ==== 
 * signature: undefined __stdcall FUN_00431730(void)
 * body: 00431730-00431bf4
 */

void FUN_00431730(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_EBX;
  undefined4 *puVar9;
  undefined4 local_8c [16];
  float local_4c [13];
  void *pvStack_18;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0048048b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00463b40((byte *)s______Entry_init_game______0049274c);
  FUN_00463b40((byte *)s_set_game_display_____00492768);
  FUN_004314a0();
  FUN_00463b40((byte *)s_ini_load_all_____00492780);
  FUN_0042f0f0();
  FUN_00463b40((byte *)s_init_3d_library_____00492794);
  FUN_004310b0();
  if (DAT_004da494 == 0) {
    DAT_00489800 = 5;
    DAT_00489804 = 7;
  }
  else {
    DAT_00489800 = 10;
    DAT_00489804 = 0xe;
  }
  FUN_00463b40((byte *)s_set_game_render_states_____004927ac);
  FUN_004312c0();
  FUN_00463b40((byte *)s_set_game_input_____004927c8);
  FUN_004311d0();
  puVar2 = (undefined4 *)FUN_004589f0(local_4c,1.5,12500.0,1.4137167);
  puVar9 = local_8c;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar9 = puVar9 + 1;
  }
  puVar2 = local_8c;
  puVar9 = &DAT_0050b424;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar9 = puVar9 + 1;
  }
  iVar8 = (**(code **)(*DAT_0050b4e4 + 0x68))(DAT_0050b4e4,3,&DAT_0050b424);
  if (iVar8 != 0) {
    FUN_0045ea60(iVar8);
    FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
  }
  FUN_00463b40((byte *)s_init_game_info___004927dc);
  FUN_00431720();
  FUN_00463b40((byte *)s_init_2d_graphics_____004927f0);
  FUN_00428ad0();
  FUN_004296b0();
  FUN_00463b40((byte *)s_init_color_key_bufferscreen___00492808);
  FUN_004316d0();
  FUN_00463b40((byte *)s_init_ascii_fonts___00492828);
  FUN_00425910();
  FUN_00463b40((byte *)s_init_moving_sky____0049283c);
  FUN_0042c0e0();
  FUN_00463b40((byte *)s_init_game_actions___00492850);
  FUN_00424f30();
  FUN_00463b40((byte *)s_InitSndFxEngine___00492868);
  FUN_00436090();
  puVar3 = FUN_004527c0(&stack0xffffff58,(byte *)s_RACER__d_0049287c);
  uStack_10 = 0;
  iVar8 = FUN_00414b70(&DAT_004a4ef0,(int)puVar3);
  uVar4 = *(undefined4 *)(iVar8 + 0x44);
  uStack_10 = 0xffffffff;
  if (unaff_EBX != 0) {
    cVar1 = *(char *)(unaff_EBX + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00471287((char *)(unaff_EBX + -1));
    }
    else {
      *(char *)(unaff_EBX + -1) = cVar1 + -1;
    }
  }
  FUN_0041b9b0(&DAT_004da818,uVar4,s_CAR_SND_INI_00492888);
  FUN_00423aa0();
  FUN_004296b0();
  FUN_00463b40((byte *)s_init_3d_anim_config_____00492894);
  FUN_004311b0();
  FUN_00444b80(&DAT_004e3b38,s_anmtypes_ini_004928b0);
  FUN_00463b40((byte *)s_check_texture_copy_____004928c0);
  FUN_00463b40((byte *)s_rceng_init_engine_____004928d8);
  uVar4 = FUN_00450850(&DAT_004d91d6 + DAT_004da458 * 0x90,DAT_004da490,1);
  uVar5 = FUN_00450850(&DAT_004d91e4 + DAT_004da458 * 0x90,DAT_004da490,1);
  uVar6 = FUN_00450850(&DAT_004d9200 + DAT_004da458 * 0x90,DAT_004da490,1);
  uVar7 = FUN_00450850(&DAT_004d91f2 + DAT_004da458 * 0x90,DAT_004da490,1);
  FUN_00448460(0x9c4,uVar4,uVar5,uVar6,uVar7);
  FUN_004296b0();
  FUN_00463b40((byte *)s_init_track_object_types___004928f0);
  FUN_00437d50();
  FUN_00463b40((byte *)s_init_all_triggers___0049290c);
  FUN_00439de0();
  FUN_00463b40((byte *)s_clear_car_list_____00492924);
  FUN_00418f60();
  FUN_00463b40((byte *)s_init_car_shadow_object_____00492938);
  FUN_00418e50();
  FUN_0042b470();
  FUN_00463b40((byte *)s_init_ai_states____00492954);
  FUN_00406e30(0x32);
  FUN_00463b40((byte *)s_init_cop_ai_states____00492968);
  FUN_00463b40((byte *)s_rceng_load_etappe_____00492980);
  FUN_00448530();
  if (DAT_004da46c == 0) {
    DAT_004da46c = FUN_0043a090();
  }
  FUN_00448510((uint)(DAT_004da48c == 0));
  FUN_00463b40((byte *)s_init_particle_emitters___00492998);
  FUN_00440800();
  if (DAT_004da52c != 0) {
    FUN_00463b40((byte *)s_init_radar___004929b4);
    FUN_0042a300(&DAT_004accb8,DAT_004da490,DAT_004da520);
  }
  FUN_00463b40((byte *)s_init_sparks___004929c4);
  FUN_0042cc00();
  FUN_00463b40((byte *)s_init_clouds___004929d4);
  FUN_0042d830();
  FUN_00463b40((byte *)s_init_finish_flag___004929e4);
  FUN_004281d0();
  FUN_00463b40((byte *)s_init_skidmarks___004929f8);
  FUN_0042bc10();
  FUN_004296b0();
  FUN_00463b40((byte *)s_init_bkg____00492a0c);
  FUN_00425e00();
  FUN_00463b40((byte *)s_init_game_cars_____00492a1c);
  FUN_00418b50();
  FUN_00463b40((byte *)s_init_3d_paths___00492a30);
  FUN_004422e0();
  FUN_00463b40((byte *)s_init_etappe_timer___00492a44);
  FUN_004315d0();
  FUN_004296b0();
  FUN_00463b40((byte *)s_init_game_cameras_____00492a5c);
  FUN_004213e0();
  FUN_00448d60((float)(int)(short)(&DAT_004d924a)[DAT_004da458 * 0x48],
               (float)(int)(short)(&DAT_004d924c)[DAT_004da458 * 0x48],
               (float)(int)(short)(&DAT_004d924e)[DAT_004da458 * 0x48]);
  FUN_004361f0();
  ExceptionList = pvStack_18;
  return;
}


