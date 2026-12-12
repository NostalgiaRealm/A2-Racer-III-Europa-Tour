
/* ==== unit_040_finalization @ 0046d360 ==== 
 * signature: undefined unit_040_finalization(void)
 * body: 0046d360-0046d384
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_040_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004759a8 = _DAT_004759a8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


