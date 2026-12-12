
/* ==== TfrmShowRoom.btnPrevCarClick @ 00463cb0 ==== 
 * signature: undefined TfrmShowRoom.btnPrevCarClick(void)
 * body: 00463cb0-00463ccd
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmShowRoom_btnPrevCarClick(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00463f88(param_1);
  if (cVar1 == '\0') {
    cVar1 = '\x04';
  }
  else {
    cVar1 = cVar1 + -1;
  }
  FUN_00463f9c(param_1,cVar1);
  return;
}


