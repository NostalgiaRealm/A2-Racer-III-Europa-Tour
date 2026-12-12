
/* ==== FUN_004436a8 @ 004436a8 ==== 
 * signature: undefined __register FUN_004436a8(int param_1)
 * body: 004436a8-004436ee
 */

void FUN_004436a8(int param_1)

{
  BOOL BVar1;
  
  BVar1 = IsIconic(*(HWND *)(param_1 + 0x24));
  if (BVar1 == 0) {
    FUN_00442e6c(param_1);
    SetActiveWindow(*(HWND *)(param_1 + 0x24));
    FUN_004428c4(*(HWND *)(param_1 + 0x24),6);
    if (*(short *)(param_1 + 0x102) != 0) {
      (**(code **)(param_1 + 0x100))(*(undefined4 *)(param_1 + 0x104),param_1);
    }
  }
  return;
}


