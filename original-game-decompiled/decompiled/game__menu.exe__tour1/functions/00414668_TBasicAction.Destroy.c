
/* ==== TBasicAction.Destroy @ 00414668 ==== 
 * signature: undefined __register TBasicAction.Destroy(int * param_1, char param_2)
 * body: 00414668-004146b1
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TBasicAction_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  while (0 < ((int *)piVar1[0xf])[2]) {
    iVar2 = FUN_0040f280((int *)piVar1[0xf]);
    FUN_0041476c((int)piVar1,iVar2);
  }
  FUN_00402e80((int *)piVar1[0xf]);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


