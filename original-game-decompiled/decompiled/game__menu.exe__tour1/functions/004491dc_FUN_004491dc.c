
/* ==== FUN_004491dc @ 004491dc ==== 
 * signature: undefined FUN_004491dc(void)
 * body: 004491dc-004491df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004491dc(uint *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034e0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00476848 = _DAT_00476848 + 1;
  if (_DAT_00476848 == 0) {
    FUN_004042a8((VARIANTARG *)&PTR_DAT_00474aa0,&DAT_00401098,2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


