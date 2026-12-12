
/* ==== unit_084_finalization @ 00460ce0 ==== 
 * signature: undefined __register unit_084_finalization(void)
 * body: 00460ce0-00460d04
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_084_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00475960 = _DAT_00475960 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


