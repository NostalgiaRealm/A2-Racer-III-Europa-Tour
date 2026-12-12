
/* ==== FUN_004436f0 @ 004436f0 ==== 
 * signature: undefined __register FUN_004436f0(int param_1)
 * body: 004436f0-00443776
 */

void FUN_004436f0(int param_1)

{
  int *piVar1;
  BOOL BVar2;
  HWND hWnd;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  
  BVar2 = IsIconic(*(HWND *)(param_1 + 0x24));
  if (BVar2 != 0) {
    SetActiveWindow(*(HWND *)(param_1 + 0x24));
    FUN_004428c4(*(HWND *)(param_1 + 0x24),9);
    piVar1 = *(int **)(param_1 + 0x30);
    uVar3 = extraout_ECX;
    uVar4 = extraout_EDX;
    if (((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0x20b) == '\x01')) &&
       (*(char *)((int)piVar1 + 0x47) == '\0')) {
      TForm_set_WindowState(piVar1,0);
      FUN_00440628(*(int **)(param_1 + 0x30),extraout_EDX_00,extraout_ECX_00);
      uVar3 = extraout_ECX_01;
      uVar4 = extraout_EDX_01;
    }
    FUN_00442e7c(param_1,uVar4,uVar3);
    if (*(int **)(DAT_004767b0 + 0x58) != (int *)0x0) {
      hWnd = (HWND)FUN_0042d24c(*(int **)(DAT_004767b0 + 0x58));
      SetFocus(hWnd);
    }
    if (*(short *)(param_1 + 0x10a) != 0) {
      (**(code **)(param_1 + 0x108))(*(undefined4 *)(param_1 + 0x10c),param_1);
    }
  }
  return;
}


