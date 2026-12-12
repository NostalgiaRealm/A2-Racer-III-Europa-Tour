
/* ==== TList.Destroy @ 0040efe4 ==== 
 * signature: undefined __register TList.Destroy(int * param_1, char param_2)
 * body: 0040efe4-0040f00c
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_0040305c(piVar1,extraout_EDX,extraout_ECX);
  if ('\0' < (char)extraout_EDX) {
    FUN_004031bc(piVar1);
  }
  return;
}


