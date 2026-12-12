
/* ==== unit_051_finalization @ 0044f270 ==== 
 * signature: undefined unit_051_finalization(void)
 * body: 0044f270-0044f29b
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_051_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00475894 = _DAT_00475894 + 1;
  if (_DAT_00475894 == 0) {
    FUN_0044f1d8();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


