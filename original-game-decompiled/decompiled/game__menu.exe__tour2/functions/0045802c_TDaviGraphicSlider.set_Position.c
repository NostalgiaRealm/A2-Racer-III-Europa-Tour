
/* ==== TDaviGraphicSlider.set_Position @ 0045802c ==== 
 * signature: undefined __register TDaviGraphicSlider.set_Position(int * param_1, int param_2)
 * body: 0045802c-00458075
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGraphicSlider_set_Position(int *param_1,int param_2)

{
  if (param_2 != param_1[0x7f]) {
    param_1[0x7f] = param_2;
    if (param_1[0x7e] < param_2) {
      param_1[0x7f] = param_1[0x7e];
    }
    if (param_1[0x7f] < param_1[0x7d]) {
      param_1[0x7f] = param_1[0x7d];
    }
    FUN_00457f94(param_1);
    (**(code **)(*param_1 + 0xbc))();
  }
  return;
}


