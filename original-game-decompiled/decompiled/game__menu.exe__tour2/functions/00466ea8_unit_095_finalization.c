
/* ==== unit_095_finalization @ 00466ea8 ==== 
 * signature: undefined __register unit_095_finalization(void)
 * body: 00466ea8-00466ecc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_095_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00475988 = _DAT_00475988 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


