
/* ==== TfrmLeagueResults1Base.FormShow @ 00462c60 ==== 
 * signature: undefined TfrmLeagueResults1Base.FormShow(void)
 * body: 00462c60-00462cf6
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults1Base_FormShow(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  
  TGameMenuScreen_FormShow();
  uVar1 = *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x48) + 4);
  *(undefined1 *)(param_1 + 0x324) = uVar1;
  iVar2 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                       CONCAT31((int3)((uint)unaff_EBX >> 8),uVar1));
  *(int *)(param_1 + 800) = iVar2;
  iVar2 = FUN_0044814c(*(int *)(iVar2 + 0x18));
  *(int *)(param_1 + 0x318) = iVar2 + -1;
  FUN_00403a80((int *)(param_1 + 0x31c),
               *(undefined4 **)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x118) + 0x10));
  FUN_00462b5c(param_1,*(undefined4 *)(param_1 + 0x318));
  iVar2 = FUN_0044d330(*(int *)PTR_DAT_00473d70,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_1 + 0x324)));
  uVar3 = FUN_0044d1ec(iVar2,*(int *)(param_1 + 0x310));
  *(undefined4 *)(param_1 + 0x328) = uVar3;
  return;
}


