
/* ==== TDaviStatusIndicator.set_Delta @ 0045c9d8 ==== 
 * signature: undefined __register TDaviStatusIndicator.set_Delta(int * param_1, int param_2)
 * body: 0045c9d8-0045c9eb
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviStatusIndicator_set_Delta(int *param_1,int param_2)

{
  if (param_2 != param_1[0x46]) {
    param_1[0x46] = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


