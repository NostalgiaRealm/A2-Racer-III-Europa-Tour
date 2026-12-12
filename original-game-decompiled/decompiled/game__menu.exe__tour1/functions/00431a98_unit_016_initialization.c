
/* ==== unit_016_initialization @ 00431a98 ==== 
 * signature: undefined unit_016_initialization(void)
 * body: 00431a98-00431aba
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_016_initialization(void)

{
  DWORD DVar1;
  bool bVar2;
  
  bVar2 = _DAT_00476730 == 0;
  _DAT_00476730 = _DAT_00476730 + -1;
  if (bVar2) {
    DVar1 = GetVersion();
    DAT_0047672c = 3 < ((ushort)DVar1 & 0xff);
    FUN_00431934();
  }
  return;
}


