
/* ==== TCustomEdit.vmt_0cc @ 00421804 ==== 
 * signature: undefined TCustomEdit.vmt_0cc(void)
 * body: 00421804-00421820
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_0cc(int *param_1,WPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  WPARAM lParam;
  
  Msg = 0xb1;
  lParam = param_2;
  hWnd = (HWND)FUN_0042d24c(param_1);
  SendMessageA(hWnd,Msg,param_2,lParam);
  return;
}


