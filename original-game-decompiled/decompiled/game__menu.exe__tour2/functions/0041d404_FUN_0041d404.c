
/* ==== FUN_0041d404 @ 0041d404 ==== 
 * signature: undefined __register FUN_0041d404(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041d404-0041d443;0041d45b-0041d476
 */

void FUN_0041d404(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = 0x41d41d;
  iVar1 = FUN_00402e40((int *)&PTR_TIconImage_vmt_000_00415aa0,'\x01',param_3);
  pcStack_1c = thunk_FUN_004032c8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *in_FS_OFFSET = uStack_20;
  uStack_18 = 0x41d463;
  FUN_0041aed0(iVar1);
  uStack_18 = 0x41d46b;
  FUN_0041aed4(*(int **)(param_1 + 0x18));
  *(int *)(param_1 + 0x18) = iVar1;
  return;
}


