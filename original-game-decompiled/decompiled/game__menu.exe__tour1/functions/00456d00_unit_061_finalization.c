
/* ==== unit_061_finalization @ 00456d00 ==== 
 * signature: undefined __register unit_061_finalization(void)
 * body: 00456d00-00456d24
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_061_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004768f8 = _DAT_004768f8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


