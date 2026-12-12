
/* ==== unit_085_finalization @ 00462790 ==== 
 * signature: undefined __register unit_085_finalization(void)
 * body: 00462790-004627b4
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_085_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00476964 = _DAT_00476964 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


