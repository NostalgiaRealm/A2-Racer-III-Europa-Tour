
/* ==== TfrmLeagueResults2Base.FormShow @ 0045f058 ==== 
 * signature: undefined __register TfrmLeagueResults2Base.FormShow(int param_1)
 * body: 0045f058-0045f104
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults2Base_FormShow(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 unaff_EBX;
  
  TGameMenuScreen_FormShow();
  uVar1 = *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x48) + 4);
  *(undefined1 *)(param_1 + 800) = uVar1;
  uVar2 = FUN_0044d330(*(int *)PTR_DAT_00473d70,CONCAT31((int3)((uint)unaff_EBX >> 8),uVar1));
  *(undefined4 *)(param_1 + 0x324) = uVar2;
  iVar3 = FUN_0044d330(*(int *)PTR_DAT_00473d70,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_1 + 800)));
  uVar2 = FUN_0044d1ec(iVar3,*(int *)(param_1 + 0x304));
  *(undefined4 *)(param_1 + 0x314) = uVar2;
  iVar3 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                       CONCAT31((int3)((uint)extraout_EDX_00 >> 8),*(undefined1 *)(param_1 + 800)));
  *(int *)(param_1 + 0x31c) = iVar3;
  iVar3 = FUN_0044814c(*(int *)(iVar3 + 0x18));
  *(int *)(param_1 + 0x310) = iVar3 + -1;
  FUN_00403a80((int *)(param_1 + 0x318),
               *(undefined4 **)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x118) + 0x10));
  FUN_0045efb8(param_1,*(undefined4 *)(param_1 + 0x310));
  return;
}


