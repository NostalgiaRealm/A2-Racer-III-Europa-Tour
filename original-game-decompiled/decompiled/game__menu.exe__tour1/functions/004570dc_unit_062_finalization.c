
/* ==== unit_062_finalization @ 004570dc ==== 
 * signature: undefined unit_062_finalization(void)
 * body: 004570dc-00457100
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
  _DAT_004768fc = _DAT_004768fc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


