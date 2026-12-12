
/* ==== TfrmHallOfFameBase.btnNextTrackClick @ 00462600 ==== 
 * signature: undefined TfrmHallOfFameBase.btnNextTrackClick(void)
 * body: 00462600-00462632
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmHallOfFameBase_btnNextTrackClick(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0047010c(*(int *)PTR_DAT_00473fb0);
  if (iVar1 + -1 == *(int *)(param_1 + 0x318)) {
    FUN_004620d8(param_1,0);
    return;
  }
  FUN_004620d8(param_1,*(int *)(param_1 + 0x318) + 1);
  return;
}


