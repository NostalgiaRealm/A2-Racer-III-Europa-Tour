
/* ==== TfrmQuickRaceMenu.btnNextColorClick @ 00461834 ==== 
 * signature: undefined TfrmQuickRaceMenu.btnNextColorClick(void)
 * body: 00461834-00461851
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceMenu_btnNextColorClick(int param_1)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = FUN_00461c94();
  if (cVar1 == '\x01') {
    bVar2 = 0;
  }
  else {
    bVar2 = cVar1 + 1;
  }
  FUN_00461cc4(param_1,bVar2);
  return;
}


