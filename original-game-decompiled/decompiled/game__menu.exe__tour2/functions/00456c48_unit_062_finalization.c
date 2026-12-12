
/* ==== unit_062_finalization @ 00456c48 ==== 
 * signature: undefined unit_062_finalization(void)
 * body: 00456c48-00456c6c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_062_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004758fc = _DAT_004758fc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


