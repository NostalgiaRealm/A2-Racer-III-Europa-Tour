
/* ==== unit_006_finalization @ 0041dd3c ==== 
 * signature: undefined unit_006_finalization(void)
 * body: 0041dd3c-0041dd60
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_006_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00475690 = _DAT_00475690 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


