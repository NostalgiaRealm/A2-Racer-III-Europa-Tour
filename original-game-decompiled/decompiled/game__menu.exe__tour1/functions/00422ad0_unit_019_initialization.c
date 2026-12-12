
/* ==== unit_019_initialization @ 00422ad0 ==== 
 * signature: undefined unit_019_initialization(void)
 * body: 00422ad0-00422b00
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_019_initialization(void)

{
  UINT UVar1;
  bool bVar2;
  
  bVar2 = _DAT_0047671c == 0;
  _DAT_0047671c = _DAT_0047671c + -1;
  if (bVar2) {
    UVar1 = RegisterClipboardFormatA("Delphi Picture");
    _DAT_00476718 = (undefined2)UVar1;
    UVar1 = RegisterClipboardFormatA("Delphi Component");
    _DAT_0047671a = (undefined2)UVar1;
    DAT_00476720 = 0;
  }
  return;
}


