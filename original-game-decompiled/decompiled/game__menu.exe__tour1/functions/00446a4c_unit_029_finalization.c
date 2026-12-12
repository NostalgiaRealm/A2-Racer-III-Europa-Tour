
/* ==== unit_029_finalization @ 00446a4c ==== 
 * signature: undefined unit_029_finalization(void)
 * body: 00446a4c-00446a9d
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
  pcStack_c = thunk_FUN_004034e0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00476800 = _DAT_00476800 + 1;
  if (_DAT_00476800 == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_004749e8 != 0) {
      GlobalDeleteAtom(DAT_004749e8);
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    FUN_004042a8((VARIANTARG *)&PTR_DAT_00474a14,&DAT_00401098,0xb);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


