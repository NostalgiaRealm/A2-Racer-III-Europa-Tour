
/* ==== TfrmGarage.btnNextCarClick @ 00464ac4 ==== 
 * signature: undefined __register TfrmGarage.btnNextCarClick(int param_1)
 * body: 00464ac4-00464b03
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmGarage_btnNextCarClick(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004646dc(param_1);
  iVar2 = FUN_0044814c(*(int *)(*(int *)(param_1 + 0x380) + 4));
  if (iVar1 == iVar2 + -1) {
    FUN_004646e8(param_1,0);
    return;
  }
  iVar1 = FUN_004646dc(param_1);
  FUN_004646e8(param_1,iVar1 + 1);
  return;
}


