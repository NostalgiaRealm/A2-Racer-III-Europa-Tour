
/* ==== TDaviGraphicButton.dyn_4402 @ 0044ae6c ==== 
 * signature: undefined __register TDaviGraphicButton.dyn_4402(int * param_1)
 * body: 0044ae6c-0044aeb7
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviGraphicButton_dyn_4402(int *param_1)

{
  bool bVar1;
  HWND hWnd;
  HRGN hRgn;
  BOOL bRedraw;
  
  bVar1 = FUN_0042d664((int)param_1);
  if ((bVar1) && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
    bRedraw = -1;
    hRgn = (HRGN)0x0;
    hWnd = (HWND)FUN_0042d23c(param_1);
    SetWindowRgn(hWnd,hRgn,bRedraw);
  }
  param_1[0x83] = 0;
  (**(code **)(*param_1 + 0x80))(param_1,param_1[0xc],param_1[0xd],0x18,0x68);
  (**(code **)(*param_1 + 0x78))();
  return;
}


