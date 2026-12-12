
/* ==== TfrmShowRoom.btnNextCarClick @ 0046477c ==== 
 * signature: undefined __register TfrmShowRoom.btnNextCarClick(int param_1)
 * body: 0046477c-004647ae
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmShowRoom_btnNextCarClick(int param_1)

{
  char cVar1;
  undefined3 extraout_var;
  uint uVar2;
  
  cVar1 = FUN_00464a58(param_1);
  if (cVar1 == '\x04') {
    uVar2 = 0;
  }
  else {
    uVar2 = CONCAT31(extraout_var,cVar1 + '\x01');
    if (SCARRY1(cVar1,'\x01')) {
      uVar2 = thunk_FUN_00402738(uVar2);
    }
    if (6 < (byte)uVar2) {
      uVar2 = thunk_FUN_00402738(uVar2);
    }
  }
  FUN_00464a6c(param_1,(byte)uVar2);
  return;
}


