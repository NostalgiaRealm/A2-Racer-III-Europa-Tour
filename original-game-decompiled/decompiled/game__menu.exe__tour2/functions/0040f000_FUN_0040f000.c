
/* ==== FUN_0040f000 @ 0040f000 ==== 
 * signature: int __register FUN_0040f000(undefined4 * param_1, undefined4 param_2)
 * body: 0040f000-0040f023
 */

int FUN_0040f000(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = param_1[2];
  if (iVar1 == param_1[3]) {
    (**(code **)*param_1)();
  }
  *(undefined4 *)(param_1[1] + iVar1 * 4) = param_2;
  param_1[2] = param_1[2] + 1;
  return iVar1;
}


