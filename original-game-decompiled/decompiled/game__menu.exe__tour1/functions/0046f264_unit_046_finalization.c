
/* ==== unit_046_finalization @ 0046f264 ==== 
 * signature: undefined unit_046_finalization(void)
 * body: 0046f264-0046f2ab
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_046_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034e0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_004769ac = _DAT_004769ac + 1;
  if (_DAT_004769ac == 0) {
    FUN_00402e80(DAT_004769b0);
    DAT_004769b0 = (int *)0x0;
    FUN_0040427c(0x4769b4,(int)FUN_0046e254);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


