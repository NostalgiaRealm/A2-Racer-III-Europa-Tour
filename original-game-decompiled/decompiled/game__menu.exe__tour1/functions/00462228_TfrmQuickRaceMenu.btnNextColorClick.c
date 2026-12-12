
/* ==== TfrmQuickRaceMenu.btnNextColorClick @ 00462228 ==== 
 * signature: undefined __register TfrmQuickRaceMenu.btnNextColorClick(int param_1)
 * body: 00462228-0046225a
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceMenu_btnNextColorClick(int param_1)

{
  char cVar1;
  undefined3 extraout_var;
  uint uVar2;
  
  cVar1 = FUN_004626cc();
  if (cVar1 == '\x01') {
    uVar2 = 0;
  }
  else {
    uVar2 = CONCAT31(extraout_var,cVar1 + '\x01');
    if (SCARRY1(cVar1,'\x01')) {
      uVar2 = thunk_FUN_00402738(uVar2);
    }
    if (1 < (byte)uVar2) {
      uVar2 = thunk_FUN_00402738(uVar2);
    }
  }
  FUN_004626fc(param_1,(byte)uVar2);
  return;
}


