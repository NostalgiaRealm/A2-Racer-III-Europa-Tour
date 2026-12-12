
/* ==== TCustomEdit.vmt_0bc @ 00421814 ==== 
 * signature: undefined TCustomEdit.vmt_0bc(void)
 * body: 00421814-00421840
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TCustomEdit_vmt_0bc(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  int *wParam;
  int *lParam;
  int iStack_c;
  int iStack_8;
  
  wParam = &iStack_c;
  lParam = &iStack_8;
  Msg = 0xb0;
  hWnd = (HWND)FUN_0042d23c(param_1);
  SendMessageA(hWnd,Msg,(WPARAM)wParam,(LPARAM)lParam);
  return iStack_8 - iStack_c;
}


