
/* ==== TfrmGarage.btnPrevCarClick @ 00464a88 ==== 
 * signature: undefined TfrmGarage.btnPrevCarClick(void)
 * body: 00464a88-00464ac2
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmGarage_btnPrevCarClick(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004646dc(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0044814c(*(int *)(*(int *)(param_1 + 0x380) + 4));
    FUN_004646e8(param_1,iVar1 + -1);
    return;
  }
  iVar1 = FUN_004646dc(param_1);
  FUN_004646e8(param_1,iVar1 + -1);
  return;
}


