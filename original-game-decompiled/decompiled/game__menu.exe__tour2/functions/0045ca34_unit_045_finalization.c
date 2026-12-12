
/* ==== unit_045_finalization @ 0045ca34 ==== 
 * signature: undefined __register unit_045_finalization(void)
 * body: 0045ca34-0045ca58
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_045_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00475930 = _DAT_00475930 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


