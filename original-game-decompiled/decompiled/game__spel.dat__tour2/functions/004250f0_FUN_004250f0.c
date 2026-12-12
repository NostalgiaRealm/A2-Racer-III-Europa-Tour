
/* ==== FUN_004250f0 @ 004250f0 ==== 
 * signature: undefined __stdcall FUN_004250f0(void)
 * body: 004250f0-00425150
 */

void FUN_004250f0(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_004a7bb0 == 0) {
    FUN_00463cf0((byte *)s__s___d__Game_actions_not_initted_0048cc54);
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_00424f00(s_C__work_M25_game_prog_ev_main_cp_0048cc78,0x113,iVar2);
    if (*(int *)(&DAT_004a7aec + iVar1 * 0x10) == 0) {
      iVar1 = FUN_00424e20(iVar2);
      if (iVar1 != 0) {
        FUN_00425080(iVar2);
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xd);
  return;
}


