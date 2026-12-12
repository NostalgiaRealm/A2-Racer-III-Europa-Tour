
/* ==== TfrmTimeTrialResults.FormShow @ 0045e184 ==== 
 * signature: undefined __register TfrmTimeTrialResults.FormShow(int param_1)
 * body: 0045e184-0045e344
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTimeTrialResults_FormShow(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int local_24;
  undefined1 local_20;
  int local_1c;
  undefined1 local_18;
  int local_14;
  undefined1 local_10;
  undefined4 *local_c;
  int local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_38 = thunk_FUN_004034d0;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  TGameMenuScreen_FormShow();
  FUN_00403a80((int *)(param_1 + 0x334),
               *(undefined4 **)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x118) + 0x10));
  *(undefined4 *)(param_1 + 0x2fc) = *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x50) + 8);
  iVar1 = FUN_0044d330(*(int *)PTR_DAT_00473d70,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),
                                *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c) + 5)));
  uVar2 = FUN_0044d1ec(iVar1,*(int *)(param_1 + 0x2fc));
  *(undefined4 *)(param_1 + 0x300) = uVar2;
  iVar1 = FUN_004700b8(*(int *)PTR_DAT_00473fb0,*(int *)(param_1 + 0x2fc));
  FUN_004199d8(*(int **)(*(int *)(param_1 + 0x2f0) + 0x118),*(undefined4 **)(iVar1 + 0x70));
  iVar1 = FUN_004486a8(*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x54) + 0x34));
  if (iVar1 < 6) {
    iVar1 = FUN_004486a8(*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x54) + 0x34));
  }
  else {
    iVar1 = 5;
  }
  TDaviGraphicGrid_set_RowCount(*(int **)(param_1 + 0x2f4),iVar1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    local_8 = iVar1;
    do {
      FUN_00407bc8(iVar3 + 1,(int *)&local_c);
      FUN_00403a80((int *)(param_1 + 0x304 + iVar3 * 8),local_c);
      iVar1 = FUN_0046b3b8(*(int *)(*(int *)PTR_DAT_004740ac + 0x54),iVar3);
      local_24 = iVar1 / 60000;
      local_20 = 0;
      local_1c = (iVar1 / 1000) % 0x3c;
      local_18 = 0;
      local_14 = (iVar1 / 10) % 100;
      local_10 = 0;
      FUN_0040885c(*(undefined4 *)(param_1 + 0x334),&local_24,2,&local_c);
      FUN_00403a80((int *)(param_1 + 0x308 + iVar3 * 8),local_c);
      iVar3 = iVar3 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  (**(code **)(**(int **)(param_1 + 0x2f4) + 0x78))();
  (**(code **)(**(int **)(param_1 + 0x2e8) + 0xb4))();
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_0045e34c;
  pcStack_38 = (code *)0x45e344;
  FUN_00403a2c((int *)&local_c);
  return;
}


