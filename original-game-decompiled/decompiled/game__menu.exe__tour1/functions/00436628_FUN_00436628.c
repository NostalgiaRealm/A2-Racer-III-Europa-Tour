
/* ==== FUN_00436628 @ 00436628 ==== 
 * signature: undefined FUN_00436628(void)
 * body: 00436628-0043666d
 */

void FUN_00436628(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar2 = FUN_00436598(*(int *)(param_1 + 0x58));
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (iVar2 <= param_2) {
      param_2 = iVar2 + -1;
    }
    iVar2 = FUN_00436610(param_1);
    if (param_2 != iVar2) {
      piVar1 = *(int **)(param_1 + 0x58);
      FUN_0043692c(piVar1,param_1);
      FUN_00436734(piVar1,param_2,param_1);
    }
  }
  return;
}


