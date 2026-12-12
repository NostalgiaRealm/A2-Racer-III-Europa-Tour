
/* ==== FUN_004216d4 @ 004216d4 ==== 
 * signature: undefined __register FUN_004216d4(int * param_1, byte param_2)
 * body: 004216d4-00421709
 */

void FUN_004216d4(int *param_1,byte param_2)

{
  bool bVar1;
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  bVar1 = FUN_0042d664((int)param_1);
  if (bVar1) {
    lParam = 0;
    wParam = (uint)param_2;
    Msg = 0xb9;
    hWnd = (HWND)FUN_0042d23c(param_1);
    SendMessageA(hWnd,Msg,wParam,lParam);
    return;
  }
  *(byte *)((int)param_1 + 0x1f9) = param_2;
  return;
}


