
/* ==== unit_078_finalization @ 0045f3f4 ==== 
 * signature: undefined unit_078_finalization(void)
 * body: 0045f3f4-0045f418
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_078_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00476948 = _DAT_00476948 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


