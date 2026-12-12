
/* ==== unit_060_finalization @ 00453ce0 ==== 
 * signature: undefined unit_060_finalization(void)
 * body: 00453ce0-00453d3a
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_060_finalization(void)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_004758ec = _DAT_004758ec + 1;
  if (_DAT_004758ec == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_004758f0 != (HMODULE)0x0) {
      FreeLibrary(DAT_004758f0);
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    FUN_0040426c(0x473b34,(int)&DAT_004528dc);
    FUN_0040426c(0x473b28,(int)&DAT_004528dc);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


