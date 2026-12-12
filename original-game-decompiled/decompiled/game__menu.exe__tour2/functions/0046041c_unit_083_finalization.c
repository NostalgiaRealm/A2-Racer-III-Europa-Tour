
/* ==== unit_083_finalization @ 0046041c ==== 
 * signature: undefined unit_083_finalization(void)
 * body: 0046041c-00460440
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_083_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047595c = _DAT_0047595c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


