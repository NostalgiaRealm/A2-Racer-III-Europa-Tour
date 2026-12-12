
/* ==== unit_021_initialization @ 0041ea04 ==== 
 * signature: undefined unit_021_initialization(void)
 * body: 0041ea04-0041ea12
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_021_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_00475700 == 0;
  _DAT_00475700 = _DAT_00475700 + -1;
  if (bVar1) {
    FUN_0041e750();
  }
  return;
}


