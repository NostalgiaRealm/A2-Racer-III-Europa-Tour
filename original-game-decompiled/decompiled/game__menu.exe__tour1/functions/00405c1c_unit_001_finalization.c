
/* ==== unit_001_finalization @ 00405c1c ==== 
 * signature: undefined __register unit_001_finalization(void)
 * body: 00405c1c-00405c79
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_001_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034e0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00476428 = _DAT_00476428 + 1;
  if (_DAT_00476428 == 0) {
    FUN_004054bc(&DAT_0047604c);
    FUN_004054bc(&DAT_00476218);
    FUN_00401adc();
    FUN_00404b04((VARIANTARG *)&DAT_00476410);
    FUN_00404b04((VARIANTARG *)&DAT_00476400);
    FUN_00404b04((VARIANTARG *)&DAT_004763f0);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


