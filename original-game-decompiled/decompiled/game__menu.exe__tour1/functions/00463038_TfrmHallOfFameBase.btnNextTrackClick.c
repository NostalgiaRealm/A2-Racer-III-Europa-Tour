
/* ==== TfrmHallOfFameBase.btnNextTrackClick @ 00463038 ==== 
 * signature: undefined TfrmHallOfFameBase.btnNextTrackClick(void)
 * body: 00463038-0046307c
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmHallOfFameBase_btnNextTrackClick(int param_1)

{
  int iVar1;
  uint uVar2;
  int extraout_EDX;
  
  iVar1 = FUN_00470e7c(*(int *)PTR_DAT_00474fb0);
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402738(uVar2);
  }
  if (uVar2 == *(uint *)(param_1 + 0x318)) {
    FUN_00462b10(param_1,0);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x318) + 1;
  if (SCARRY4(*(int *)(param_1 + 0x318),1)) {
    thunk_FUN_00402738(uVar2);
    iVar1 = extraout_EDX;
  }
  FUN_00462b10(param_1,iVar1);
  return;
}


