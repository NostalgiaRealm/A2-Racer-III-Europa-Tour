
/* ==== TDaviStatusIndicator.set_Position @ 0045ca20 ==== 
 * signature: undefined __register TDaviStatusIndicator.set_Position(int * param_1, int param_2)
 * body: 0045ca20-0045ca33
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviStatusIndicator_set_Position(int *param_1,int param_2)

{
  if (param_2 != param_1[0x48]) {
    param_1[0x48] = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


