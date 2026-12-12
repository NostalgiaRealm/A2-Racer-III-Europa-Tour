
/* ==== TLabel.set_Color @ 004276b4 ==== 
 * signature: undefined __register TLabel.set_Color(int param_1, int param_2)
 * body: 004276b4-004276ce
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_Color(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 100)) {
    *(int *)(param_1 + 100) = param_2;
    *(undefined1 *)(param_1 + 0x4a) = 0;
    FUN_00428514(param_1,0xb00d,0,0);
  }
  return;
}


