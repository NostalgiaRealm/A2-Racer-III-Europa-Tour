
/* ==== TfrmLeagueResults1Base.btnPrevTrackClick @ 00463688 ==== 
 * signature: undefined TfrmLeagueResults1Base.btnPrevTrackClick(void)
 * body: 00463688-004636ad
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults1Base_btnPrevTrackClick(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  int iVar2;
  int extraout_EDX;
  
  iVar1 = *(int *)(param_1 + 0x310);
  if (iVar1 == 0) {
    FUN_004635c4(param_1,*(int *)(param_1 + 0x318),param_3);
    return;
  }
  iVar2 = iVar1 + -1;
  if (SBORROW4(iVar1,1)) {
    param_1 = thunk_FUN_00402738(param_1);
    param_3 = extraout_ECX;
    iVar2 = extraout_EDX;
  }
  FUN_004635c4(param_1,iVar2,param_3);
  return;
}


