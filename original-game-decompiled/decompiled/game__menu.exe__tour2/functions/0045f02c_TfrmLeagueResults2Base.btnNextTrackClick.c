
/* ==== TfrmLeagueResults2Base.btnNextTrackClick @ 0045f02c ==== 
 * signature: undefined TfrmLeagueResults2Base.btnNextTrackClick(void)
 * body: 0045f02c-0045f048
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults2Base_btnNextTrackClick(int param_1)

{
  if (*(int *)(param_1 + 0x304) == *(int *)(param_1 + 0x310)) {
    FUN_0045efb8(param_1,0);
    return;
  }
  FUN_0045efb8(param_1,*(int *)(param_1 + 0x304) + 1);
  return;
}


