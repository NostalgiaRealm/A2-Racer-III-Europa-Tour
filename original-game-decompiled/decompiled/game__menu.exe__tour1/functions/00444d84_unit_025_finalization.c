
/* ==== unit_025_finalization @ 00444d84 ==== 
 * signature: undefined unit_025_finalization(void)
 * body: 00444d84-00444dcc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_025_finalization(void)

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
  _DAT_004767b8 = _DAT_004767b8 + 1;
  if (_DAT_004767b8 == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_004767ac != 0) {
      FUN_0043aa04();
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    if (DAT_004767e8 != (HANDLE)0x0) {
      CloseHandle(DAT_004767e8);
    }
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


