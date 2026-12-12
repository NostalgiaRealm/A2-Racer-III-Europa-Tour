
/* ==== FUN_0044e5b8 @ 0044e5b8 ==== 
 * signature: undefined __register FUN_0044e5b8(int param_1)
 * body: 0044e5b8-0044e60a
 */

void FUN_0044e5b8(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(uint *)(param_1 + 0x120) + 8);
  iVar3 = iVar1 + -1;
  if (SBORROW4(iVar1,1)) {
    thunk_FUN_00402738(*(uint *)(param_1 + 0x120));
  }
  if (-1 < iVar3) {
    do {
      piVar2 = (int *)FUN_0040f128(*(int **)(param_1 + 0x120),iVar3);
      (**(code **)(*(int *)piVar2[1] + 0x48))();
      FUN_0040f04c(*(int **)(param_1 + 0x120),iVar3);
      FUN_00402e80(piVar2);
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  return;
}


