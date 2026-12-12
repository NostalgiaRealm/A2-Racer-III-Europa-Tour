
/* ==== TfrmLeagueResults1Base.btnNextTrackClick @ 004636b0 ==== 
 * signature: undefined TfrmLeagueResults1Base.btnNextTrackClick(void)
 * body: 004636b0-004636d5
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults1Base_btnNextTrackClick(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  int iVar2;
  int extraout_EDX;
  
  iVar1 = *(int *)(param_1 + 0x310);
  if (iVar1 == *(int *)(param_1 + 0x318)) {
    FUN_004635c4(param_1,0,param_3);
    return;
  }
  iVar2 = iVar1 + 1;
  if (SCARRY4(iVar1,1)) {
    param_1 = thunk_FUN_00402738(param_1);
    param_3 = extraout_ECX;
    iVar2 = extraout_EDX;
  }
  FUN_004635c4(param_1,iVar2,param_3);
  return;
}


