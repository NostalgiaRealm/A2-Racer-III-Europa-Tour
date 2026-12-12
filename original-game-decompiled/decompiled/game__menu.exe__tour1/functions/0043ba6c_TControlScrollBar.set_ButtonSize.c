
/* ==== TControlScrollBar.set_ButtonSize @ 0043ba6c ==== 
 * signature: undefined TControlScrollBar.set_ButtonSize(void)
 * body: 0043ba6c-0043baa0
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TControlScrollBar_set_ButtonSize(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x24)) {
    if (param_2 == 0) {
      param_2 = (**(code **)PTR_DAT_00474e24)();
    }
    *(int *)(param_1 + 0x24) = param_2;
    *(undefined1 *)(param_1 + 0x44) = 1;
    FUN_0043c120(*(int *)(param_1 + 4));
  }
  return;
}


