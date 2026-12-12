
/* ==== unit_060_finalization @ 00454174 ==== 
 * signature: undefined unit_060_finalization(void)
 * body: 00454174-004541ce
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
  pcStack_c = thunk_FUN_004034e0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_004768ec = _DAT_004768ec + 1;
  if (_DAT_004768ec == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_004768f0 != (HMODULE)0x0) {
      FreeLibrary(DAT_004768f0);
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    FUN_0040427c(0x474b34,(int)&DAT_00452d70);
    FUN_0040427c(0x474b28,(int)&DAT_00452d70);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


