
/* ==== unit_020_finalization @ 00422c4c ==== 
 * signature: undefined unit_020_finalization(void)
 * body: 00422c4c-00422c70
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_020_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00476724 = _DAT_00476724 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


