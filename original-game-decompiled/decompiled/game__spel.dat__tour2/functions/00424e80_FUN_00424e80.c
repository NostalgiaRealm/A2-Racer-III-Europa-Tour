
/* ==== FUN_00424e80 @ 00424e80 ==== 
 * signature: undefined __cdecl FUN_00424e80(int param_1)
 * body: 00424e80-00424ebc
 */

void __cdecl FUN_00424e80(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00424f00(s_C__work_M25_game_prog_ev_main_cp_0048c944,0x4f,param_1);
  if (*(int *)(&DAT_004a7ae0 + iVar1 * 0x10) != 0) {
    iVar1 = FUN_00424f00(s_C__work_M25_game_prog_ev_main_cp_0048c968,0x51,param_1);
    (**(code **)(&DAT_004a7ae0 + iVar1 * 0x10))();
  }
  return;
}


