
/* ==== unit_024_finalization @ 0041e640 ==== 
 * signature: undefined __register unit_024_finalization(void)
 * body: 0041e640-0041e664
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_024_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004756d4 = _DAT_004756d4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


