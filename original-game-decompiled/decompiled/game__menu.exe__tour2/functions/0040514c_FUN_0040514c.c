
/* ==== FUN_0040514c @ 0040514c ==== 
 * signature: int * __register FUN_0040514c(int * param_1)
 * body: 0040514c-00405160
 */

int * FUN_0040514c(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar1 + 8))();
    param_1 = piVar1;
  }
  return param_1;
}


