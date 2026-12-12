
/* ==== TControlScrollBar.set_Color @ 0043ba94 ==== 
 * signature: undefined TControlScrollBar.set_Color(void)
 * body: 0043ba94-0043baac
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TControlScrollBar_set_Color(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x28)) {
    *(int *)(param_1 + 0x28) = param_2;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)(param_1 + 0x44) = 1;
    FUN_0043c110(*(int *)(param_1 + 4));
  }
  return;
}


