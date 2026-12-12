
/* ==== TfrmQuickRaceMenu.btnNextTrackClick @ 00461890 ==== 
 * signature: undefined TfrmQuickRaceMenu.btnNextTrackClick(void)
 * body: 00461890-004618cd
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceMenu_btnNextTrackClick(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00461350();
  iVar2 = FUN_0047010c(*(int *)PTR_DAT_00473fb0);
  if (iVar1 == iVar2 + -1) {
    FUN_0046166c(param_1,0);
    return;
  }
  iVar1 = FUN_00461350();
  FUN_0046166c(param_1,iVar1 + 1);
  return;
}


