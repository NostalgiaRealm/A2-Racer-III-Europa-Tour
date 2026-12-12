
/* ==== unit_004_finalization @ 00406a38 ==== 
 * signature: undefined unit_004_finalization(void)
 * body: 00406a38-00406a5c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_004_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004754e8 = _DAT_004754e8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


