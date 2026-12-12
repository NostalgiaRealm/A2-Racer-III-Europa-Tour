
/* ==== unit_071_finalization @ 0045b9f8 ==== 
 * signature: undefined __register unit_071_finalization(void)
 * body: 0045b9f8-0045ba1c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_071_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00475928 = _DAT_00475928 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


