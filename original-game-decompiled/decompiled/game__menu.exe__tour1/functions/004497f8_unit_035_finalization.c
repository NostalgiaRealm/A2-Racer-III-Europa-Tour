
/* ==== unit_035_finalization @ 004497f8 ==== 
 * signature: undefined __register unit_035_finalization(void)
 * body: 004497f8-0044981c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_035_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00476854 = _DAT_00476854 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


