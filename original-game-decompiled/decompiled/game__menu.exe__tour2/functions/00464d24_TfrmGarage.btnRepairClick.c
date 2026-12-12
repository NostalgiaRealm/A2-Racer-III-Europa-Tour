
/* ==== TfrmGarage.btnRepairClick @ 00464d24 ==== 
 * signature: undefined __register TfrmGarage.btnRepairClick(int param_1)
 * body: 00464d24-00464dad
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmGarage_btnRepairClick(int param_1)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  iVar1 = FUN_004648ac(param_1);
  FUN_00464888(param_1,iVar1 + -5);
  iVar1 = FUN_004648ac(param_1);
  if (iVar1 < 0) {
    FUN_00464888(param_1,0);
  }
  iVar1 = FUN_00464db0(param_1);
  iVar1 = FUN_0046a798(iVar1,extraout_EDX);
  *(int *)(param_1 + 0x39c) = *(int *)(param_1 + 0x39c) + *(int *)(iVar1 + 0xc0) * -5;
  if (*(int *)(param_1 + 0x39c) < 0) {
    *(undefined4 *)(param_1 + 0x39c) = 0;
  }
  iVar1 = FUN_00464db0(param_1);
  iVar1 = FUN_0046a798(iVar1,extraout_EDX_00);
  FUN_00464820(param_1,*(int *)(param_1 + 0x374) + *(int *)(iVar1 + 0xc0) * -5);
  *(undefined1 *)(param_1 + 0x3a0) = 1;
  FUN_00464dcc(param_1);
  return;
}


