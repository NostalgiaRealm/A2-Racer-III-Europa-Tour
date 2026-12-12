
/* ==== FUN_00413f78 @ 00413f78 ==== 
 * signature: undefined __register FUN_00413f78(int param_1)
 * body: 00413f78-00413fa2
 */

void FUN_00413f78(int param_1)

{
  int *piVar1;
  
  while (*(int **)(param_1 + 0x10) != (int *)0x0) {
    piVar1 = (int *)FUN_0040f280(*(int **)(param_1 + 0x10));
    FUN_00413ebc(param_1,(int)piVar1);
    (**(code **)(*piVar1 + -4))(piVar1,1);
  }
  return;
}


