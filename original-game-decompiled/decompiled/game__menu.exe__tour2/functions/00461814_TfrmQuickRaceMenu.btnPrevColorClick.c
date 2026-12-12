
/* ==== TfrmQuickRaceMenu.btnPrevColorClick @ 00461814 ==== 
 * signature: undefined __register TfrmQuickRaceMenu.btnPrevColorClick(int param_1)
 * body: 00461814-00461831
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceMenu_btnPrevColorClick(int param_1)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = FUN_00461c94();
  if (cVar1 == '\0') {
    bVar2 = 1;
  }
  else {
    bVar2 = cVar1 - 1;
  }
  FUN_00461cc4(param_1,bVar2);
  return;
}


