
/* ==== unit_090_finalization @ 00464038 ==== 
 * signature: undefined unit_090_finalization(void)
 * body: 00464038-0046405c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_090_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00476974 = _DAT_00476974 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


