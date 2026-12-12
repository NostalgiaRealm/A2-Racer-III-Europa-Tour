
/* ==== unit_031_finalization @ 00448a34 ==== 
 * signature: undefined __register unit_031_finalization(void)
 * body: 00448a34-00448a6b
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_031_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047583c = _DAT_0047583c + 1;
  if (_DAT_0047583c == 0) {
    FUN_00402e70(DAT_00475844);
    DAT_00475844 = (int *)0x0;
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


