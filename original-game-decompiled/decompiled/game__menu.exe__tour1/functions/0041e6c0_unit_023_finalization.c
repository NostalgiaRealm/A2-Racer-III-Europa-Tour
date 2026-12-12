
/* ==== unit_023_finalization @ 0041e6c0 ==== 
 * signature: undefined unit_023_finalization(void)
 * body: 0041e6c0-0041e6f0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_023_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034e0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_004766dc = _DAT_004766dc + 1;
  if (_DAT_004766dc == 0) {
    FUN_00402e80(DAT_004745fc);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


