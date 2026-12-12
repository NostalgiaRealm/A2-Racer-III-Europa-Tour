
/* ==== TfrmLeagueResults1Base.btnNextTrackClick @ 00462c40 ==== 
 * signature: undefined TfrmLeagueResults1Base.btnNextTrackClick(void)
 * body: 00462c40-00462c5c
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults1Base_btnNextTrackClick(int param_1)

{
  if (*(int *)(param_1 + 0x310) == *(int *)(param_1 + 0x318)) {
    FUN_00462b5c(param_1,0);
    return;
  }
  FUN_00462b5c(param_1,*(int *)(param_1 + 0x310) + 1);
  return;
}


