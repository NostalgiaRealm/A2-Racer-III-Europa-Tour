
/* ==== THintWindow.vmt_0bc @ 0042e7b4 ==== 
 * signature: undefined __register THintWindow.vmt_0bc(int * param_1, int * param_2, uint * param_3)
 * body: 0042e7b4-0042e8c0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THintWindow_vmt_0bc(int *param_1,int *param_2,uint *param_3)

{
  HWND hWnd;
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  HWND hWndInsertAfter;
  int X;
  int Y;
  int cx;
  UINT uFlags;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int local_18 [4];
  int *local_8;
  
  puStack_28 = &stack0xfffffffc;
  piVar2 = local_18;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = *param_2;
    param_2 = param_2 + 1;
    piVar2 = piVar2 + 1;
  }
  *(undefined1 *)(param_1 + 0x7c) = 1;
  pcStack_2c = thunk_FUN_004034e0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_8 = param_1;
  TLabel_set_Caption((int)param_1,param_3);
  local_18[3] = local_18[3] + 4;
  FUN_004285c8(local_8,local_18);
  iVar1 = FUN_00441c14();
  if (iVar1 < local_8[0xf] + local_18[1]) {
    local_18[1] = FUN_00441c14();
    local_18[1] = local_18[1] - local_8[0xf];
  }
  iVar1 = FUN_00441c20();
  if (iVar1 < local_8[0xe] + local_18[0]) {
    local_18[0] = FUN_00441c20();
    local_18[0] = local_18[0] - local_8[0xe];
  }
  iVar1 = FUN_00441c08();
  if (local_18[0] < iVar1) {
    local_18[0] = FUN_00441c08();
  }
  iVar1 = FUN_00441bfc();
  if (local_18[3] < iVar1) {
    local_18[3] = FUN_00441bfc();
  }
  uFlags = 0x50;
  iVar1 = local_8[0xf];
  cx = local_8[0xe];
  hWndInsertAfter = (HWND)0xffffffff;
  X = local_18[0];
  Y = local_18[1];
  hWnd = (HWND)FUN_0042d24c(local_8);
  SetWindowPos(hWnd,hWndInsertAfter,X,Y,cx,iVar1,uFlags);
  (**(code **)(*local_8 + 0x78))();
  *in_FS_OFFSET = uStack_30;
  *(undefined1 *)(local_8 + 0x7c) = 0;
  return;
}


