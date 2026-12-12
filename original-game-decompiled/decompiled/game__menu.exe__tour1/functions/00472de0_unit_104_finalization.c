
/* ==== unit_104_finalization @ 00472de0 ==== 
 * signature: undefined unit_104_finalization(void)
 * body: 00472de0-00472dfe
 * note: Name source: Delphi unit init table
 */

/* Name source: Delphi unit init table */

void unit_104_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  *in_FS_OFFSET = uVar1;
  return;
}


