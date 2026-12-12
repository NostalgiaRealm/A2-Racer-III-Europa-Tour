
/* ==== unit_041_finalization @ 0044cb98 ==== 
 * signature: undefined unit_041_finalization(void)
 * body: 0044cb98-0044cbbc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_041_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00475874 = _DAT_00475874 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


