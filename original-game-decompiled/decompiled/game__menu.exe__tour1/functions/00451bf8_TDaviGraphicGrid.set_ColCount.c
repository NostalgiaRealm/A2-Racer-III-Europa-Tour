
/* ==== TDaviGraphicGrid.set_ColCount @ 00451bf8 ==== 
 * signature: undefined TDaviGraphicGrid.set_ColCount(void)
 * body: 00451bf8-00451c30
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGraphicGrid_set_ColCount(int *param_1,int param_2)

{
  int iVar1;
  
  param_1[0x46] = param_2;
  if (*(int *)(param_1[0x47] + 8) <= param_2) {
    iVar1 = (param_2 - *(int *)(param_1[0x47] + 8)) + 1;
    do {
      FUN_0040f010((undefined4 *)param_1[0x47],0x40);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  (**(code **)(*param_1 + 0x78))();
  return;
}


