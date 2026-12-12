
/* ==== TfrmLeagueResults2Base.btnNextTrackClick @ 0045f890 ==== 
 * signature: undefined TfrmLeagueResults2Base.btnNextTrackClick(void)
 * body: 0045f890-0045f8b5
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults2Base_btnNextTrackClick(uint param_1)

{
  int iVar1;
  int iVar2;
  int extraout_EDX;
  
  iVar1 = *(int *)(param_1 + 0x304);
  if (iVar1 == *(int *)(param_1 + 0x310)) {
    FUN_0045f814(param_1,0);
    return;
  }
  iVar2 = iVar1 + 1;
  if (SCARRY4(iVar1,1)) {
    param_1 = thunk_FUN_00402738(param_1);
    iVar2 = extraout_EDX;
  }
  FUN_0045f814(param_1,iVar2);
  return;
}


