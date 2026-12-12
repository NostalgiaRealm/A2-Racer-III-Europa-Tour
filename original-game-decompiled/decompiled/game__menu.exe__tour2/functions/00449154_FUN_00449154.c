
/* ==== FUN_00449154 @ 00449154 ==== 
 * signature: undefined FUN_00449154(void)
 * body: 00449154-00449157
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00449154(uint *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00475848 = _DAT_00475848 + 1;
  if (_DAT_00475848 == 0) {
    FUN_00404298((VARIANTARG *)&PTR_DAT_00473aa0,&DAT_00401098,2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


