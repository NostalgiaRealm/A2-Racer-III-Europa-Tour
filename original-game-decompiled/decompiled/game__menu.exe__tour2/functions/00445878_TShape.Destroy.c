
/* ==== TShape.Destroy @ 00445878 ==== 
 * signature: undefined TShape.Destroy(void)
 * body: 00445878-004458b2
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TShape_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  FUN_00402e70((int *)piVar1[0x46]);
  FUN_00402e70((int *)piVar1[0x47]);
  TGraphicControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


