
/* ==== FUN_00429760 @ 00429760 ==== 
 * signature: undefined __cdecl FUN_00429760(int param_1)
 * body: 00429760-00429895
 */

void __cdecl FUN_00429760(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  LPCSTR pCVar4;
  int local_10;
  int local_c;
  int local_8;
  int *local_4;
  
  uVar1 = *(undefined4 *)(&DAT_0048e5ac + DAT_004da450 * 0x3f0);
  iVar2 = FUN_00428c90(s_C__work_M25_game_prog_gfx_pbar_c_0048f2b4,0x11e,
                       *(int *)(&DAT_0048e5a8 + (uint)(DAT_004da454 == 0) * 0x3f0),0);
  iVar3 = iVar2 * 0x20 + DAT_00510b50;
  local_4 = *(int **)(iVar3 + 4);
  iVar2 = *(int *)(iVar3 + 8);
  local_8 = *(int *)(iVar3 + 0xc);
  iVar3 = (iVar2 * param_1) / 100;
  if (iVar3 < 2) {
    iVar3 = 2;
  }
  if (iVar2 < iVar3) {
    iVar3 = iVar2;
  }
  pCVar4 = (LPCSTR)((int)&DAT_004aabbc + (int)DAT_004da458 * 0xd);
  FUN_00466350(pCVar4,&local_c,&local_10);
  FUN_00428b50(2,DAT_004da458,(uint)pCVar4);
  FUN_00469800(2,1,0,0,local_c,local_10,0,0,DAT_0049baa0,DAT_0049baa4,0);
  if (0 < param_1) {
    FUN_0046a5a0(local_4,DAT_0050b788,0,0,iVar3,local_8 + -1,(byte)uVar1);
  }
  FUN_00463d80();
  return;
}


