
/* ==== unit_072_finalization @ 0045c52c ==== 
 * signature: undefined unit_072_finalization(void)
 * body: 0045c52c-0045c567
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_072_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047592c = _DAT_0047592c + 1;
  if (_DAT_0047592c == 0) {
    FUN_00404298((VARIANTARG *)&PTR_DAT_00473c18,&DAT_00401098,7);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


