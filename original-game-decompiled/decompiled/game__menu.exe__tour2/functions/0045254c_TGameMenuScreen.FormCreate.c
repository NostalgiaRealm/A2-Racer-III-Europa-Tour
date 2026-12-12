
/* ==== TGameMenuScreen.FormCreate @ 0045254c ==== 
 * signature: undefined __register TGameMenuScreen.FormCreate(int * param_1)
 * body: 0045254c-004525c6
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TGameMenuScreen_FormCreate(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 uVar4;
  undefined4 uVar5;
  
  param_1[0xb7] = 0;
  uVar5 = 0x280;
  uVar4 = 0x1e0;
  iVar1 = FUN_00441bd4();
  iVar2 = (int)(iVar1 - 0x1e0U) >> 1;
  if (iVar2 < 0) {
    iVar2 = iVar2 + (uint)((iVar1 - 0x1e0U & 1) != 0);
  }
  iVar1 = FUN_00441be0();
  iVar3 = (int)(iVar1 - 0x280U) >> 1;
  if (iVar3 < 0) {
    iVar3 = iVar3 + (uint)((iVar1 - 0x280U & 1) != 0);
  }
  (**(code **)(*param_1 + 0x80))(param_1,iVar3,iVar2,uVar4,uVar5);
  TLabel_set_Align((int *)param_1[0xb2],CONCAT31((int3)((uint)extraout_EDX >> 8),5),extraout_ECX);
  FUN_00419a90(*(int **)(param_1[0xb2] + 0x118),"bkgr.bmp");
  return;
}


