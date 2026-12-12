
/* ==== TLabel.set_FocusControl @ 00421394 ==== 
 * signature: undefined TLabel.set_FocusControl(void)
 * body: 00421394-004213a4
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_FocusControl(int param_1,int param_2,undefined4 param_3)

{
  *(int *)(param_1 + 0x118) = param_2;
  if (param_2 != 0) {
    FUN_00413df4(param_2,param_1,param_3);
  }
  return;
}


