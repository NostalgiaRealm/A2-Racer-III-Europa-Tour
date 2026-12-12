
/* ==== FUN_00424fb0 @ 00424fb0 ==== 
 * signature: undefined __cdecl FUN_00424fb0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00424fb0-00425073
 */

void __cdecl FUN_00424fb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (DAT_004a7bb0 == 0) {
    FUN_00463cf0((byte *)s__s___d__Game_Actions_not_initted_0048ca8c);
  }
  iVar1 = FUN_00424f00(s_C__work_M25_game_prog_ev_main_cp_0048cab0,0xcb,param_1);
  if (*(int *)(&DAT_004a7aec + iVar1 * 0x10) != 0) {
    iVar1 = FUN_00424f00(s_C__work_M25_game_prog_ev_main_cp_0048cad4,0xd1,param_1);
    *(undefined4 *)(&DAT_004a7ae4 + iVar1 * 0x10) = param_3;
    iVar1 = FUN_00424f00(s_C__work_M25_game_prog_ev_main_cp_0048caf8,0xd2,param_1);
    *(undefined4 *)(&DAT_004a7ae0 + iVar1 * 0x10) = param_2;
    iVar1 = FUN_00424f00(s_C__work_M25_game_prog_ev_main_cp_0048cb1c,0xd3,param_1);
    *(undefined4 *)(&DAT_004a7ae8 + iVar1 * 0x10) = param_4;
    FUN_00424e80(param_1);
    iVar1 = FUN_00424f00(s_C__work_M25_game_prog_ev_main_cp_0048cb40,0xd9,param_1);
    *(undefined4 *)(&DAT_004a7aec + iVar1 * 0x10) = 0;
  }
  return;
}


