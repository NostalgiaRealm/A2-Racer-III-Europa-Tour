
/* ==== TfrmTimeTrialMenu.btnPrevTrackClick @ 0045e140 ==== 
 * signature: undefined TfrmTimeTrialMenu.btnPrevTrackClick(void)
 * body: 0045e140-0045e18a
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTimeTrialMenu_btnPrevTrackClick(int param_1)

{
  int iVar1;
  uint uVar2;
  int extraout_EDX;
  int extraout_EDX_00;
  
  iVar1 = FUN_0045dd60();
  if (iVar1 == 0) {
    uVar2 = FUN_00470e7c(*(int *)PTR_DAT_00474fb0);
    iVar1 = uVar2 - 1;
    if (SBORROW4(uVar2,1)) {
      thunk_FUN_00402738(uVar2);
      iVar1 = extraout_EDX;
    }
    FUN_0045de98(param_1,iVar1);
    return;
  }
  uVar2 = FUN_0045dd60();
  iVar1 = uVar2 - 1;
  if (SBORROW4(uVar2,1)) {
    thunk_FUN_00402738(uVar2);
    iVar1 = extraout_EDX_00;
  }
  FUN_0045de98(param_1,iVar1);
  return;
}


