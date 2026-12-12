
/* ==== FUN_00413e80 @ 00413e80 ==== 
 * signature: undefined __register FUN_00413e80(int param_1, int param_2, undefined4 param_3)
 * body: 00413e80-00413eaa
 */

void FUN_00413e80(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',param_3);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  FUN_0040f000(*(undefined4 **)(param_1 + 0x10),param_2);
  *(int *)(param_2 + 4) = param_1;
  return;
}


