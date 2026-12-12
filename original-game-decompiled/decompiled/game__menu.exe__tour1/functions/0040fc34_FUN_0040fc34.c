
/* ==== FUN_0040fc34 @ 0040fc34 ==== 
 * signature: undefined __register FUN_0040fc34(int * param_1)
 * body: 0040fc34-0040fc4a
 */

void FUN_0040fc34(int *param_1)

{
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,1);
  }
  param_1[1] = param_1[1] + 1;
  return;
}


