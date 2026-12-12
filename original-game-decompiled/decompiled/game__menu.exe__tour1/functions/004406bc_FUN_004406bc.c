
/* ==== FUN_004406bc @ 004406bc ==== 
 * signature: undefined __register FUN_004406bc(int * param_1)
 * body: 004406bc-004406d6
 */

void FUN_004406bc(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0xb021;
  hWnd = (HWND)FUN_0042d24c(param_1);
  PostMessageA(hWnd,Msg,wParam,lParam);
  return;
}


