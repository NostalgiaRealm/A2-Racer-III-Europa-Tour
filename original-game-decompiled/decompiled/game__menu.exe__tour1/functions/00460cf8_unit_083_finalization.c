
/* ==== unit_083_finalization @ 00460cf8 ==== 
 * signature: undefined unit_083_finalization(void)
 * body: 00460cf8-00460d1c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_083_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047695c = _DAT_0047695c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


