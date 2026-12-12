
/* ==== TfrmTimeTrialMenu.btnPrevTrackClick @ 0045d97c ==== 
 * signature: undefined TfrmTimeTrialMenu.btnPrevTrackClick(void)
 * body: 0045d97c-0045d9b4
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTimeTrialMenu_btnPrevTrackClick(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0045d5c4();
  if (iVar1 == 0) {
    iVar1 = FUN_0047010c(*(int *)PTR_DAT_00473fb0);
    FUN_0045d6fc(param_1,iVar1 + -1);
    return;
  }
  iVar1 = FUN_0045d5c4();
  FUN_0045d6fc(param_1,iVar1 + -1);
  return;
}


