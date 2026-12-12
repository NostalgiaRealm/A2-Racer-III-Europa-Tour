
/* ==== unit_015_finalization @ 004384bc ==== 
 * signature: undefined unit_015_finalization(void)
 * body: 004384bc-0043850b
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_015_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_004757a0 = _DAT_004757a0 + 1;
  if (_DAT_004757a0 == 0) {
    FUN_00402e70(DAT_004757a8);
    FUN_00402e70(DAT_004757a4);
    FUN_00404298((VARIANTARG *)&DAT_004737c8,&DAT_00401098,0x12);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


