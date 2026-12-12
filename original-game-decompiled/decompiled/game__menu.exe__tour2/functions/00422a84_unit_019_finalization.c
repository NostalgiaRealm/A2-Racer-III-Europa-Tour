
/* ==== unit_019_finalization @ 00422a84 ==== 
 * signature: undefined unit_019_finalization(void)
 * body: 00422a84-00422ab4
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_019_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047571c = _DAT_0047571c + 1;
  if (_DAT_0047571c == 0) {
    FUN_00402e70(DAT_00475720);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


