
/* ==== TDaviSliderNeedle.Destroy @ 00457ebc ==== 
 * signature: undefined TDaviSliderNeedle.Destroy(void)
 * body: 00457ebc-00457ee0
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviSliderNeedle_Destroy(int *param_1,char param_2)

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


