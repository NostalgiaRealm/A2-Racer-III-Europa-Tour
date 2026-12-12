
/* ==== TWinControl.vmt_044 @ 0042d304 ==== 
 * signature: undefined __register TWinControl.vmt_044(int * param_1, LPRECT param_2)
 * body: 0042d304-0042d31a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_044(int *param_1,LPRECT param_2)

{
  HWND hWnd;
  
  hWnd = (HWND)FUN_0042d23c(param_1);
  GetClientRect(hWnd,param_2);
  return;
}


