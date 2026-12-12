
/* ==== FUN_00444484 @ 00444484 ==== 
 * signature: undefined __register FUN_00444484(byte param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00444484-004444dd
 */

void FUN_00444484(byte param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  BOOL BVar1;
  
  BVar1 = IsWindowVisible(*(HWND *)(*(int *)(param_4 + -4) + 0x24));
  if (((BVar1 != 0) == (bool)DAT_004739e0) && (param_1 != DAT_004739e0)) {
    SetWindowPos(*(HWND *)(*(int *)(param_4 + -4) + 0x24),(HWND)0x0,0,0,0,0,
                 (uint)*(ushort *)(&DAT_004739e4 + (uint)param_1 * 2));
    DAT_004739e0 = param_1;
  }
  return;
}


