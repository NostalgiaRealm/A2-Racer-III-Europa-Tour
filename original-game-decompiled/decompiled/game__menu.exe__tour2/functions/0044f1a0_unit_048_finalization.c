
/* ==== unit_048_finalization @ 0044f1a0 ==== 
 * signature: undefined unit_048_finalization(void)
 * body: 0044f1a0-0044f1c4
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_048_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00475890 = _DAT_00475890 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


