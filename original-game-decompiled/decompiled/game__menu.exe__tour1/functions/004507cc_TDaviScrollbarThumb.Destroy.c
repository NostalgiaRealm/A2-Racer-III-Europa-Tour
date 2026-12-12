
/* ==== TDaviScrollbarThumb.Destroy @ 004507cc ==== 
 * signature: undefined TDaviScrollbarThumb.Destroy(void)
 * body: 004507cc-004507f0
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviScrollbarThumb_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  TDaviGraphicButton_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


