
/* ==== TEdit.set_HideSelection @ 00421644 ==== 
 * signature: undefined TEdit.set_HideSelection(void)
 * body: 00421644-00421657
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TEdit_set_HideSelection(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f5)) {
    *(char *)(param_1 + 0x1f5) = param_2;
    FUN_0042a9b4(param_1);
  }
  return;
}


