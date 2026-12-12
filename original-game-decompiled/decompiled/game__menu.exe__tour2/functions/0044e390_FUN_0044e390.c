
/* ==== FUN_0044e390 @ 0044e390 ==== 
 * signature: undefined __register FUN_0044e390(int param_1, undefined4 param_2, uint param_3)
 * body: 0044e390-0044e3e2
 */

void FUN_0044e390(int param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x120) + 8) + -1;
  if (-1 < iVar2) {
    do {
      piVar1 = (int *)FUN_0040f118(*(int **)(param_1 + 0x120),iVar2);
      (**(code **)(*(int *)piVar1[1] + 0x24))();
      if ((param_3 & 1) == 0) {
        FUN_0040f03c(*(int **)(param_1 + 0x120),iVar2);
        FUN_00402e70(piVar1);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  return;
}


