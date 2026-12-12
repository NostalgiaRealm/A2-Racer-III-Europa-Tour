
/* ==== TDaviGraphicButton.Destroy @ 0044ab0c ==== 
 * signature: undefined __register TDaviGraphicButton.Destroy(int * param_1, char param_2)
 * body: 0044ab0c-0044ab4c
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviGraphicButton_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_00402e80((int *)piVar1[0x7e]);
  TDaviGraphicButton_set_Definition((int)piVar1,0);
  piVar1[0x83] = 0;
  TWinControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


