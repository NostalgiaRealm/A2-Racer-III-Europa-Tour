
/* ==== FUN_00424f50 @ 00424f50 ==== 
 * signature: undefined __stdcall FUN_00424f50(void)
 * body: 00424f50-00424fad
 */

void FUN_00424f50(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_004a7bb0 == 0) {
    FUN_00463cf0((byte *)s__s___d__Game_actions_not_initted_0048ca20);
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_00424f00(s_C__work_M25_game_prog_ev_main_cp_0048ca44,0xac,iVar2);
    if (*(int *)(&DAT_004a7aec + iVar1 * 0x10) == 0) {
      FUN_00425080(iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xd);
  DAT_004a7bb0 = 0;
  return;
}


