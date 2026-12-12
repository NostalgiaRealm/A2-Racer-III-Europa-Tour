
/* ==== FUN_00454010 @ 00454010 ==== 
 * signature: bool __register FUN_00454010(int * param_1)
 * body: 00454010-00454054
 */

bool FUN_00454010(int *param_1)

{
  HWND hWnd;
  LRESULT LVar1;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  if ((char)param_1[0x7b] != '\0') {
    FUN_00454108(param_1);
  }
  lParam = 0;
  wParam = 0;
  Msg = 0x464;
  hWnd = (HWND)FUN_0042d24c(param_1);
  LVar1 = SendMessageA(hWnd,Msg,wParam,lParam);
  (**(code **)(*param_1 + 0xbc))();
  (**(code **)(*param_1 + 0x78))();
  return LVar1 != 0;
}


