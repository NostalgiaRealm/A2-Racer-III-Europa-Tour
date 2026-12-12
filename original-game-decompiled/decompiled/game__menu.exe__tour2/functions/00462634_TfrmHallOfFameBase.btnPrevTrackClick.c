
/* ==== TfrmHallOfFameBase.btnPrevTrackClick @ 00462634 ==== 
 * signature: undefined __register TfrmHallOfFameBase.btnPrevTrackClick(int param_1)
 * body: 00462634-00462664
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmHallOfFameBase_btnPrevTrackClick(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x318) == 0) {
    iVar1 = FUN_0047010c(*(int *)PTR_DAT_00473fb0);
    FUN_004620d8(param_1,iVar1 + -1);
    return;
  }
  FUN_004620d8(param_1,*(int *)(param_1 + 0x318) + -1);
  return;
}


