
/* ==== unit_014_finalization @ 0041e4f8 ==== 
 * signature: undefined __register unit_014_finalization(void)
 * body: 0041e4f8-0041e51c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_014_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004756d0 = _DAT_004756d0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


