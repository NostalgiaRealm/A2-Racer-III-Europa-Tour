
/* ==== TfrmShowRoom.btnNextCarClick @ 00463cd0 ==== 
 * signature: undefined TfrmShowRoom.btnNextCarClick(void)
 * body: 00463cd0-00463ced
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmShowRoom_btnNextCarClick(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00463f88(param_1);
  if ((char)iVar1 == '\x04') {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 1;
  }
  FUN_00463f9c(param_1,iVar1);
  return;
}


