
/* ==== TDaviGraphicButton.vmt_09c @ 0044ab88 ==== 
 * signature: undefined __register TDaviGraphicButton.vmt_09c(int * param_1)
 * body: 0044ab88-0044abf2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviGraphicButton_vmt_09c(int *param_1)

{
  HRGN pHVar1;
  HWND hWnd;
  BOOL bRedraw;
  
  TButton_vmt_09c(param_1);
  param_1[0x83] = 0;
  if ((param_1[0x80] != 0) && (*(int *)(param_1[0x80] + 0x3c) != 0)) {
    pHVar1 = CreateRectRgn(0,0,1,1);
    param_1[0x83] = (int)pHVar1;
    CombineRgn(pHVar1,*(HRGN *)(param_1[0x80] + 0x3c),(HRGN)0x0,5);
  }
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    bRedraw = -1;
    pHVar1 = (HRGN)param_1[0x83];
    hWnd = (HWND)FUN_0042d23c(param_1);
    SetWindowRgn(hWnd,pHVar1,bRedraw);
  }
  return;
}


