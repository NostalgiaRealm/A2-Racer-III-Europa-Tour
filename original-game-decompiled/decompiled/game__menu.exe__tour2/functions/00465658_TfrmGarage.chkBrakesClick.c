
/* ==== TfrmGarage.chkBrakesClick @ 00465658 ==== 
 * signature: undefined __register TfrmGarage.chkBrakesClick(int param_1)
 * body: 00465658-00465683
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmGarage_chkBrakesClick(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x328) + 0xb8))();
  if (cVar1 == '\x01') {
    *(undefined1 *)(param_1 + 0x378) = 3;
    *(undefined1 *)(param_1 + 0x398) = 1;
  }
  FUN_00464dcc(param_1);
  return;
}


