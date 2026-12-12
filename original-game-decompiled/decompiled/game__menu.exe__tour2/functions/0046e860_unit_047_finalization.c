
/* ==== unit_047_finalization @ 0046e860 ==== 
 * signature: undefined unit_047_finalization(void)
 * body: 0046e860-0046e8c5
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_047_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00475b90 = _DAT_00475b90 + 1;
  if (_DAT_00475b90 == 0) {
    FUN_00404298((VARIANTARG *)&DAT_00475b74,&DAT_00401098,7);
    FUN_00404298((VARIANTARG *)&DAT_00475b58,&DAT_00401098,7);
    FUN_00404298((VARIANTARG *)&DAT_00475a04,&DAT_00401098,0x55);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


