
/* ==== TDaviGraphicGrid.set_RowCount @ 00451c88 ==== 
 * signature: undefined __register TDaviGraphicGrid.set_RowCount(int * param_1, int param_2)
 * body: 00451c88-00451cad
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGraphicGrid_set_RowCount(int *param_1,int param_2)

{
  int iVar1;
  int extraout_ECX;
  
  param_1[0x48] = param_2;
  if (param_2 <= param_1[0x49]) {
    iVar1 = param_2 + -1;
    if (SBORROW4(param_2,1)) {
      param_1 = (int *)thunk_FUN_00402738((uint)param_1);
      iVar1 = extraout_ECX;
    }
    param_1[0x49] = iVar1;
  }
  (**(code **)(*param_1 + 0x78))();
  return;
}


