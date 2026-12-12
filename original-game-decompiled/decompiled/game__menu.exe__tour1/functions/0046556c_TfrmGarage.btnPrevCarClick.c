
/* ==== TfrmGarage.btnPrevCarClick @ 0046556c ==== 
 * signature: undefined TfrmGarage.btnPrevCarClick(void)
 * body: 0046556c-004655b8
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmGarage_btnPrevCarClick(int param_1)

{
  int iVar1;
  uint uVar2;
  int extraout_EDX;
  int extraout_EDX_00;
  
  iVar1 = FUN_004651ac(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_00448198(*(int *)(*(int *)(param_1 + 0x380) + 4));
    iVar1 = uVar2 - 1;
    if (SBORROW4(uVar2,1)) {
      thunk_FUN_00402738(uVar2);
      iVar1 = extraout_EDX;
    }
    FUN_004651b8(param_1,iVar1);
    return;
  }
  uVar2 = FUN_004651ac(param_1);
  iVar1 = uVar2 - 1;
  if (SBORROW4(uVar2,1)) {
    thunk_FUN_00402738(uVar2);
    iVar1 = extraout_EDX_00;
  }
  FUN_004651b8(param_1,iVar1);
  return;
}


