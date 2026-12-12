
/* ==== TDaviGraphicScrollbar.Destroy @ 004507dc ==== 
 * signature: undefined TDaviGraphicScrollbar.Destroy(void)
 * body: 004507dc-00450816
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviGraphicScrollbar_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  FUN_00402e70((int *)piVar1[0x82]);
  FUN_00402e70((int *)piVar1[0x80]);
  TCustomControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


