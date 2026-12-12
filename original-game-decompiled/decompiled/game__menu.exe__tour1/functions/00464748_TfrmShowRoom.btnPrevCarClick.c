
/* ==== TfrmShowRoom.btnPrevCarClick @ 00464748 ==== 
 * signature: undefined TfrmShowRoom.btnPrevCarClick(void)
 * body: 00464748-0046477a
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmShowRoom_btnPrevCarClick(int param_1)

{
  char cVar1;
  undefined3 extraout_var;
  uint uVar2;
  
  cVar1 = FUN_00464a58(param_1);
  if (cVar1 == '\0') {
    uVar2 = 4;
  }
  else {
    uVar2 = CONCAT31(extraout_var,cVar1 + -1);
    if (SBORROW1(cVar1,'\x01')) {
      uVar2 = thunk_FUN_00402738(uVar2);
    }
    if (6 < (byte)uVar2) {
      uVar2 = thunk_FUN_00402738(uVar2);
    }
  }
  FUN_00464a6c(param_1,(byte)uVar2);
  return;
}


