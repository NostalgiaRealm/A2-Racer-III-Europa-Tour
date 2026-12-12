
/* ==== TDaviGraphicSlider.Destroy @ 004581b8 ==== 
 * signature: undefined TDaviGraphicSlider.Destroy(void)
 * body: 004581b8-004581f2
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviGraphicSlider_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_00402e80((int *)piVar1[0x82]);
  FUN_00402e80((int *)piVar1[0x80]);
  TCustomControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


