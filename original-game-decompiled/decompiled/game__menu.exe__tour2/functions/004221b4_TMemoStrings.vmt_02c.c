
/* ==== TMemoStrings.vmt_02c @ 004221b4 ==== 
 * signature: undefined __register TMemoStrings.vmt_02c(int param_1, byte * param_2)
 * body: 004221b4-0042227a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoStrings_vmt_02c(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  HWND hWnd;
  LRESULT LVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  UINT Msg;
  WPARAM wParam;
  uint *lParam;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_10;
  uint *local_c;
  uint *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = (uint *)0x0;
  local_10 = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004034d0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00407a98(param_2,(int *)&local_8);
  iVar1 = FUN_00403ca8((int)local_8);
  iVar2 = FUN_0042749c(*(int *)(param_1 + 0xc));
  uVar5 = iVar1 == iVar2;
  if ((bool)uVar5) {
    TLabel_get_Caption(*(int *)(param_1 + 0xc),(int *)&local_c);
    FUN_00403db8(local_8,local_c);
    if ((bool)uVar5) goto LAB_00422255;
  }
  wParam = 0;
  Msg = 0xc;
  lParam = local_8;
  hWnd = (HWND)FUN_0042d23c(*(int **)(param_1 + 0xc));
  LVar3 = SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  if (LVar3 == 0) {
    FUN_004050f4((undefined4 *)PTR_PTR_00473fbc,(int *)&local_10);
    piVar4 = FUN_0040aba0((int *)&DAT_0040dae0,'\x01',local_10);
    FUN_00403508(piVar4);
  }
  FUN_00428514(*(int *)(param_1 + 0xc),0xb012,0,0);
LAB_00422255:
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00422282;
  pcStack_20 = (code *)0x42226a;
  FUN_00403a2c((int *)&local_10);
  pcStack_20 = (code *)0x422272;
  FUN_00403a2c((int *)&local_c);
  pcStack_20 = (code *)0x42227a;
  FUN_00403a2c((int *)&local_8);
  return;
}


