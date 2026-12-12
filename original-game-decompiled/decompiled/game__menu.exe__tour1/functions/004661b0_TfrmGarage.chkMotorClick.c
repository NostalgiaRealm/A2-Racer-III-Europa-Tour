
/* ==== TfrmGarage.chkMotorClick @ 004661b0 ==== 
 * signature: undefined TfrmGarage.chkMotorClick(void)
 * body: 004661b0-004661db
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmGarage_chkMotorClick(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x31c) + 0xb8))();
  if (cVar1 == '\x01') {
    *(undefined1 *)(param_1 + 0x378) = 0;
    *(undefined1 *)(param_1 + 0x398) = 1;
  }
  FUN_00465900(param_1);
  return;
}


