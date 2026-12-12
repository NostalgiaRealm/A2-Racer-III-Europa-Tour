
/* ==== unit_009_finalization @ 0040d468 ==== 
 * signature: undefined unit_009_finalization(void)
 * body: 0040d468-0040d4ad
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_009_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034e0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047660c = _DAT_0047660c + 1;
  if (_DAT_0047660c == 0) {
    FUN_00403a3c((int *)&PTR_DAT_004742e8);
    FUN_004042a8((VARIANTARG *)&PTR_s_False_004742e0,&DAT_00401098,2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


