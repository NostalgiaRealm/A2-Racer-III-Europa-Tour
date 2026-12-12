
/* ==== FUN_004540d4 @ 004540d4 ==== 
 * signature: undefined __register FUN_004540d4(int * param_1, int param_2)
 * body: 004540d4-00454106
 */

void FUN_004540d4(int *param_1,int param_2)

{
  uint lParam;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  FUN_00453f04(param_1);
  lParam = FUN_00406848(param_2 - 1U,param_2 - 1U);
  wParam = 1;
  Msg = 0x465;
  hWnd = (HWND)FUN_0042d24c(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


