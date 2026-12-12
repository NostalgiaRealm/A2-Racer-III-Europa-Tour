
/* ==== TfrmQuickRaceMenu.btnPrevColorClick @ 004621f4 ==== 
 * signature: undefined TfrmQuickRaceMenu.btnPrevColorClick(void)
 * body: 004621f4-00462226
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceMenu_btnPrevColorClick(int param_1)

{
  char cVar1;
  undefined3 extraout_var;
  uint uVar2;
  
  cVar1 = FUN_004626cc();
  if (cVar1 == '\0') {
    uVar2 = 1;
  }
  else {
    uVar2 = CONCAT31(extraout_var,cVar1 + -1);
    if (SBORROW1(cVar1,'\x01')) {
      uVar2 = thunk_FUN_00402738(uVar2);
    }
    if (1 < (byte)uVar2) {
      uVar2 = thunk_FUN_00402738(uVar2);
    }
  }
  FUN_004626fc(param_1,(byte)uVar2);
  return;
}


