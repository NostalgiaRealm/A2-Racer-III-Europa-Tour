
/* ==== FUN_00453c40 @ 00453c40 ==== 
 * signature: undefined __register FUN_00453c40(int * param_1, int param_2)
 * body: 00453c40-00453c72
 */

void FUN_00453c40(int *param_1,int param_2)

{
  uint lParam;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  FUN_00453a70(param_1);
  lParam = FUN_00406838(param_2 - 1U,param_2 - 1U);
  wParam = 1;
  Msg = 0x465;
  hWnd = (HWND)FUN_0042d23c(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


