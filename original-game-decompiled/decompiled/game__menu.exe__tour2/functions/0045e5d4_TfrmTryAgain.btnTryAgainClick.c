
/* ==== TfrmTryAgain.btnTryAgainClick @ 0045e5d4 ==== 
 * signature: undefined TfrmTryAgain.btnTryAgainClick(void)
 * body: 0045e5d4-0045e62b
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTryAgain_btnTryAgainClick(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  iVar1 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                       CONCAT31((int3)((uint)param_2 >> 8),
                                *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x48) + 4)));
  FUN_0046bcfc(iVar1,0);
  iVar1 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                       CONCAT31((int3)((uint)extraout_EDX >> 8),
                                *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x48) + 4)));
  FUN_00448114(*(int *)(iVar1 + 0x18),extraout_EDX_00,extraout_ECX);
  (**(code **)(*param_1 + 0xd4))(param_1,FUN_0046578c);
  return;
}


