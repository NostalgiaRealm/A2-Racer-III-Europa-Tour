
/* ==== TDaviGraphicDef.set_Focused @ 0044a284 ==== 
 * signature: undefined __register TDaviGraphicDef.set_Focused(int param_1, int param_2)
 * body: 0044a284-0044a2ae
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGraphicDef_set_Focused(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_0041cfb0(*(int *)(param_1 + 0x2c));
    iVar1 = *(int *)(param_1 + 0x2c);
    (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),iVar1);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x2c) + 8))();
  return;
}


