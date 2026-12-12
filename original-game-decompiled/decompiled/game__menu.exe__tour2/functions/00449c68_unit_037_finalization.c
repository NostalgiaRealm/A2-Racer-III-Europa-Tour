
/* ==== unit_037_finalization @ 00449c68 ==== 
 * signature: undefined unit_037_finalization(void)
 * body: 00449c68-00449ca2
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_037_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00475864 = _DAT_00475864 + 1;
  if (_DAT_00475864 == 0) {
    FUN_0040514c((int *)&DAT_00475860);
    FUN_0040514c(&DAT_0047585c);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


