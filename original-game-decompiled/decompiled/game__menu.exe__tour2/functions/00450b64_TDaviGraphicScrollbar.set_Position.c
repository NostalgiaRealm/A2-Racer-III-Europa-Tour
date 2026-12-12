
/* ==== TDaviGraphicScrollbar.set_Position @ 00450b64 ==== 
 * signature: undefined __register TDaviGraphicScrollbar.set_Position(int * param_1, int param_2)
 * body: 00450b64-00450bad
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGraphicScrollbar_set_Position(int *param_1,int param_2)

{
  if (param_2 != param_1[0x7f]) {
    param_1[0x7f] = param_2;
    if (param_1[0x7e] < param_2) {
      param_1[0x7f] = param_1[0x7e];
    }
    if (param_1[0x7f] < param_1[0x7d]) {
      param_1[0x7f] = param_1[0x7d];
    }
    FUN_00450acc(param_1);
    (**(code **)(*param_1 + 0xbc))();
  }
  return;
}


