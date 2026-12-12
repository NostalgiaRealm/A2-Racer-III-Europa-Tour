
/* ==== TfrmGarage.btnNextCarClick @ 004655bc ==== 
 * signature: undefined TfrmGarage.btnNextCarClick(void)
 * body: 004655bc-0046560d
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmGarage_btnNextCarClick(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int extraout_EDX;
  
  uVar1 = FUN_004651ac(param_1);
  iVar2 = FUN_00448198(*(int *)(*(int *)(param_1 + 0x380) + 4));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402738(uVar3);
  }
  if (uVar1 == uVar3) {
    FUN_004651b8(param_1,0);
    return;
  }
  uVar1 = FUN_004651ac(param_1);
  iVar2 = uVar1 + 1;
  if (SCARRY4(uVar1,1)) {
    thunk_FUN_00402738(uVar1);
    iVar2 = extraout_EDX;
  }
  FUN_004651b8(param_1,iVar2);
  return;
}


