
/* ==== unit_018_finalization @ 00422a4c ==== 
 * signature: undefined unit_018_finalization(void)
 * body: 00422a4c-00422a70
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_018_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00475714 = _DAT_00475714 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


