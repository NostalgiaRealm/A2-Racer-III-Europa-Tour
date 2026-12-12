
/* ==== TDaviGraphicScrollbar.set_Position @ 00450f00 ==== 
 * signature: undefined __register TDaviGraphicScrollbar.set_Position(int * param_1, int param_2)
 * body: 00450f00-00450f49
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
    FUN_00450e68(param_1);
    (**(code **)(*param_1 + 0xbc))();
  }
  return;
}


