
/* ==== FUN_004213e0 @ 004213e0 ==== 
 * signature: undefined __stdcall FUN_004213e0(void)
 * body: 004213e0-004214fe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004213e0(void)

{
  undefined4 *puVar1;
  float10 fVar2;
  
  if (DAT_004da50c != 0) {
    fVar2 = FUN_00421330();
    _DAT_0048b86c = (float)fVar2;
    fVar2 = FUN_00421330();
    _DAT_0048b870 = (float)fVar2;
    fVar2 = FUN_00421330();
    DAT_0048b874 = (float)fVar2;
    fVar2 = FUN_00421330();
    _DAT_0048b878 = (float)fVar2;
  }
  puVar1 = &DAT_004a75a8;
  do {
    puVar1[-10] = 0;
    *puVar1 = 1;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x4a75d0);
  FUN_00463b40((byte *)s_Calling__init_cameras__0048bb80);
  FUN_0044d800(10);
  FUN_00463b40((byte *)s_Calling__init_player_camera__0048bb98);
  FUN_00422000();
  FUN_00463b40((byte *)s_Calling__init_start_camera__0048bbb8);
  FUN_00420d90(1);
  FUN_00463b40((byte *)s_Calling__init_temp_camera__0048bbd8);
  FUN_00421500(8);
  FUN_00463b40((byte *)s_Calling__init_ai_cockpit_camera__0048bbf4);
  FUN_00421600(9);
  FUN_00463b40((byte *)s_Calling__init_topview_camera__0048bc18);
  FUN_004216a0(3);
  FUN_00463b40((byte *)s_Calling__init_tankstation_camera_0048bc38);
  FUN_00420db0(4);
  FUN_00463b40((byte *)s_Calling__init_any_camera__0048bc5c);
  FUN_00420d50(6);
  FUN_00420d70(7);
  FUN_00463b40((byte *)s_Calling__add_camera__0048bc78);
  DAT_004a7594 = FUN_0044d9b0();
  FUN_00463b40((byte *)s_Calling__change_active_camera__0048bc90);
  FUN_00421810(0);
  FUN_00463b40((byte *)s_Exiting__init_game_cameras__0048bcb0);
  return;
}


