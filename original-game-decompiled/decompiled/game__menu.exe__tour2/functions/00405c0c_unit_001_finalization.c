
/* ==== unit_001_finalization @ 00405c0c ==== 
 * signature: undefined __register unit_001_finalization(void)
 * body: 00405c0c-00405c69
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
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00475428 = _DAT_00475428 + 1;
  if (_DAT_00475428 == 0) {
    FUN_004054ac(&DAT_0047504c);
    FUN_004054ac(&DAT_00475218);
    FUN_00401adc();
    FUN_00404af4((VARIANTARG *)&DAT_00475410);
    FUN_00404af4((VARIANTARG *)&DAT_00475400);
    FUN_00404af4((VARIANTARG *)&DAT_004753f0);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


