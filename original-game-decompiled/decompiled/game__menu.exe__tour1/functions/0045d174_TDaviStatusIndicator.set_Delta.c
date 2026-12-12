
/* ==== TDaviStatusIndicator.set_Delta @ 0045d174 ==== 
 * signature: undefined __register TDaviStatusIndicator.set_Delta(int * param_1, int param_2)
 * body: 0045d174-0045d187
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


