
/* ==== TDaviGraphicGrid.set_TopRow @ 004518cc ==== 
 * signature: undefined TDaviGraphicGrid.set_TopRow(void)
 * body: 004518cc-004518eb
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGraphicGrid_set_TopRow(int *param_1,int param_2)

{
  if (((-1 < param_2) && (param_2 < param_1[0x48])) && (param_2 != param_1[0x4e])) {
    param_1[0x4e] = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


