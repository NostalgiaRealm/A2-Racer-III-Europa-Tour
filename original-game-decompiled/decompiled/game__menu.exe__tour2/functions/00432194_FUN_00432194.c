
/* ==== FUN_00432194 @ 00432194 ==== 
 * signature: undefined __register FUN_00432194(int param_1, int param_2)
 * body: 00432194-004321c6
 */

void FUN_00432194(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_004336c0(*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x28));
  }
  *(int *)(param_1 + 0x2c) = param_2;
  if (param_2 != 0) {
    FUN_00433704(param_2,*(int *)(param_1 + 0x28));
    FUN_00413df4(*(int *)(param_1 + 0x2c),param_1,extraout_ECX);
  }
  return;
}


