
/* ==== TfrmRaceMenu.FormShow @ 0046724c ==== 
 * signature: undefined __register TfrmRaceMenu.FormShow(int param_1)
 * body: 0046724c-00467335
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmRaceMenu_FormShow(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  byte local_2c [36];
  uint *local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_38 = thunk_FUN_004034d0;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  TGameMenuScreen_FormShow();
  FUN_0046c548(*(int *)PTR_DAT_004740ac,local_2c);
  FUN_00403c4c((int *)&local_8,local_2c);
  TLabel_set_Caption(*(int *)(param_1 + 0x300),local_8);
  uVar1 = FUN_0046c544(*(int *)PTR_DAT_004740ac);
  FUN_0044ec00(*(undefined4 *)PTR_DAT_00473d78,uVar1,(int *)&local_8);
  TLabel_set_Caption(*(int *)(param_1 + 0x304),local_8);
  iVar2 = FUN_0044814c(*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c) + 4));
  if (iVar2 < 1) {
    TImage_set_Picture(*(int *)(param_1 + 0x308));
  }
  else {
    iVar2 = FUN_0046a964(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c));
    iVar2 = FUN_0046a798(iVar2,extraout_EDX);
    FUN_004199d8(*(int **)(*(int *)(param_1 + 0x308) + 0x118),*(undefined4 **)(iVar2 + 0x98));
  }
  (**(code **)(**(int **)(param_1 + 0x2ec) + 0xb4))();
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_0046733d;
  pcStack_38 = (code *)0x467335;
  FUN_00403a2c((int *)&local_8);
  return;
}


