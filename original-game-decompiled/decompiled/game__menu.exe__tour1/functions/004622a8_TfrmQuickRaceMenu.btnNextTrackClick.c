
/* ==== TfrmQuickRaceMenu.btnNextTrackClick @ 004622a8 ==== 
 * signature: undefined __register TfrmQuickRaceMenu.btnNextTrackClick(int param_1)
 * body: 004622a8-004622f7
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceMenu_btnNextTrackClick(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int extraout_EDX;
  
  uVar1 = FUN_00461d04();
  iVar2 = FUN_00470e7c(*(int *)PTR_DAT_00474fb0);
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402738(uVar3);
  }
  if (uVar1 == uVar3) {
    FUN_00462020(param_1,0);
    return;
  }
  uVar1 = FUN_00461d04();
  iVar2 = uVar1 + 1;
  if (SCARRY4(uVar1,1)) {
    thunk_FUN_00402738(uVar1);
    iVar2 = extraout_EDX;
  }
  FUN_00462020(param_1,iVar2);
  return;
}


