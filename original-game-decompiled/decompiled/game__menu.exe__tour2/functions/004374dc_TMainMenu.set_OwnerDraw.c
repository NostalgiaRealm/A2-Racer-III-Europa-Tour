
/* ==== TMainMenu.set_OwnerDraw @ 004374dc ==== 
 * signature: undefined TMainMenu.set_OwnerDraw(void)
 * body: 004374dc-004374e9
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMainMenu_set_OwnerDraw(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x34)) {
    *(char *)(param_1 + 0x34) = param_2;
    FUN_00436fb8(param_1);
  }
  return;
}


