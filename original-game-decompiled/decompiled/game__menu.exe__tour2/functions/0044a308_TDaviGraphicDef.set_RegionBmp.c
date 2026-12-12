
/* ==== TDaviGraphicDef.set_RegionBmp @ 0044a308 ==== 
 * signature: undefined __register TDaviGraphicDef.set_RegionBmp(int param_1, int param_2)
 * body: 0044a308-0044a332
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGraphicDef_set_RegionBmp(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_0041cfb0(*(int *)(param_1 + 0x38));
    iVar1 = *(int *)(param_1 + 0x38);
    (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),iVar1);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x38) + 8))();
  return;
}


