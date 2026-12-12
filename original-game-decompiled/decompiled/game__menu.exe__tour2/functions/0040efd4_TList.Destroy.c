
/* ==== TList.Destroy @ 0040efd4 ==== 
 * signature: undefined __register TList.Destroy(int * param_1, char param_2)
 * body: 0040efd4-0040effc
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  FUN_0040304c(piVar1,extraout_EDX,extraout_ECX);
  if ('\0' < (char)extraout_EDX) {
    FUN_004031ac(piVar1);
  }
  return;
}


