
/* ==== unit_055_finalization @ 00452720 ==== 
 * signature: undefined unit_055_finalization(void)
 * body: 00452720-00452744
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_055_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004768d8 = _DAT_004768d8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


