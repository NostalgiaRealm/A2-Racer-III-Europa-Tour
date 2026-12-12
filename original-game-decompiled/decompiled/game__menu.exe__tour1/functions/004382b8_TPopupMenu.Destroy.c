
/* ==== TPopupMenu.Destroy @ 004382b8 ==== 
 * signature: undefined TPopupMenu.Destroy(void)
 * body: 004382b8-004382e8
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TPopupMenu_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_0043822c(DAT_004767a8,(int)piVar1);
  TMenu_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


