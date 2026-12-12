
/* ==== TfrmTimeTrialMenu.btnNextTrackClick @ 0045e18c ==== 
 * signature: undefined __register TfrmTimeTrialMenu.btnNextTrackClick(int param_1)
 * body: 0045e18c-0045e1db
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTimeTrialMenu_btnNextTrackClick(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int extraout_EDX;
  
  uVar1 = FUN_0045dd60();
  iVar2 = FUN_00470e7c(*(int *)PTR_DAT_00474fb0);
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402738(uVar3);
  }
  if (uVar1 == uVar3) {
    FUN_0045de98(param_1,0);
    return;
  }
  uVar1 = FUN_0045dd60();
  iVar2 = uVar1 + 1;
  if (SCARRY4(uVar1,1)) {
    thunk_FUN_00402738(uVar1);
    iVar2 = extraout_EDX;
  }
  FUN_0045de98(param_1,iVar2);
  return;
}


