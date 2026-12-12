
/* ==== FUN_0040fc24 @ 0040fc24 ==== 
 * signature: undefined __register FUN_0040fc24(int * param_1)
 * body: 0040fc24-0040fc3a
 */

void FUN_0040fc24(int *param_1)

{
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,1);
  }
  param_1[1] = param_1[1] + 1;
  return;
}


