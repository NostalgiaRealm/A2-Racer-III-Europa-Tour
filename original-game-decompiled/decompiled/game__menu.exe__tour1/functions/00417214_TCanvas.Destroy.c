
/* ==== TCanvas.Destroy @ 00417214 ==== 
 * signature: undefined __register TCanvas.Destroy(int * param_1, char param_2)
 * body: 00417214-0041726e
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCanvas_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_0040f5fc(DAT_00476688,(int)piVar1);
  FUN_00417ae8(piVar1,0);
  FUN_00402e80((int *)piVar1[3]);
  FUN_00402e80((int *)piVar1[4]);
  FUN_00402e80((int *)piVar1[5]);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 0xd));
  TPersistent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


