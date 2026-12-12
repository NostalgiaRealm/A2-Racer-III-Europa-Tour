
/* ==== FUN_00444494 @ 00444494 ==== 
 * signature: undefined __register FUN_00444494(byte param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00444494-004444ed
 */

void FUN_00444494(byte param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  BOOL BVar1;
  
  BVar1 = IsWindowVisible(*(HWND *)(*(int *)(param_4 + -4) + 0x24));
  if (((BVar1 != 0) == (bool)DAT_004749e0) && (param_1 != DAT_004749e0)) {
    SetWindowPos(*(HWND *)(*(int *)(param_4 + -4) + 0x24),(HWND)0x0,0,0,0,0,
                 (uint)*(ushort *)(&DAT_004749e4 + (uint)param_1 * 2));
    DAT_004749e0 = param_1;
  }
  return;
}


