
/* ==== unit_000_finalization @ 00405eb8 ==== 
 * signature: undefined unit_000_finalization(void)
 * body: 00405eb8-00405edc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_000_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004764dc = _DAT_004764dc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


