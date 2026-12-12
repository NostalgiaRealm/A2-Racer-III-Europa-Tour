
/* ==== TfrmLeagueResults2Base.btnPrevTrackClick @ 0045f868 ==== 
 * signature: undefined TfrmLeagueResults2Base.btnPrevTrackClick(void)
 * body: 0045f868-0045f88d
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults2Base_btnPrevTrackClick(uint param_1)

{
  int iVar1;
  int iVar2;
  int extraout_EDX;
  
  iVar1 = *(int *)(param_1 + 0x304);
  if (iVar1 == 0) {
    FUN_0045f814(param_1,*(undefined4 *)(param_1 + 0x310));
    return;
  }
  iVar2 = iVar1 + -1;
  if (SBORROW4(iVar1,1)) {
    param_1 = thunk_FUN_00402738(param_1);
    iVar2 = extraout_EDX;
  }
  FUN_0045f814(param_1,iVar2);
  return;
}


