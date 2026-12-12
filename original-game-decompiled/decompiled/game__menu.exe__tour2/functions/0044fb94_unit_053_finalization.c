
/* ==== unit_053_finalization @ 0044fb94 ==== 
 * signature: undefined unit_053_finalization(void)
 * body: 0044fb94-0044fbb8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_053_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004758cc = _DAT_004758cc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


