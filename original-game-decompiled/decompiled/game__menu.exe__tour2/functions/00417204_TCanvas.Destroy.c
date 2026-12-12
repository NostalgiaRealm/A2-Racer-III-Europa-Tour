
/* ==== TCanvas.Destroy @ 00417204 ==== 
 * signature: undefined __register TCanvas.Destroy(int * param_1, char param_2)
 * body: 00417204-0041725e
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCanvas_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  FUN_0040f5ec(DAT_00475688,(int)piVar1);
  FUN_00417ad8(piVar1,0);
  FUN_00402e70((int *)piVar1[3]);
  FUN_00402e70((int *)piVar1[4]);
  FUN_00402e70((int *)piVar1[5]);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 0xd));
  TPersistent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


