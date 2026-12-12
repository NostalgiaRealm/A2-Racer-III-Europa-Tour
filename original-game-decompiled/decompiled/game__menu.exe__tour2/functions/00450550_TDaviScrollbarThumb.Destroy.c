
/* ==== TDaviScrollbarThumb.Destroy @ 00450550 ==== 
 * signature: undefined TDaviScrollbarThumb.Destroy(void)
 * body: 00450550-00450574
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviScrollbarThumb_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  TDaviGraphicButton_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


