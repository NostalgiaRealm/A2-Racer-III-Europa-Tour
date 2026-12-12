
/* ==== TWinControl.vmt_090 @ 0042a90c ==== 
 * signature: undefined __register TWinControl.vmt_090(int * param_1)
 * body: 0042a90c-0042a978
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_090(int *param_1)

{
  HWND hWndInsertAfter;
  int X;
  int Y;
  int cx;
  int cy;
  UINT uFlags;
  
  if (param_1[0x50] == 0) {
    (**(code **)(*param_1 + 0x9c))();
    SetPropA((HWND)param_1[0x50],(LPCSTR)(uint)DAT_00476736,param_1);
    SetPropA((HWND)param_1[0x50],(LPCSTR)(uint)DAT_00476734,param_1);
    if (param_1[9] != 0) {
      uFlags = 0x13;
      cy = 0;
      cx = 0;
      Y = 0;
      X = 0;
      hWndInsertAfter = (HWND)FUN_0042a8c4(param_1[9],(int)param_1);
      SetWindowPos((HWND)param_1[0x50],hWndInsertAfter,X,Y,cx,cy,uFlags);
    }
  }
  return;
}


