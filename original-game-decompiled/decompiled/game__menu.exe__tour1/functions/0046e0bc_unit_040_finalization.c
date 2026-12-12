
/* ==== unit_040_finalization @ 0046e0bc ==== 
 * signature: undefined unit_040_finalization(void)
 * body: 0046e0bc-0046e0e0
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
  _DAT_004769a8 = _DAT_004769a8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


