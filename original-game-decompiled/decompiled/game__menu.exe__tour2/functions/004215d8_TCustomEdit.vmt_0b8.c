
/* ==== TCustomEdit.vmt_0b8 @ 004215d8 ==== 
 * signature: undefined TCustomEdit.vmt_0b8(void)
 * body: 004215d8-004215f5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_0b8(int *param_1,WPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  Msg = 0xc5;
  hWnd = (HWND)FUN_0042d23c(param_1);
  SendMessageA(hWnd,Msg,param_2,lParam);
  return;
}


