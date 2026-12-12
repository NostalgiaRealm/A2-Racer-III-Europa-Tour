
/* ==== unit_037_finalization @ 00449d38 ==== 
 * signature: undefined unit_037_finalization(void)
 * body: 00449d38-00449d72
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
  pcStack_c = thunk_FUN_004034e0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00476864 = _DAT_00476864 + 1;
  if (_DAT_00476864 == 0) {
    FUN_0040515c((int *)&DAT_00476860);
    FUN_0040515c(&DAT_0047685c);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


