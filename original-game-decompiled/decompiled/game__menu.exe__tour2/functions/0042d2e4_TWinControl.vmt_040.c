
/* ==== TWinControl.vmt_040 @ 0042d2e4 ==== 
 * signature: undefined TWinControl.vmt_040(void)
 * body: 0042d2e4-0042d303
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_040(int *param_1,LPPOINT param_2)

{
  HWND hWnd;
  
  param_2->x = 0;
  param_2->y = 0;
  hWnd = (HWND)FUN_0042d23c(param_1);
  ClientToScreen(hWnd,param_2);
  return;
}


