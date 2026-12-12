
/* ==== FUN_0041a278 @ 0041a278 ==== 
 * signature: undefined __register FUN_0041a278(int param_1)
 * body: 0041a278-0041a29e
 */

void FUN_0041a278(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  FUN_0041aee4(*(int **)(param_1 + 0x18));
  iVar1 = FUN_00402e50((int *)&PTR_TMetafileImage_vmt_000_00415830,'\x01',extraout_ECX);
  *(int *)(param_1 + 0x18) = iVar1;
  FUN_0041aee0(iVar1);
  return;
}


