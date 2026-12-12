
/* ==== TfrmHallOfFameBase.btnPrevTrackClick @ 00463080 ==== 
 * signature: undefined TfrmHallOfFameBase.btnPrevTrackClick(void)
 * body: 00463080-004630c2
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmHallOfFameBase_btnPrevTrackClick(int param_1)

{
  uint uVar1;
  int iVar2;
  int extraout_EDX;
  int extraout_EDX_00;
  
  uVar1 = *(uint *)(param_1 + 0x318);
  if (uVar1 == 0) {
    uVar1 = FUN_00470e7c(*(int *)PTR_DAT_00474fb0);
    iVar2 = uVar1 - 1;
    if (SBORROW4(uVar1,1)) {
      thunk_FUN_00402738(uVar1);
      iVar2 = extraout_EDX;
    }
    FUN_00462b10(param_1,iVar2);
    return;
  }
  iVar2 = uVar1 - 1;
  if (SBORROW4(uVar1,1)) {
    thunk_FUN_00402738(uVar1);
    iVar2 = extraout_EDX_00;
  }
  FUN_00462b10(param_1,iVar2);
  return;
}


