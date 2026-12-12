
/* ==== unit_034_finalization @ 00449390 ==== 
 * signature: undefined __register unit_034_finalization(void)
 * body: 00449390-004493b4
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_034_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00476850 = _DAT_00476850 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


