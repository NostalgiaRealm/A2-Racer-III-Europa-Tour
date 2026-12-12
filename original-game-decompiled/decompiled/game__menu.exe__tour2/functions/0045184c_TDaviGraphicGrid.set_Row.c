
/* ==== TDaviGraphicGrid.set_Row @ 0045184c ==== 
 * signature: undefined __register TDaviGraphicGrid.set_Row(int * param_1, int param_2)
 * body: 0045184c-00451886
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGraphicGrid_set_Row(int *param_1,int param_2)

{
  if (((-1 < param_2) && (param_2 < param_1[0x48])) && (param_2 != param_1[0x49])) {
    FUN_004519b4(param_1,param_1[0x49]);
    param_1[0x49] = param_2;
    FUN_004519b4(param_1,param_2);
  }
  return;
}


