
/* ==== FUN_0042fcf0 @ 0042fcf0 ==== 
 * signature: undefined __register FUN_0042fcf0(int * param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 0042fcf0-0042fd36
 */

void FUN_0042fcf0(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint local_8;
  
  local_8 = param_3;
  FUN_00403a2c(param_1);
  (**(code **)(**(int **)(param_4 + -4) + 4))(*(int **)(param_4 + -4),&local_8,4);
  if (0 < (int)local_8) {
    FUN_00403f7c(param_1,local_8);
    (**(code **)(**(int **)(param_4 + -4) + 4))(*(int **)(param_4 + -4),*param_1,local_8);
  }
  return;
}


