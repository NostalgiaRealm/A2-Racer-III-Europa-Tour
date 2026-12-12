
/* ==== TScrollBox.set_BorderStyle @ 0043c6a8 ==== 
 * signature: undefined TScrollBox.set_BorderStyle(void)
 * body: 0043c6a8-0043c6bb
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TScrollBox_set_BorderStyle(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x200)) {
    *(char *)(param_1 + 0x200) = param_2;
    FUN_0042a9b4(param_1);
  }
  return;
}


