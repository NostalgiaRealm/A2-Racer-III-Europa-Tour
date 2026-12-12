
/* ==== TDaviGraphicButton.dyn_4401 @ 0044adcc ==== 
 * signature: undefined TDaviGraphicButton.dyn_4401(void)
 * body: 0044adcc-0044ae61
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviGraphicButton_dyn_4401(int *param_1)

{
  bool bVar1;
  HRGN pHVar2;
  HWND hWnd;
  BOOL bRedraw;
  
  bVar1 = FUN_0042d664((int)param_1);
  if ((bVar1) && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
    param_1[0x83] = 0;
    if (*(int *)(param_1[0x80] + 0x3c) != 0) {
      pHVar2 = CreateRectRgn(0,0,1,1);
      param_1[0x83] = (int)pHVar2;
      CombineRgn(pHVar2,*(HRGN *)(param_1[0x80] + 0x3c),(HRGN)0x0,5);
    }
    if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
      bRedraw = -1;
      pHVar2 = (HRGN)param_1[0x83];
      hWnd = (HWND)FUN_0042d23c(param_1);
      SetWindowRgn(hWnd,pHVar2,bRedraw);
    }
  }
  (**(code **)(*param_1 + 0x80))
            (param_1,param_1[0xc],param_1[0xd],*(undefined4 *)(param_1[0x80] + 0x44),
             *(undefined4 *)(param_1[0x80] + 0x40));
  (**(code **)(*param_1 + 0x78))();
  return;
}


