
/* ==== FUN_0041aee4 @ 0041aee4 ==== 
 * signature: undefined __register FUN_0041aee4(int * param_1)
 * body: 0041aee4-0041af02
 */

void FUN_0041aee4(int *param_1)

{
  if ((param_1 != (int *)0x0) && (param_1[1] = param_1[1] + -1, param_1[1] == 0)) {
    (**(code **)*param_1)();
    FUN_00402e80(param_1);
  }
  return;
}


