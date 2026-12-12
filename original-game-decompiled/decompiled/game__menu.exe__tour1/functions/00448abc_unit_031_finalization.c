
/* ==== unit_031_finalization @ 00448abc ==== 
 * signature: undefined __register unit_031_finalization(void)
 * body: 00448abc-00448af3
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
  pcStack_c = thunk_FUN_004034e0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047683c = _DAT_0047683c + 1;
  if (_DAT_0047683c == 0) {
    FUN_00402e80(DAT_00476844);
    DAT_00476844 = (int *)0x0;
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


