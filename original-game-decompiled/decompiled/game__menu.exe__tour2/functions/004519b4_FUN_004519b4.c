
/* ==== FUN_004519b4 @ 004519b4 ==== 
 * signature: undefined __register FUN_004519b4(int * param_1, int param_2)
 * body: 004519b4-00451a11
 */

void FUN_004519b4(int *param_1,int param_2)

{
  HWND hWnd;
  tagRECT *lpRect;
  BOOL bErase;
  tagRECT tStack_18;
  
  lpRect = &tStack_18;
  (**(code **)(*param_1 + 0x44))(param_1,&tStack_18);
  tStack_18.top = (param_2 - param_1[0x4e]) * param_1[0x4d] + -1;
  tStack_18.bottom = ((param_2 - param_1[0x4e]) + 1) * param_1[0x4d];
  OffsetRect(&tStack_18,param_1[0xc],param_1[0xd]);
  bErase = 0;
  hWnd = (HWND)FUN_0042d23c((int *)param_1[9]);
  InvalidateRect(hWnd,lpRect,bErase);
  return;
}


