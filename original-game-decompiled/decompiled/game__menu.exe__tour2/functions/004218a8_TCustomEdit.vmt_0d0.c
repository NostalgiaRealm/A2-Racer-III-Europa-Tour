
/* ==== TCustomEdit.vmt_0d0 @ 004218a8 ==== 
 * signature: undefined __register TCustomEdit.vmt_0d0(int * param_1)
 * body: 004218a8-004218be
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_0d0(int *param_1)

{
  HWND hWnd;
  LPCSTR lpString;
  
  lpString = "";
  hWnd = (HWND)FUN_0042d23c(param_1);
  SetWindowTextA(hWnd,lpString);
  return;
}


