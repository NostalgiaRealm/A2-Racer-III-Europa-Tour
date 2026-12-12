
/* ==== FUN_004016c0 @ 004016c0 ==== 
 * signature: undefined4 __stdcall FUN_004016c0(HINSTANCE param_1, int param_2, undefined4 param_3, int param_4)
 * body: 004016c0-004017f1
 */

undefined4 FUN_004016c0(HINSTANCE param_1,int param_2,undefined4 param_3,int param_4)

{
  ATOM AVar1;
  BOOL BVar2;
  tagMSG local_4c;
  WNDCLASSEXA local_30;
  
  DAT_00407a28 = param_1;
  if (param_2 == 0) {
    local_30.cbSize = 0x30;
    local_30.lpszClassName = s_3DS2N64_0040717c;
    local_30.style = 3;
    local_30.hInstance = param_1;
    local_30.lpfnWndProc = FUN_00401800;
    local_30.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_30.hIcon = LoadIconA(param_1,(LPCSTR)0x71);
    local_30.lpszMenuName = (LPCSTR)0x0;
    local_30.hbrBackground = (HBRUSH)0x5;
    local_30.cbClsExtra = 0;
    local_30.cbWndExtra = 0x1e;
    local_30.hIconSm = (HICON)0x0;
    AVar1 = RegisterClassExA(&local_30);
    if (AVar1 == 0) {
      MessageBoxA((HWND)0x0,s_WinMain____RegisterClass___faile_00407144,s_Err___7_CCWINMAP_00407168,
                  0x30);
      return 0;
    }
  }
  InitCommonControls();
  DAT_00407a20 = CreateDialogParamA(param_1,(LPCSTR)0x65,(HWND)0x0,(DLGPROC)0x0,0);
  FUN_00401690();
  ShowWindow(DAT_00407a20,param_4);
  while( true ) {
    do {
      BVar2 = PeekMessageA(&local_4c,(HWND)0x0,0,0,1);
    } while (BVar2 == 0);
    if (local_4c.message == 0x12) break;
    TranslateMessage(&local_4c);
    DispatchMessageA(&local_4c);
  }
  FUN_004016b0();
  return local_4c.wParam;
}


