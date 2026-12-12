
/* ==== FUN_004218c4 @ 004218c4 ==== 
 * signature: undefined __register FUN_004218c4(int * param_1)
 * body: 004218c4-004218de
 */

void FUN_004218c4(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = -1;
  wParam = 0;
  Msg = 0xb1;
  hWnd = (HWND)FUN_0042d23c(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


