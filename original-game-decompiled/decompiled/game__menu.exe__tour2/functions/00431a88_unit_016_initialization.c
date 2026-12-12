
/* ==== unit_016_initialization @ 00431a88 ==== 
 * signature: undefined unit_016_initialization(void)
 * body: 00431a88-00431aaa
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_016_initialization(void)

{
  DWORD DVar1;
  bool bVar2;
  
  bVar2 = _DAT_00475730 == 0;
  _DAT_00475730 = _DAT_00475730 + -1;
  if (bVar2) {
    DVar1 = GetVersion();
    DAT_0047572c = 3 < ((ushort)DVar1 & 0xff);
    FUN_00431924();
  }
  return;
}


