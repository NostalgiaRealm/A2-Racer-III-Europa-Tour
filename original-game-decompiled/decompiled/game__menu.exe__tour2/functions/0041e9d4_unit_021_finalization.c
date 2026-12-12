
/* ==== unit_021_finalization @ 0041e9d4 ==== 
 * signature: undefined unit_021_finalization(void)
 * body: 0041e9d4-0041e9f8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_021_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00475700 = _DAT_00475700 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


