
/* ==== FUN_00418920 @ 00418920 ==== 
 * signature: undefined __register FUN_00418920(int * param_1, undefined4 param_2, int param_3)
 * body: 00418920-004189f0
 */

void FUN_00418920(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  HDC hdc;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 uStack_90;
  code *pcStack_8c;
  undefined1 *puStack_88;
  
  puStack_88 = (undefined1 *)0x418943;
  puVar1 = FUN_00407898(param_3 << 4);
  pcStack_8c = thunk_FUN_004034e0;
  uStack_90 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_90;
  puStack_88 = &stack0xfffffffc;
  (**(code **)(*param_1 + 4))(param_1,puVar1,param_3 << 4);
  GetSystemMetrics(0xb);
  GetSystemMetrics(0xc);
  hdc = GetDC((HWND)0x0);
  if (hdc == (HDC)0x0) {
    FUN_00417e6c();
  }
  uVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff64;
  GetDeviceCaps(hdc,0xe);
  GetDeviceCaps(hdc,0xc);
  *in_FS_OFFSET = uVar2;
  ReleaseDC((HWND)0x0,hdc);
  return;
}


