
/* ==== unit_003_finalization @ 0041e4b8 ==== 
 * signature: undefined unit_003_finalization(void)
 * body: 0041e4b8-0041e4dc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_003_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004756bc = _DAT_004756bc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


