
/* ==== unit_089_finalization @ 00463340 ==== 
 * signature: undefined unit_089_finalization(void)
 * body: 00463340-00463364
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_089_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00475970 = _DAT_00475970 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


