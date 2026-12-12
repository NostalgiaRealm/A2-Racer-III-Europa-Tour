
/* ==== unit_056_finalization @ 00452798 ==== 
 * signature: undefined __register unit_056_finalization(void)
 * body: 00452798-004527bc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_056_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004758dc = _DAT_004758dc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


