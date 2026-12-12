
/* ==== TGameMenuScreen.FormCreate @ 004529c0 ==== 
 * signature: undefined __register TGameMenuScreen.FormCreate(int * param_1)
 * body: 004529c0-00452a48
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TGameMenuScreen_FormCreate(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  uint extraout_EDX;
  int iVar4;
  undefined4 extraout_EDX_00;
  undefined4 uVar5;
  undefined4 uVar6;
  
  param_1[0xb7] = 0;
  uVar6 = 0x280;
  uVar5 = 0x1e0;
  iVar1 = FUN_00441be4();
  uVar2 = iVar1 - 0x1e0;
  if (SBORROW4(iVar1,0x1e0)) {
    uVar2 = thunk_FUN_00402738(uVar2);
  }
  iVar1 = (int)uVar2 >> 1;
  if (iVar1 < 0) {
    iVar1 = iVar1 + (uint)((uVar2 & 1) != 0);
  }
  uVar3 = FUN_00441bf0();
  uVar2 = uVar3 - 0x280;
  if (SBORROW4(uVar3,0x280)) {
    thunk_FUN_00402738(uVar3);
    uVar2 = extraout_EDX;
  }
  iVar4 = (int)uVar2 >> 1;
  if (iVar4 < 0) {
    iVar4 = iVar4 + (uint)((uVar2 & 1) != 0);
  }
  (**(code **)(*param_1 + 0x80))(param_1,iVar4,iVar1,uVar5,uVar6);
  TLabel_set_Align((int *)param_1[0xb2],CONCAT31((int3)((uint)extraout_EDX_00 >> 8),5),extraout_ECX)
  ;
  FUN_00419aa0(*(int **)(param_1[0xb2] + 0x118),"bkgr.bmp");
  return;
}


