
/* ==== FUN_00451dc4 @ 00451dc4 ==== 
 * signature: undefined __register FUN_00451dc4(int * param_1, int param_2)
 * body: 00451dc4-00451e48
 */

void FUN_00451dc4(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  HWND hWnd;
  int iVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int iVar4;
  tagRECT *lpRect;
  BOOL bErase;
  tagRECT tStack_18;
  
  lpRect = &tStack_18;
  (**(code **)(*param_1 + 0x44))(param_1,&tStack_18);
  uVar1 = param_2 - param_1[0x4e];
  if (SBORROW4(param_2,param_1[0x4e])) {
    uVar1 = thunk_FUN_00402738(uVar1);
  }
  iVar4 = param_1[0x4d];
  iVar3 = (int)((longlong)(int)uVar1 * (longlong)iVar4);
  if ((longlong)iVar3 != (longlong)(int)uVar1 * (longlong)iVar4) {
    uVar1 = thunk_FUN_00402738(uVar1);
    iVar3 = extraout_ECX;
    iVar4 = extraout_EDX;
  }
  tStack_18.top = iVar3 + -1;
  if (SBORROW4(iVar3,1)) {
    uVar1 = thunk_FUN_00402738(uVar1);
    tStack_18.top = extraout_ECX_00;
    iVar4 = extraout_EDX_00;
  }
  uVar2 = uVar1 + 1;
  if (SCARRY4(uVar1,1)) {
    uVar2 = thunk_FUN_00402738(uVar2);
    iVar4 = extraout_EDX_01;
  }
  uVar1 = (uint)((longlong)(int)uVar2 * (longlong)iVar4);
  if ((longlong)(int)uVar1 != (longlong)(int)uVar2 * (longlong)iVar4) {
    uVar1 = thunk_FUN_00402738(uVar1);
  }
  tStack_18.bottom = uVar1;
  OffsetRect(&tStack_18,param_1[0xc],param_1[0xd]);
  bErase = 0;
  hWnd = (HWND)FUN_0042d24c((int *)param_1[9]);
  InvalidateRect(hWnd,lpRect,bErase);
  return;
}


