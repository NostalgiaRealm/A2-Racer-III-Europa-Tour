
/* ==== TfrmRaceMenu.FormShow @ 00467e40 ==== 
 * signature: undefined __register TfrmRaceMenu.FormShow(int param_1)
 * body: 00467e40-00467f29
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
  pcStack_38 = thunk_FUN_004034e0;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  TGameMenuScreen_FormShow();
  FUN_0046d2a4(*(int *)PTR_DAT_004750ac,local_2c);
  FUN_00403c5c((int *)&local_8,local_2c);
  TLabel_set_Caption(*(int *)(param_1 + 0x300),local_8);
  uVar1 = FUN_0046d2a0(*(int *)PTR_DAT_004750ac);
  FUN_0044ee04(*(undefined4 *)PTR_DAT_00474d78,uVar1,(int *)&local_8);
  TLabel_set_Caption(*(int *)(param_1 + 0x304),local_8);
  iVar2 = FUN_00448198(*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c) + 4));
  if (iVar2 < 1) {
    TImage_set_Picture(*(int *)(param_1 + 0x308));
  }
  else {
    iVar2 = FUN_0046b628(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c));
    iVar2 = FUN_0046b45c(iVar2,extraout_EDX);
    FUN_004199e8(*(int **)(*(int *)(param_1 + 0x308) + 0x118),*(undefined4 **)(iVar2 + 0x98));
  }
  (**(code **)(**(int **)(param_1 + 0x2ec) + 0xb4))();
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_00467f31;
  pcStack_38 = (code *)0x467f29;
  FUN_00403a3c((int *)&local_8);
  return;
}


