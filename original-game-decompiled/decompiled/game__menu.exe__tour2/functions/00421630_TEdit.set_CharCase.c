
/* ==== TEdit.set_CharCase @ 00421630 ==== 
 * signature: undefined TEdit.set_CharCase(void)
 * body: 00421630-00421643
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TEdit_set_CharCase(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f7)) {
    *(char *)(param_1 + 0x1f7) = param_2;
    FUN_0042a9b4(param_1);
  }
  return;
}


