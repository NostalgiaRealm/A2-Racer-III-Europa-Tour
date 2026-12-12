
/* ==== FUN_0041a268 @ 0041a268 ==== 
 * signature: undefined __register FUN_0041a268(int param_1)
 * body: 0041a268-0041a28e
 */

void FUN_0041a268(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  FUN_0041aed4(*(int **)(param_1 + 0x18));
  iVar1 = FUN_00402e40((int *)&PTR_TMetafileImage_vmt_000_00415820,'\x01',extraout_ECX);
  *(int *)(param_1 + 0x18) = iVar1;
  FUN_0041aed0(iVar1);
  return;
}


