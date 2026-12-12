
/* ==== TDaviStatusIndicator.set_Max @ 0045c9f8 ==== 
 * signature: undefined __register TDaviStatusIndicator.set_Max(int * param_1, int param_2)
 * body: 0045c9f8-0045ca0b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviStatusIndicator_set_Max(int *param_1,int param_2)

{
  if (param_2 != param_1[0x49]) {
    param_1[0x49] = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


