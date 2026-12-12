
/* ==== unit_065_finalization @ 0045994c ==== 
 * signature: undefined __register unit_065_finalization(void)
 * body: 0045994c-00459987
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_065_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034e0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047690c = _DAT_0047690c + 1;
  if (_DAT_0047690c == 0) {
    FUN_004042a8((VARIANTARG *)&PTR_DAT_00474be0,&DAT_00401098,7);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


