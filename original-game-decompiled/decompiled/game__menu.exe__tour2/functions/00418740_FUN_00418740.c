
/* ==== FUN_00418740 @ 00418740 ==== 
 * signature: undefined __register FUN_00418740(BITMAPINFOHEADER * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 00418740-00418825
 */

void FUN_00418740(BITMAPINFOHEADER *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  HBITMAP pHVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  undefined4 uStack_38;
  code *pcStack_34;
  int local_20;
  int local_1c;
  DWORD *local_18;
  HDC local_14;
  HGDIOBJ local_10;
  undefined4 local_c;
  BITMAPINFOHEADER *local_8;
  
  pcStack_34 = (code *)0x418758;
  local_c = param_3;
  local_8 = param_1;
  local_20 = GetSystemMetrics(0xb);
  pcStack_34 = (code *)0x418762;
  local_1c = GetSystemMetrics(0xc);
  local_8->biHeight = (uint)local_8->biHeight >> 1;
  iVar1 = FUN_004180e8(local_8->biWidth,(uint)local_8->biBitCount,0x20);
  local_8->biSizeImage = iVar1 * local_8->biHeight;
  iVar1 = FUN_004180c8(local_8->biBitCount);
  pcStack_34 = (code *)0x4187a3;
  local_14 = GetDC((HWND)0x0);
  if (local_14 == (HDC)0x0) {
    FUN_00417e5c();
  }
  pcStack_34 = thunk_FUN_004034d0;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_18 = &local_8[1].biSize + iVar1;
  pHVar2 = CreateDIBitmap(local_14,local_8,4,local_18,(BITMAPINFO *)local_8,0);
  local_10 = (HGDIOBJ)FUN_00417f58((int)pHVar2);
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffbc;
  uVar3 = FUN_00417f68(local_10,&local_20,'\0');
  *param_2 = uVar3;
  *in_FS_OFFSET = uVar4;
  DeleteObject(local_10);
  return;
}


