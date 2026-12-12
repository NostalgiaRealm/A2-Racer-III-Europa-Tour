
/* ==== TAnimate.dyn_0047 @ 00453840 ==== 
 * signature: undefined TAnimate.dyn_0047(void)
 * body: 00453840-004538f1
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TAnimate_dyn_0047(int *param_1,int param_2)

{
  HWND pHVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  RECT *lpRect;
  tagRECT *lpRect_00;
  BOOL BVar5;
  tagRECT *lpRect_01;
  tagRECT tStack_14;
  
  TWinControl_dyn_0047(param_1,param_2);
  BVar5 = -1;
  lpRect = (RECT *)0x0;
  pHVar1 = (HWND)FUN_0042d24c(param_1);
  InvalidateRect(pHVar1,lpRect,BVar5);
  FUN_0040e748(0,0,param_1[0x80],&tStack_14.left,param_1[0x7f]);
  if ((char)param_1[0x7d] != '\0') {
    iVar2 = TForm_get_ClientHeight(param_1);
    uVar3 = iVar2 - (tStack_14.bottom - tStack_14.top);
    iVar2 = (int)uVar3 >> 1;
    if (iVar2 < 0) {
      iVar2 = iVar2 + (uint)((uVar3 & 1) != 0);
    }
    iVar4 = TForm_get_ClientWidth(param_1);
    uVar3 = iVar4 - (tStack_14.right - tStack_14.left);
    iVar4 = (int)uVar3 >> 1;
    if (iVar4 < 0) {
      iVar4 = iVar4 + (uint)((uVar3 & 1) != 0);
    }
    OffsetRect(&tStack_14,iVar4,iVar2);
  }
  lpRect_01 = &tStack_14;
  lpRect_00 = &tStack_14;
  pHVar1 = (HWND)FUN_0042d24c(param_1);
  ValidateRect(pHVar1,lpRect_01);
  pHVar1 = (HWND)FUN_0042d24c(param_1);
  UpdateWindow(pHVar1);
  BVar5 = 0;
  pHVar1 = (HWND)FUN_0042d24c(param_1);
  InvalidateRect(pHVar1,lpRect_00,BVar5);
  return;
}


