
/* ==== FUN_00424e20 @ 00424e20 ==== 
 * signature: undefined __cdecl FUN_00424e20(int param_1)
 * body: 00424e20-00424e71
 */

void __cdecl FUN_00424e20(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00424f00(s_C__work_M25_game_prog_ev_main_cp_0048c8a4,0x3a,param_1);
  if (*(int *)(&DAT_004a7ae4 + iVar1 * 0x10) == 0) {
    FUN_00463cf0((byte *)s__s___d__NULL_pointer_for_command_0048c8ec);
  }
  iVar1 = FUN_00424f00(s_C__work_M25_game_prog_ev_main_cp_0048c920,0x3f,param_1);
  (**(code **)(&DAT_004a7ae4 + iVar1 * 0x10))();
  return;
}


