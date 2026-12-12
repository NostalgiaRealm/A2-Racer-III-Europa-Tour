
/* ==== FUN_00448114 @ 00448114 ==== 
 * signature: undefined __register FUN_00448114(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00448114-00448148
 */

void FUN_00448114(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 8);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      piVar1 = (int *)FUN_00447e7c(param_1,iVar3);
      FUN_00402e70(piVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
      param_3 = extraout_ECX;
      param_2 = extraout_EDX;
    } while (iVar2 != 0);
  }
  FUN_0040304c(*(int **)(param_1 + 8),param_2,param_3);
  return;
}


