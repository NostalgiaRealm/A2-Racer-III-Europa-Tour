
/* ==== unit_039_finalization @ 0044aed4 ==== 
 * signature: undefined __register unit_039_finalization(void)
 * body: 0044aed4-0044aef8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_039_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047586c = _DAT_0047586c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


