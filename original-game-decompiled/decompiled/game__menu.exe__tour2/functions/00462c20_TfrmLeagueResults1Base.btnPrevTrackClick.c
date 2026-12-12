
/* ==== TfrmLeagueResults1Base.btnPrevTrackClick @ 00462c20 ==== 
 * signature: undefined TfrmLeagueResults1Base.btnPrevTrackClick(void)
 * body: 00462c20-00462c3c
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults1Base_btnPrevTrackClick(int param_1)

{
  if (*(int *)(param_1 + 0x310) == 0) {
    FUN_00462b5c(param_1,*(undefined4 *)(param_1 + 0x318));
    return;
  }
  FUN_00462b5c(param_1,*(int *)(param_1 + 0x310) + -1);
  return;
}


