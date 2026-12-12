
/* ==== unit_082_finalization @ 0046093c ==== 
 * signature: undefined unit_082_finalization(void)
 * body: 0046093c-00460960
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_082_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00476958 = _DAT_00476958 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


