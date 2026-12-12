
/* ==== FUN_0045a6c4 @ 0045a6c4 ==== 
 * signature: undefined __register FUN_0045a6c4(uint param_1, int param_2, int * param_3)
 * body: 0045a6c4-0045a6f1
 */

void FUN_0045a6c4(uint param_1,int param_2,int *param_3)

{
  uint uVar1;
  
  uVar1 = FUN_0045a6f4(param_1,param_2);
  if (99 < uVar1) {
    uVar1 = thunk_FUN_00402738(uVar1);
  }
  FUN_00403ad4(param_3,*(int *)(param_1 + 0x358 + uVar1 * 4));
  return;
}


