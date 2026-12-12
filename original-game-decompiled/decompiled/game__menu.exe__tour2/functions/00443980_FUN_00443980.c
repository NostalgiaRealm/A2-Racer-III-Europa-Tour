
/* ==== FUN_00443980 @ 00443980 ==== 
 * signature: undefined4 __register FUN_00443980(int param_1, undefined4 param_2)
 * body: 00443980-004439ae
 */

undefined4 FUN_00443980(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(param_1 + 0x6c);
  if (piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar1 + 200))(piVar1,param_2);
    if (cVar2 != '\0') {
      FUN_0044470c(param_1);
    }
  }
  return 0;
}


