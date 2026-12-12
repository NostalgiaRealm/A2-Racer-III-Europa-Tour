
/* ==== unit_032_finalization @ 004491e0 ==== 
 * signature: undefined unit_032_finalization(void)
 * body: 004491e0-0044921b
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_032_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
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


