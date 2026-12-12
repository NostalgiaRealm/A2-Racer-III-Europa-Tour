
/* ==== TfrmTimeTrialMenu.btnNextTrackClick @ 0045d9b8 ==== 
 * signature: undefined TfrmTimeTrialMenu.btnNextTrackClick(void)
 * body: 0045d9b8-0045d9f5
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTimeTrialMenu_btnNextTrackClick(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0045d5c4();
  iVar2 = FUN_0047010c(*(int *)PTR_DAT_00473fb0);
  if (iVar1 == iVar2 + -1) {
    FUN_0045d6fc(param_1,0);
    return;
  }
  iVar1 = FUN_0045d5c4();
  FUN_0045d6fc(param_1,iVar1 + 1);
  return;
}


