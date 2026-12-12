
/* ==== TfrmLeagueResults1Base.FormShow @ 004636d8 ==== 
 * signature: undefined TfrmLeagueResults1Base.FormShow(void)
 * body: 004636d8-00463777
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults1Base_FormShow(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  
  TGameMenuScreen_FormShow();
  uVar1 = *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x48) + 4);
  *(undefined1 *)(param_1 + 0x324) = uVar1;
  iVar2 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                       CONCAT31((int3)((uint)unaff_EBX >> 8),uVar1));
  *(int *)(param_1 + 800) = iVar2;
  iVar2 = FUN_00448198(*(int *)(iVar2 + 0x18));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402738(uVar3);
  }
  *(uint *)(param_1 + 0x318) = uVar3;
  FUN_00403a90((int *)(param_1 + 0x31c),
               *(undefined4 **)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x118) + 0x10));
  FUN_004635c4(param_1,*(int *)(param_1 + 0x318),extraout_ECX);
  iVar2 = FUN_0044d4f4(*(int *)PTR_DAT_00474d70,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_1 + 0x324)));
  uVar4 = FUN_0044d3a4(iVar2,*(int *)(param_1 + 0x310));
  *(undefined4 *)(param_1 + 0x328) = uVar4;
  return;
}


