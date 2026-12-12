
/* ==== FUN_004218d4 @ 004218d4 ==== 
 * signature: undefined __register FUN_004218d4(int * param_1)
 * body: 004218d4-004218ee
 */

void FUN_004218d4(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = -1;
  wParam = 0;
  Msg = 0xb1;
  hWnd = (HWND)FUN_0042d24c(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


