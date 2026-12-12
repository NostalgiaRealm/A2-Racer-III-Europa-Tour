
/* ==== unit_102_finalization @ 00472074 ==== 
 * signature: undefined unit_102_finalization(void)
 * body: 00472074-00472098
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_102_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00476ba0 = _DAT_00476ba0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


