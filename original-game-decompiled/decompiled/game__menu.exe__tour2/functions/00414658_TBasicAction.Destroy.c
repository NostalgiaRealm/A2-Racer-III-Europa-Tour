
/* ==== TBasicAction.Destroy @ 00414658 ==== 
 * signature: undefined __register TBasicAction.Destroy(int * param_1, char param_2)
 * body: 00414658-004146a1
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TBasicAction_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  while (0 < ((int *)piVar1[0xf])[2]) {
    iVar2 = FUN_0040f270((int *)piVar1[0xf]);
    FUN_0041475c((int)piVar1,iVar2);
  }
  FUN_00402e70((int *)piVar1[0xf]);
  if ('\0' < (char)extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


