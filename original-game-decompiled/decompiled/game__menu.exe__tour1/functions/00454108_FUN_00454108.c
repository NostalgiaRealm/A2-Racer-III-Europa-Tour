
/* ==== FUN_00454108 @ 00454108 ==== 
 * signature: undefined __register FUN_00454108(int * param_1)
 * body: 00454108-0045414b
 */

void FUN_00454108(int *param_1)

{
  HWND hWnd;
  undefined4 unaff_EBX;
  uint uVar1;
  UINT Msg;
  WPARAM wParam;
  
  uVar1 = CONCAT22((short)((uint)unaff_EBX >> 0x10),(short)param_1[0x87]) - 1;
  uVar1 = FUN_00406848(uVar1,uVar1);
  wParam = 1;
  Msg = 0x465;
  hWnd = (HWND)FUN_0042d24c(param_1);
  SendMessageA(hWnd,Msg,wParam,uVar1);
  *(undefined1 *)(param_1 + 0x7b) = 0;
  param_1[0x88] = param_1[0x88] + 1;
  (**(code **)(*param_1 + 0xc4))();
  return;
}


