
/* ==== FUN_004321a4 @ 004321a4 ==== 
 * signature: undefined __register FUN_004321a4(int param_1, int param_2)
 * body: 004321a4-004321d6
 */

void FUN_004321a4(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_004336d0(*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x28));
  }
  *(int *)(param_1 + 0x2c) = param_2;
  if (param_2 != 0) {
    FUN_00433714(param_2,*(int *)(param_1 + 0x28));
    FUN_00413e04(*(int *)(param_1 + 0x2c),param_1,extraout_ECX);
  }
  return;
}


