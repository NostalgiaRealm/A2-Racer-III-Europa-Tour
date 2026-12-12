
/* ==== TfrmGarage.chkGearsClick @ 00466260 ==== 
 * signature: undefined __register TfrmGarage.chkGearsClick(int param_1)
 * body: 00466260-0046628b
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmGarage_chkGearsClick(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x32c) + 0xb8))();
  if (cVar1 == '\x01') {
    *(undefined1 *)(param_1 + 0x378) = 4;
    *(undefined1 *)(param_1 + 0x398) = 1;
  }
  FUN_00465900(param_1);
  return;
}


