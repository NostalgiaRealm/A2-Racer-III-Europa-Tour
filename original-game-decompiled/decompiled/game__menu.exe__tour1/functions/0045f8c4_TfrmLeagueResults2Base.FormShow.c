
/* ==== TfrmLeagueResults2Base.FormShow @ 0045f8c4 ==== 
 * signature: undefined __register TfrmLeagueResults2Base.FormShow(int param_1)
 * body: 0045f8c4-0045f979
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults2Base_FormShow(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 unaff_EBX;
  
  TGameMenuScreen_FormShow();
  uVar1 = *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x48) + 4);
  *(undefined1 *)(param_1 + 800) = uVar1;
  uVar2 = FUN_0044d4f4(*(int *)PTR_DAT_00474d70,CONCAT31((int3)((uint)unaff_EBX >> 8),uVar1));
  *(undefined4 *)(param_1 + 0x324) = uVar2;
  iVar3 = FUN_0044d4f4(*(int *)PTR_DAT_00474d70,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_1 + 800)));
  uVar2 = FUN_0044d3a4(iVar3,*(int *)(param_1 + 0x304));
  *(undefined4 *)(param_1 + 0x314) = uVar2;
  iVar3 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                       CONCAT31((int3)((uint)extraout_EDX_00 >> 8),*(undefined1 *)(param_1 + 800)));
  *(int *)(param_1 + 0x31c) = iVar3;
  iVar3 = FUN_00448198(*(int *)(iVar3 + 0x18));
  uVar4 = iVar3 - 1;
  if (SBORROW4(iVar3,1)) {
    uVar4 = thunk_FUN_00402738(uVar4);
  }
  *(uint *)(param_1 + 0x310) = uVar4;
  FUN_00403a90((int *)(param_1 + 0x318),
               *(undefined4 **)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x118) + 0x10));
  FUN_0045f814(param_1,*(undefined4 *)(param_1 + 0x310));
  return;
}


