
/* ==== unit_098_finalization @ 004687d8 ==== 
 * signature: undefined __register unit_098_finalization(void)
 * body: 004687d8-004687fc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_098_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00476994 = _DAT_00476994 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


