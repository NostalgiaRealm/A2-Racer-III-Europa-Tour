
/* ==== FUN_00448158 @ 00448158 ==== 
 * signature: undefined __register FUN_00448158(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00448158-00448195
 */

void FUN_00448158(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(uint *)(param_1 + 8) + 8);
  if (SBORROW4(iVar2,1)) {
    thunk_FUN_00402738(*(uint *)(param_1 + 8));
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      piVar1 = (int *)FUN_00447ea8(param_1,iVar3);
      FUN_00402e80(piVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
      param_3 = extraout_ECX_00;
      param_2 = extraout_EDX_00;
    } while (iVar2 != 0);
  }
  FUN_0040305c(*(int **)(param_1 + 8),param_2,param_3);
  return;
}


