
/* ==== TfrmGarage.chkTiresClick @ 00465684 ==== 
 * signature: undefined __register TfrmGarage.chkTiresClick(int param_1)
 * body: 00465684-004656af
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmGarage_chkTiresClick(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 800) + 0xb8))();
  if (cVar1 == '\x01') {
    *(undefined1 *)(param_1 + 0x378) = 1;
    *(undefined1 *)(param_1 + 0x398) = 1;
  }
  FUN_00464dcc(param_1);
  return;
}


