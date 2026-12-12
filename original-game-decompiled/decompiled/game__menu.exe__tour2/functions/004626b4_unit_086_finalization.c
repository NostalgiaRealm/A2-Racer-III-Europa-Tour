
/* ==== unit_086_finalization @ 004626b4 ==== 
 * signature: undefined unit_086_finalization(void)
 * body: 004626b4-004626d8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_086_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00475968 = _DAT_00475968 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


