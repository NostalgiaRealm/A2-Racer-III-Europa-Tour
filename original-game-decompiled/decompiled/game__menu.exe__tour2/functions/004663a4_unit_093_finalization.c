
/* ==== unit_093_finalization @ 004663a4 ==== 
 * signature: undefined unit_093_finalization(void)
 * body: 004663a4-004663c8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_093_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00475980 = _DAT_00475980 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


