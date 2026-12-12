
/* ==== FUN_0041d298 @ 0041d298 ==== 
 * signature: undefined __register FUN_0041d298(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041d298-0041d324;0041d33c-0041d348
 */

void FUN_0041d298(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  HICON pHVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 local_e;
  int *local_8;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(int *)(iVar1 + 0xc) == 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      puStack_20 = (undefined1 *)0x41d2bb;
      FUN_00417dcc();
      param_3 = extraout_ECX;
    }
    puStack_20 = (undefined1 *)0x41d2c7;
    local_8 = (int *)FUN_00402e40((int *)&PTR_TMemoryStream_vmt_000_0040e0e8,'\x01',param_3);
    pcStack_24 = thunk_FUN_004032c8;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    puStack_20 = &stack0xfffffffc;
    iVar2 = FUN_0041d208(param_1);
    if (iVar2 == DAT_00475648) {
      FUN_00402b88(&local_e,6,0);
      FUN_00410fb8(local_8,&local_e,6);
    }
    else {
      pHVar3 = (HICON)FUN_0041d208(param_1);
      FUN_00418dec(local_8,pHVar3,'\0');
    }
    *in_FS_OFFSET = uStack_28;
    *(int **)(iVar1 + 0xc) = local_8;
  }
  return;
}


