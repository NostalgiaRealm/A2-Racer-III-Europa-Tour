
/* ==== FUN_004406ac @ 004406ac ==== 
 * signature: undefined __register FUN_004406ac(int * param_1)
 * body: 004406ac-004406c6
 */

void FUN_004406ac(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0xb021;
  hWnd = (HWND)FUN_0042d23c(param_1);
  PostMessageA(hWnd,Msg,wParam,lParam);
  return;
}


