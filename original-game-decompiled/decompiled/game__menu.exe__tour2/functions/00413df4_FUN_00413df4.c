
/* ==== FUN_00413df4 @ 00413df4 ==== 
 * signature: undefined __register FUN_00413df4(int param_1, int param_2, undefined4 param_3)
 * body: 00413df4-00413e3e
 */

void FUN_00413df4(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 4) != *(int *)(param_2 + 4))) {
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar1 = FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',param_3);
      *(undefined4 *)(param_1 + 0x14) = uVar1;
    }
    iVar2 = FUN_0040f1b0(*(int *)(param_1 + 0x14),param_2);
    if (iVar2 < 0) {
      FUN_0040f000(*(undefined4 **)(param_1 + 0x14),param_2);
      FUN_00413df4(param_2,param_1,extraout_ECX);
    }
  }
  return;
}


