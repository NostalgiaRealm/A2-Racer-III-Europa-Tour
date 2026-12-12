
/* ==== TDaviGraphicDef.set_Disabled @ 0044a2dc ==== 
 * signature: undefined __register TDaviGraphicDef.set_Disabled(int param_1, int param_2)
 * body: 0044a2dc-0044a306
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGraphicDef_set_Disabled(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_0041cfb0(*(int *)(param_1 + 0x34));
    iVar1 = *(int *)(param_1 + 0x34);
    (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),iVar1);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x34) + 8))();
  return;
}


