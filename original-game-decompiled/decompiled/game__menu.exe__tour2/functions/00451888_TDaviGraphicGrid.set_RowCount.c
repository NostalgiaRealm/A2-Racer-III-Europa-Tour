
/* ==== TDaviGraphicGrid.set_RowCount @ 00451888 ==== 
 * signature: undefined __register TDaviGraphicGrid.set_RowCount(int * param_1, int param_2)
 * body: 00451888-004518a4
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGraphicGrid_set_RowCount(int *param_1,int param_2)

{
  param_1[0x48] = param_2;
  if (param_2 <= param_1[0x49]) {
    param_1[0x49] = param_2 + -1;
  }
  (**(code **)(*param_1 + 0x78))();
  return;
}


