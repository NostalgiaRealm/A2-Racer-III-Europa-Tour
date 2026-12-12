
/* ==== unit_074_finalization @ 0045ce08 ==== 
 * signature: undefined unit_074_finalization(void)
 * body: 0045ce08-0045ce2c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_074_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00475934 = _DAT_00475934 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


