
/* ==== TControl.set_Cursor @ 00427718 ==== 
 * signature: undefined TControl.set_Cursor(void)
 * body: 00427718-00427730
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TControl_set_Cursor(int param_1,short param_2)

{
  if (param_2 != *(short *)(param_1 + 0x6c)) {
    *(short *)(param_1 + 0x6c) = param_2;
    FUN_00428514(param_1,0xb00f,0,0);
  }
  return;
}


