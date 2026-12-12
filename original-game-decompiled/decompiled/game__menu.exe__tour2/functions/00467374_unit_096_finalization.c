
/* ==== unit_096_finalization @ 00467374 ==== 
 * signature: undefined unit_096_finalization(void)
 * body: 00467374-00467398
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_096_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047598c = _DAT_0047598c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


