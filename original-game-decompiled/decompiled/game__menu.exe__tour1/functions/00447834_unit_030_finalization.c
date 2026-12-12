
/* ==== unit_030_finalization @ 00447834 ==== 
 * signature: undefined unit_030_finalization(void)
 * body: 00447834-0044786f
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_030_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034e0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00476838 = _DAT_00476838 + 1;
  if (_DAT_00476838 == 0) {
    FUN_004042a8((VARIANTARG *)&PTR_DAT_00474a98,&DAT_00401098,2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


