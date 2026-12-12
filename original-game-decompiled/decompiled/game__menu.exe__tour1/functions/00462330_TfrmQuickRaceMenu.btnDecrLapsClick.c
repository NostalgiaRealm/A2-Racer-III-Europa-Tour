
/* ==== TfrmQuickRaceMenu.btnDecrLapsClick @ 00462330 ==== 
 * signature: undefined __register TfrmQuickRaceMenu.btnDecrLapsClick(int param_1)
 * body: 00462330-0046234e
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceMenu_btnDecrLapsClick(int param_1)

{
  uint uVar1;
  int iVar2;
  int extraout_EDX;
  
  uVar1 = FUN_00461d24();
  iVar2 = uVar1 - 1;
  if (SBORROW4(uVar1,1)) {
    thunk_FUN_00402738(uVar1);
    iVar2 = extraout_EDX;
  }
  FUN_00461d34(param_1,iVar2);
  return;
}


