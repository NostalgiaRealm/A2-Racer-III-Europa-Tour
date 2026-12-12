
/* ==== TCustomActionList.Destroy @ 004320dc ==== 
 * signature: undefined TCustomActionList.Destroy(void)
 * body: 004320dc-00432129
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomActionList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_00402e80((int *)piVar1[10]);
  while (0 < ((int *)piVar1[9])[2]) {
    piVar2 = (int *)FUN_0040f280((int *)piVar1[9]);
    FUN_00402e80(piVar2);
  }
  FUN_00402e80((int *)piVar1[9]);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


