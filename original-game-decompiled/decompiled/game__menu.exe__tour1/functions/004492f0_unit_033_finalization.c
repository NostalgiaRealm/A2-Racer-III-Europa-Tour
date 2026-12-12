
/* ==== unit_033_finalization @ 004492f0 ==== 
 * signature: undefined unit_033_finalization(void)
 * body: 004492f0-00449353
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_033_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034e0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047684c = _DAT_0047684c + 1;
  if (_DAT_0047684c == 0) {
    FUN_00402e80(DAT_00474aac);
    FUN_00402e80(DAT_00474aa8);
    FUN_00402e80(DAT_00474ae0);
    FUN_00402e80(DAT_00474ab0);
    FUN_004042a8((VARIANTARG *)&PTR_s_mrNone_00474ab4,&DAT_00401098,0xb);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


