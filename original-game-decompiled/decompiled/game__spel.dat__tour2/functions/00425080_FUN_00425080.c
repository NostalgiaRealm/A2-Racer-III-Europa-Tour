
/* ==== FUN_00425080 @ 00425080 ==== 
 * signature: undefined __cdecl FUN_00425080(int param_1)
 * body: 00425080-004250ed
 */

void __cdecl FUN_00425080(int param_1)

{
  int iVar1;
  
  if (DAT_004a7bb0 == 0) {
    FUN_00463cf0((byte *)s__s___d__Game_Actions_not_initted_0048cb88);
  }
  iVar1 = FUN_00424f00(s_C__work_M25_game_prog_ev_main_cp_0048cbac,0xef,param_1);
  if (*(int *)(&DAT_004a7aec + iVar1 * 0x10) != 0) {
    FUN_00463cf0((byte *)s__s___d__Trying_to_delete_a_free_g_0048cbf4);
  }
  FUN_00424ec0(param_1);
  FUN_00424da0(param_1);
  return;
}


