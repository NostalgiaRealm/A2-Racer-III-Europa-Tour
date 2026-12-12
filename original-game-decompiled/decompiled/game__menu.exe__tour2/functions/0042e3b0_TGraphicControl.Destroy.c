
/* ==== TGraphicControl.Destroy @ 0042e3b0 ==== 
 * signature: undefined __register TGraphicControl.Destroy(int * param_1, char param_2)
 * body: 0042e3b0-0042e3ee
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TGraphicControl_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  if (piVar1 == DAT_0047373c) {
    FUN_00424af0((int *)0x0);
  }
  FUN_00402e70((int *)piVar1[0x45]);
  TControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


