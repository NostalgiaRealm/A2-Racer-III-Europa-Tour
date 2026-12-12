
/* ==== TfrmTryAgain.btnTryAgainClick @ 0045edf4 ==== 
 * signature: undefined TfrmTryAgain.btnTryAgainClick(void)
 * body: 0045edf4-0045ee4b
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTryAgain_btnTryAgainClick(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  iVar1 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                       CONCAT31((int3)((uint)param_2 >> 8),
                                *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x48) + 4)));
  FUN_0046ca40(iVar1,0);
  iVar1 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                       CONCAT31((int3)((uint)extraout_EDX >> 8),
                                *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x48) + 4)));
  FUN_00448158(*(int *)(iVar1 + 0x18),extraout_EDX_00,extraout_ECX);
  (**(code **)(*param_1 + 0xd4))(param_1,FUN_00466310);
  return;
}


