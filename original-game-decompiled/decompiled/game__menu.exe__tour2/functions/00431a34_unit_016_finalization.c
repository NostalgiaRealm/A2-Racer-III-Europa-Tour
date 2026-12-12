
/* ==== unit_016_finalization @ 00431a34 ==== 
 * signature: undefined unit_016_finalization(void)
 * body: 00431a34-00431a7e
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
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00475730 = _DAT_00475730 + 1;
  if (_DAT_00475730 == 0) {
    FUN_00402e70(DAT_00475760);
    FUN_004318b0();
    FUN_00404298((VARIANTARG *)&DAT_0047368c,"\x0e\x0eTIdentMapEntry\b",0x16);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


