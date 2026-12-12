
/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined __stdcall FUN_00401000(void)
 * body: 00401000-0040121b
 */

void FUN_00401000(void)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  int iVar1;
  LPARAM lParam;
  
  CheckDlgButton(DAT_00407a20,0x403,(uint)(DAT_00407a2c != 0));
  CheckDlgButton(DAT_00407a20,0x401,(uint)(DAT_00407030 != 0));
  CheckDlgButton(DAT_00407a20,0x409,(uint)(DAT_00407038 != 0));
  if (DAT_00407034 == 0) {
    iVar1 = 0x3ff;
  }
  else {
    iVar1 = 0x400;
  }
  CheckRadioButton(DAT_00407a20,0x3ff,0x400,iVar1);
  CheckDlgButton(DAT_00407a20,0x40a,(uint)(DAT_0040703c == 0));
  CheckDlgButton(DAT_00407a20,0x40b,(uint)(DAT_00407044 != 0));
  CheckDlgButton(DAT_00407a20,0x40e,(uint)(DAT_00407040 != 0));
  CheckDlgButton(DAT_00407a20,0x40c,(uint)(DAT_00407048 != 0));
  CheckDlgButton(DAT_00407a20,0x40d,(uint)(DAT_00407a30 != 0));
  CheckDlgButton(DAT_00407a20,0x415,(uint)(DAT_00407050 != 0));
  if (DAT_0040704c == 0) {
    CheckDlgButton(DAT_00407a20,0x417,0);
    iVar1 = 0x416;
  }
  else {
    CheckDlgButton(DAT_00407a20,0x416,0);
    iVar1 = 0x417;
  }
  CheckDlgButton(DAT_00407a20,iVar1,1);
  lParam = 0;
  Msg = 0x14e;
  wParam = DAT_00407a34;
  hWnd = GetDlgItem(DAT_00407a20,0x40f);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


