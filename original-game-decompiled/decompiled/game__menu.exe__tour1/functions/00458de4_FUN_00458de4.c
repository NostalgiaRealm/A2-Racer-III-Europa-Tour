
/* ==== FUN_00458de4 @ 00458de4 ==== 
 * signature: undefined __register FUN_00458de4(uint param_1, int param_2, int * param_3)
 * body: 00458de4-00458e11
 */

void FUN_00458de4(uint param_1,int param_2,int *param_3)

{
  uint uVar1;
  
  uVar1 = FUN_00458da8(param_1,param_2);
  if (99 < uVar1) {
    uVar1 = thunk_FUN_00402738(uVar1);
  }
  FUN_00403ad4(param_3,*(int *)(param_1 + 0x4b4 + uVar1 * 4));
  return;
}


