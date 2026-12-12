
/* ==== FUN_00443698 @ 00443698 ==== 
 * signature: undefined __register FUN_00443698(int param_1)
 * body: 00443698-004436de
 */

void FUN_00443698(int param_1)

{
  BOOL BVar1;
  
  BVar1 = IsIconic(*(HWND *)(param_1 + 0x24));
  if (BVar1 == 0) {
    FUN_00442e5c(param_1);
    SetActiveWindow(*(HWND *)(param_1 + 0x24));
    FUN_004428b4(*(HWND *)(param_1 + 0x24),6);
    if (*(short *)(param_1 + 0x102) != 0) {
      (**(code **)(param_1 + 0x100))(*(undefined4 *)(param_1 + 0x104),param_1);
    }
  }
  return;
}


