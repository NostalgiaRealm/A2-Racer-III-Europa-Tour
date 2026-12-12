
/* ==== unit_009_finalization @ 0040d458 ==== 
 * signature: undefined unit_009_finalization(void)
 * body: 0040d458-0040d49d
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_009_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047560c = _DAT_0047560c + 1;
  if (_DAT_0047560c == 0) {
    FUN_00403a2c((int *)&PTR_DAT_004732e8);
    FUN_00404298((VARIANTARG *)&PTR_s_False_004732e0,&DAT_00401098,2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


