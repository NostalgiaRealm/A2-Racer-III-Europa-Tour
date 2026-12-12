
/* ==== FUN_00413e90 @ 00413e90 ==== 
 * signature: undefined __register FUN_00413e90(int param_1, int param_2, undefined4 param_3)
 * body: 00413e90-00413eba
 */

void FUN_00413e90(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',param_3);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  FUN_0040f010(*(undefined4 **)(param_1 + 0x10),param_2);
  *(int *)(param_2 + 4) = param_1;
  return;
}


