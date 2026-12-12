
/* ==== unit_016_finalization @ 00431a44 ==== 
 * signature: undefined unit_016_finalization(void)
 * body: 00431a44-00431a8e
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_016_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034e0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00476730 = _DAT_00476730 + 1;
  if (_DAT_00476730 == 0) {
    FUN_00402e80(DAT_00476760);
    FUN_004318c0();
    FUN_004042a8((VARIANTARG *)&DAT_0047468c,"\x0e\x0eTIdentMapEntry\b",0x16);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


