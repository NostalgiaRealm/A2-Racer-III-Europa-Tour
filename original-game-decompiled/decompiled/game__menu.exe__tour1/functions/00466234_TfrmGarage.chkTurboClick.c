
/* ==== TfrmGarage.chkTurboClick @ 00466234 ==== 
 * signature: undefined __register TfrmGarage.chkTurboClick(int param_1)
 * body: 00466234-0046625f
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmGarage_chkTurboClick(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x324) + 0xb8))();
  if (cVar1 == '\x01') {
    *(undefined1 *)(param_1 + 0x378) = 2;
    *(undefined1 *)(param_1 + 0x398) = 1;
  }
  FUN_00465900(param_1);
  return;
}


