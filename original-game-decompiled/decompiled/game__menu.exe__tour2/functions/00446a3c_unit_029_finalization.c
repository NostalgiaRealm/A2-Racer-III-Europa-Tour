
/* ==== unit_029_finalization @ 00446a3c ==== 
 * signature: undefined unit_029_finalization(void)
 * body: 00446a3c-00446a8d
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_029_finalization(void)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00475800 = _DAT_00475800 + 1;
  if (_DAT_00475800 == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_004739e8 != 0) {
      GlobalDeleteAtom(DAT_004739e8);
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    FUN_00404298((VARIANTARG *)&PTR_DAT_00473a14,&DAT_00401098,0xb);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


