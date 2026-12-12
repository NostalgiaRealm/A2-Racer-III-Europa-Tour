
/* ==== TAnimate.dyn_0085 @ 00453294 ==== 
 * signature: undefined __register TAnimate.dyn_0085(int * param_1, undefined4 param_2)
 * body: 00453294-0045338d;00453395-004533a2
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TAnimate_dyn_0085(int *param_1,undefined4 param_2)

{
  HWND pHVar1;
  HPEN h;
  HGDIOBJ h_00;
  COLORREF color;
  undefined4 *in_FS_OFFSET;
  tagRECT *lpRect;
  undefined4 uVar2;
  HRGN hrgnClip;
  HDC hDC;
  DWORD flags;
  tagRECT local_1c;
  HDC local_c;
  int *local_8;
  
  local_8 = param_1;
  if ((*(byte *)(param_1 + 8) & 0x10) != 0) {
    flags = 0x13;
    hrgnClip = (HRGN)0x0;
    pHVar1 = (HWND)FUN_0042d23c(param_1);
    local_c = GetDCEx(pHVar1,hrgnClip,flags);
    uVar2 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffd0;
    lpRect = &local_1c;
    pHVar1 = (HWND)FUN_0042d23c(local_8);
    GetWindowRect(pHVar1,lpRect);
    OffsetRect(&local_1c,-local_1c.left,-local_1c.top);
    ExcludeClipRect(local_c,local_1c.left + 1,local_1c.top + 1,local_1c.right + -1,
                    local_1c.bottom + -1);
    h = CreatePen(1,1,0);
    h_00 = SelectObject(local_c,h);
    color = FUN_0041636c(local_8[0x19]);
    SetBkColor(local_c,color);
    Rectangle(local_c,local_1c.left,local_1c.top,local_1c.right,local_1c.bottom);
    if (h_00 != (HGDIOBJ)0x0) {
      SelectObject(local_c,h_00);
    }
    DeleteObject(h);
    *in_FS_OFFSET = uVar2;
    hDC = local_c;
    pHVar1 = (HWND)FUN_0042d23c(local_8);
    ReleaseDC(pHVar1,hDC);
    return;
  }
  TWinControl_dyn_0085(param_1,param_2);
  return;
}


