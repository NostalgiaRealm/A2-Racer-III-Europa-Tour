
/* ==== unit_038_finalization @ 0044a658 ==== 
 * signature: undefined unit_038_finalization(void)
 * body: 0044a658-0044a67c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_038_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00476868 = _DAT_00476868 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


