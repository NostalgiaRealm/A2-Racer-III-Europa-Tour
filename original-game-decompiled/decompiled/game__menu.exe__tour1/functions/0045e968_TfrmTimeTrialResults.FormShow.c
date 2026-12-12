
/* ==== TfrmTimeTrialResults.FormShow @ 0045e968 ==== 
 * signature: undefined __register TfrmTimeTrialResults.FormShow(int param_1)
 * body: 0045e968-0045eb4e
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTimeTrialResults_FormShow(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_EDX;
  undefined4 **extraout_EDX_00;
  undefined4 **ppuVar5;
  undefined4 *extraout_EDX_01;
  undefined4 *extraout_EDX_02;
  undefined4 *puVar6;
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
  pcStack_38 = thunk_FUN_004034e0;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  TGameMenuScreen_FormShow();
  FUN_00403a90((int *)(param_1 + 0x334),
               *(undefined4 **)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x118) + 0x10));
  *(undefined4 *)(param_1 + 0x2fc) = *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x50) + 8);
  iVar1 = FUN_0044d4f4(*(int *)PTR_DAT_00474d70,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),
                                *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x4c) + 5)));
  uVar2 = FUN_0044d3a4(iVar1,*(int *)(param_1 + 0x2fc));
  *(undefined4 *)(param_1 + 0x300) = uVar2;
  iVar1 = FUN_00470e28(*(int *)PTR_DAT_00474fb0,*(int *)(param_1 + 0x2fc));
  FUN_004199e8(*(int **)(*(int *)(param_1 + 0x2f0) + 0x118),*(undefined4 **)(iVar1 + 0x70));
  iVar1 = FUN_0044870c(*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x54) + 0x34));
  if (iVar1 < 6) {
    iVar1 = FUN_0044870c(*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x54) + 0x34));
  }
  else {
    iVar1 = 5;
  }
  uVar3 = TDaviGraphicGrid_set_RowCount(*(int **)(param_1 + 0x2f4),iVar1);
  if (SBORROW4(iVar1,1)) {
    thunk_FUN_00402738(uVar3);
  }
  if (-1 < iVar1 + -1) {
    uVar3 = 0;
    local_8 = iVar1;
    do {
      ppuVar5 = &local_c;
      uVar4 = uVar3 + 1;
      if (SCARRY4(uVar3,1)) {
        uVar4 = thunk_FUN_00402738(uVar4);
        ppuVar5 = extraout_EDX_00;
      }
      uVar4 = FUN_00407bd8(uVar4,(int *)ppuVar5);
      puVar6 = local_c;
      if (5 < uVar3) {
        thunk_FUN_00402738(uVar4);
        puVar6 = extraout_EDX_01;
      }
      FUN_00403a90((int *)(param_1 + 0x304 + uVar3 * 8),puVar6);
      iVar1 = FUN_0046c0a8(*(int *)(*(int *)PTR_DAT_004750ac + 0x54),uVar3);
      local_24 = iVar1 / 60000;
      local_20 = 0;
      local_1c = (iVar1 / 1000) % 0x3c;
      local_18 = 0;
      local_14 = (iVar1 / 10) % 100;
      local_10 = 0;
      uVar4 = FUN_0040886c(*(byte **)(param_1 + 0x334),&local_24,2,(int *)&local_c);
      puVar6 = local_c;
      if (5 < uVar3) {
        thunk_FUN_00402738(uVar4);
        puVar6 = extraout_EDX_02;
      }
      FUN_00403a90((int *)(param_1 + 0x308 + uVar3 * 8),puVar6);
      uVar3 = uVar3 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  (**(code **)(**(int **)(param_1 + 0x2f4) + 0x78))();
  (**(code **)(**(int **)(param_1 + 0x2e8) + 0xb4))();
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_0045eb56;
  pcStack_38 = (code *)0x45eb4e;
  FUN_00403a3c((int *)&local_c);
  return;
}


