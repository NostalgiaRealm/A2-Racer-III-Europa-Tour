
/* ==== unit_067_finalization @ 0045a610 ==== 
 * signature: undefined unit_067_finalization(void)
 * body: 0045a610-0045a64b
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_067_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00475914 = _DAT_00475914 + 1;
  if (_DAT_00475914 == 0) {
    FUN_00404298((VARIANTARG *)&PTR_DAT_00473bfc,&DAT_00401098,7);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


