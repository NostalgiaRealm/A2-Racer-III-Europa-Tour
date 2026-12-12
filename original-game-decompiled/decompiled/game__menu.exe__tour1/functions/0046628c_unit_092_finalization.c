
/* ==== unit_092_finalization @ 0046628c ==== 
 * signature: undefined __register unit_092_finalization(void)
 * body: 0046628c-004662b0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_092_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047697c = _DAT_0047697c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


