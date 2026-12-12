
/* ==== FUN_0041aed4 @ 0041aed4 ==== 
 * signature: undefined __register FUN_0041aed4(int * param_1)
 * body: 0041aed4-0041aef2
 */

void FUN_0041aed4(int *param_1)

{
  if ((param_1 != (int *)0x0) && (param_1[1] = param_1[1] + -1, param_1[1] == 0)) {
    (**(code **)*param_1)();
    FUN_00402e70(param_1);
  }
  return;
}


