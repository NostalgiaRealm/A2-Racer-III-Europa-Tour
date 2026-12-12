
/* ==== unit_028_finalization @ 00445f28 ==== 
 * signature: undefined unit_028_finalization(void)
 * body: 00445f28-00445f4c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_028_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004757f8 = _DAT_004757f8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


