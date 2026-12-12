
/* ==== unit_005_finalization @ 0040cbd0 ==== 
 * signature: undefined unit_005_finalization(void)
 * body: 0040cbd0-0040cbf4
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_005_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00475604 = _DAT_00475604 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


