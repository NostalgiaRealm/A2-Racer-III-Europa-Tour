
/* ==== FUN_00424ec0 @ 00424ec0 ==== 
 * signature: undefined __cdecl FUN_00424ec0(int param_1)
 * body: 00424ec0-00424efc
 */

void __cdecl FUN_00424ec0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00424f00(s_C__work_M25_game_prog_ev_main_cp_0048c98c,0x62,param_1);
  if (*(int *)(&DAT_004a7ae8 + iVar1 * 0x10) != 0) {
    iVar1 = FUN_00424f00(s_C__work_M25_game_prog_ev_main_cp_0048c9b0,100,param_1);
    (**(code **)(&DAT_004a7ae8 + iVar1 * 0x10))();
  }
  return;
}


