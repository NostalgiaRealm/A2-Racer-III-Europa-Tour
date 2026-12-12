
/* ==== TfrmQuickRaceMenu.btnPrevTrackClick @ 00461854 ==== 
 * signature: undefined TfrmQuickRaceMenu.btnPrevTrackClick(void)
 * body: 00461854-0046188c
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceMenu_btnPrevTrackClick(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00461350();
  if (iVar1 == 0) {
    iVar1 = FUN_0047010c(*(int *)PTR_DAT_00473fb0);
    FUN_0046166c(param_1,iVar1 + -1);
    return;
  }
  iVar1 = FUN_00461350();
  FUN_0046166c(param_1,iVar1 + -1);
  return;
}


