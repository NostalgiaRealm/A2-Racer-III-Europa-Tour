
/* ==== unit_097_finalization @ 004683a0 ==== 
 * signature: undefined unit_097_finalization(void)
 * body: 004683a0-004683c4
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_097_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00476990 = _DAT_00476990 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


