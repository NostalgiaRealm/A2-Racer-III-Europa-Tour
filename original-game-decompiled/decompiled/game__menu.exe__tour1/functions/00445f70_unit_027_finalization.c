
/* ==== unit_027_finalization @ 00445f70 ==== 
 * signature: undefined unit_027_finalization(void)
 * body: 00445f70-00445f94
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_027_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004767fc = _DAT_004767fc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


