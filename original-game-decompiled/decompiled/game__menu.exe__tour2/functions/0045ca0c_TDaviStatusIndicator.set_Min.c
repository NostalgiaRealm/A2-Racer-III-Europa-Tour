
/* ==== TDaviStatusIndicator.set_Min @ 0045ca0c ==== 
 * signature: undefined __register TDaviStatusIndicator.set_Min(int * param_1, int param_2)
 * body: 0045ca0c-0045ca1f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviStatusIndicator_set_Min(int *param_1,int param_2)

{
  if (param_2 != param_1[0x47]) {
    param_1[0x47] = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


