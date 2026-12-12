
/* ==== unit_081_finalization @ 0045fb54 ==== 
 * signature: undefined unit_081_finalization(void)
 * body: 0045fb54-0045fb78
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_081_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00475954 = _DAT_00475954 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


