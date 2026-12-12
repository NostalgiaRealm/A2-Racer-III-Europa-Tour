
/* ==== TControlScrollBar.set_Size @ 0043bb9c ==== 
 * signature: undefined TControlScrollBar.set_Size(void)
 * body: 0043bb9c-0043bbd0
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TControlScrollBar_set_Size(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x30)) {
    if (param_2 == 0) {
      param_2 = (**(code **)PTR_DAT_00474e24)();
    }
    *(int *)(param_1 + 0x30) = param_2;
    *(undefined1 *)(param_1 + 0x44) = 1;
    FUN_0043c120(*(int *)(param_1 + 4));
  }
  return;
}


