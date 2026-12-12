/* Ghidra 12.1.4 generated C-like pseudocode for Instellingen.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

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



/* ==== FUN_00401220 @ 00401220 ==== 
 * signature: undefined __stdcall FUN_00401220(void)
 * body: 00401220-0040132e
 */

void FUN_00401220(void)

{
  FUN_00401d70(s_game_ini_004070f8);
  DAT_00407a2c = FUN_00401e70(s_OPTIONS_004070e0,s_resizetexture_004070e8);
  DAT_00407030 = FUN_00401e70(s_OPTIONS_004070e0,s_texturecopy_004070d4);
  DAT_00407038 = FUN_00401e70(s_OPTIONS_004070e0,s_3dsound_004070cc);
  DAT_00407048 = FUN_00401e70(s_OPTIONS_004070e0,&DAT_004070c8);
  DAT_00407a30 = FUN_00401e70(s_OPTIONS_004070e0,s_waitvbl_004070c0);
  DAT_0040704c = FUN_00401e70(s_GFX_OPTIONS_004070ac,s_gamma_004070b8);
  DAT_00407050 = FUN_00401e70(s_GFX_OPTIONS_004070ac,s_alpha_blending_0040709c);
  FUN_00401d70(s_raser_ini_00407090);
  DAT_00407034 = FUN_00401e70(s_PROGRAM_00407080,s_focus_00407088);
  DAT_0040703c = FUN_00401e70(s_SOUND_00407074,&DAT_0040707c);
  DAT_00407044 = FUN_00401e70(s_MOVIES_00407064,&DAT_0040706c);
  DAT_00407040 = FUN_00401e70(s_MOVIES_00407064,&DAT_0040707c);
  DAT_00407a34 = FUN_00401e70(s_DIRECTX_00407054,s_index_0040705c);
  FUN_00401000();
  return;
}



/* ==== FUN_00401330 @ 00401330 ==== 
 * signature: undefined __stdcall FUN_00401330(void)
 * body: 00401330-00401658
 */

void FUN_00401330(void)

{
  UINT UVar1;
  HWND hWnd;
  WPARAM wParam;
  LPARAM lParam;
  CHAR local_200 [512];
  
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x403);
  DAT_00407a2c = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x401);
  DAT_00407030 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x400);
  DAT_00407034 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x409);
  DAT_00407038 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x40a);
  DAT_0040703c = (uint)(UVar1 != 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x40b);
  DAT_00407044 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x40e);
  DAT_00407040 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x40c);
  DAT_00407048 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x40d);
  DAT_00407a30 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x415);
  DAT_00407050 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x416);
  lParam = 0;
  wParam = 0;
  DAT_0040704c = (uint)(UVar1 != 1);
  UVar1 = 0x147;
  hWnd = GetDlgItem(DAT_00407a20,0x40f);
  DAT_00407a34 = SendMessageA(hWnd,UVar1,wParam,lParam);
  FUN_00401d70(s_game_ini_004070f8);
  FUN_00401e30(s_OPTIONS_004070e0,s_resizetexture_004070e8,DAT_00407a2c);
  FUN_00401e30(s_OPTIONS_004070e0,s_texturecopy_004070d4,DAT_00407030);
  FUN_00401e30(s_OPTIONS_004070e0,s_3dsound_004070cc,DAT_00407038);
  FUN_00401e30(s_OPTIONS_004070e0,&DAT_004070c8,DAT_00407048);
  FUN_00401e30(s_OPTIONS_004070e0,s_waitvbl_004070c0,DAT_00407a30);
  FUN_00401e30(s_GFX_OPTIONS_004070ac,s_gamma_004070b8,DAT_0040704c);
  FUN_00401e30(s_GFX_OPTIONS_004070ac,s_alpha_blending_0040709c,DAT_00407050);
  FUN_00401d70(s_raser_ini_00407090);
  FUN_00401e30(s_PROGRAM_00407080,s_focus_00407088,DAT_00407034);
  FUN_00401e30(s_SOUND_00407074,&DAT_0040707c,DAT_0040703c);
  FUN_00401e30(s_MOVIES_00407064,&DAT_0040707c,DAT_00407040);
  FUN_00401e30(s_MOVIES_00407064,&DAT_0040706c,DAT_00407044);
  FUN_00401e30(s_DIRECTX_00407054,s_index_0040705c,DAT_00407a34);
  FUN_00401e10(s_DIRECTX_00407054,&DAT_00407130,&DAT_0040c9a0 + DAT_00407a34 * 0x1a0);
  FUN_00401fa6(local_200,(byte *)s__d__d__d__d__d__d__d__d__d__d__d_0040710c);
  FUN_00401e10(s_DIRECTX_00407054,&DAT_00407104,local_200);
  return;
}



/* ==== FUN_00401660 @ 00401660 ==== 
 * signature: bool __stdcall FUN_00401660(void)
 * body: 00401660-00401686
 */

bool FUN_00401660(void)

{
  DAT_00407a24 = CreateStatusWindowA(0x50000000,s_Help_tekst_00407138,DAT_00407a20,0x65);
  return DAT_00407a24 != (HWND)0x0;
}



/* ==== FUN_00401690 @ 00401690 ==== 
 * signature: undefined __stdcall FUN_00401690(void)
 * body: 00401690-004016a3
 */

void FUN_00401690(void)

{
  FUN_00401660();
  FUN_00401f20();
  FUN_00401220();
  FUN_00401000();
  return;
}



/* ==== FUN_004016b0 @ 004016b0 ==== 
 * signature: undefined __stdcall FUN_004016b0(void)
 * body: 004016b0-004016b0
 */

void FUN_004016b0(void)

{
  return;
}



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



/* ==== FUN_00401800 @ 00401800 ==== 
 * signature: LRESULT __stdcall FUN_00401800(HWND param_1, uint param_2, uint param_3, LPARAM param_4)
 * body: 00401800-00401cfa
 */

LRESULT FUN_00401800(HWND param_1,uint param_2,uint param_3,LPARAM param_4)

{
  LRESULT LVar1;
  CHAR local_90 [128];
  tagRECT local_10;
  
  if (param_2 < 6) {
    if ((param_2 != 5) && (param_2 != 1)) {
      if (param_2 == 2) {
        PostQuitMessage(0);
        return 0;
      }
      if (param_2 == 3) {
        GetWindowRect(param_1,&local_10);
        return 0;
      }
LAB_00401873:
      LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar1;
    }
  }
  else if (param_2 == 0x10) {
    DestroyWindow(param_1);
  }
  else if (param_2 == 0x111) {
    switch(param_3 & 0xffff) {
    case 0x3f6:
      FUN_00401330();
      PostMessageA(param_1,0x10,0,0);
      return 0;
    case 0x3f7:
      PostMessageA(param_1,0x10,0,0);
      return 0;
    case 0x3f8:
      DAT_00407a2c = 0;
      DAT_00407030 = 1;
      DAT_00407034 = 1;
      DAT_00407038 = 1;
      DAT_00407040 = 1;
      DAT_00407044 = 1;
      DAT_0040703c = 1;
      DAT_00407048 = 0;
      DAT_00407a30 = 0;
      DAT_00407050 = 1;
      DAT_0040704c = 1;
      FUN_00401000();
      DAT_00407a34 = 0;
      return 0;
    case 0x3ff:
      LoadStringA(DAT_00407a28,0x3ff,local_90,0x80);
      SendMessageA(DAT_00407a24,0x401,0,(LPARAM)local_90);
      return 0;
    case 0x400:
      LoadStringA(DAT_00407a28,0x400,local_90,0x80);
      SendMessageA(DAT_00407a24,0x401,0,(LPARAM)local_90);
      return 0;
    case 0x401:
      LoadStringA(DAT_00407a28,0x401,local_90,0x80);
      SendMessageA(DAT_00407a24,0x401,0,(LPARAM)local_90);
      return 0;
    case 0x403:
      LoadStringA(DAT_00407a28,0x403,local_90,0x80);
      SendMessageA(DAT_00407a24,0x401,0,(LPARAM)local_90);
      return 0;
    case 0x409:
      LoadStringA(DAT_00407a28,0x409,local_90,0x80);
      SendMessageA(DAT_00407a24,0x401,0,(LPARAM)local_90);
      return 0;
    case 0x40a:
      LoadStringA(DAT_00407a28,0x40a,local_90,0x80);
      SendMessageA(DAT_00407a24,0x401,0,(LPARAM)local_90);
      return 0;
    case 0x40b:
      LoadStringA(DAT_00407a28,0x40b,local_90,0x80);
      SendMessageA(DAT_00407a24,0x401,0,(LPARAM)local_90);
      return 0;
    case 0x40c:
      LoadStringA(DAT_00407a28,0x40c,local_90,0x80);
      SendMessageA(DAT_00407a24,0x401,0,(LPARAM)local_90);
      return 0;
    case 0x40d:
      LoadStringA(DAT_00407a28,0x40d,local_90,0x80);
      SendMessageA(DAT_00407a24,0x401,0,(LPARAM)local_90);
      return 0;
    case 0x40e:
      LoadStringA(DAT_00407a28,0x40e,local_90,0x80);
      SendMessageA(DAT_00407a24,0x401,0,(LPARAM)local_90);
      return 0;
    case 0x40f:
      LoadStringA(DAT_00407a28,0x40f,local_90,0x80);
      SendMessageA(DAT_00407a24,0x401,0,(LPARAM)local_90);
      return 0;
    case 0x415:
      LoadStringA(DAT_00407a28,0x415,local_90,0x80);
      SendMessageA(DAT_00407a24,0x401,0,(LPARAM)local_90);
      return 0;
    case 0x416:
      LoadStringA(DAT_00407a28,0x416,local_90,0x80);
      SendMessageA(DAT_00407a24,0x401,0,(LPARAM)local_90);
      return 0;
    case 0x417:
      LoadStringA(DAT_00407a28,0x417,local_90,0x80);
      SendMessageA(DAT_00407a24,0x401,0,(LPARAM)local_90);
      return 0;
    }
  }
  else if (param_2 != 0x201) goto LAB_00401873;
  return 0;
}



/* ==== FUN_00401d70 @ 00401d70 ==== 
 * signature: undefined __cdecl FUN_00401d70(char * param_1)
 * body: 00401d70-00401e01
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00401d70(char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  FUN_00405c66(&DAT_0040c858,0x118);
  uVar2 = 0xffffffff;
  pcVar5 = (char *)&DAT_0040c858;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((&DAT_0040c856)[~uVar2] != '\\') {
    uVar2 = 0xffffffff;
    pcVar5 = &DAT_00407184;
    do {
      pcVar7 = pcVar5;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar7 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar7;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    iVar3 = -1;
    pcVar5 = (char *)&DAT_0040c858;
    do {
      pcVar6 = pcVar5;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    pcVar5 = pcVar7 + -uVar2;
    pcVar7 = pcVar6 + -1;
    for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar7 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar7 = pcVar7 + 1;
    }
  }
  uVar2 = 0xffffffff;
  do {
    pcVar5 = param_1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  pcVar7 = (char *)&DAT_0040c858;
  do {
    pcVar6 = pcVar7;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar6 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar5 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  _DAT_0040c984 = 1;
  return;
}



/* ==== FUN_00401e10 @ 00401e10 ==== 
 * signature: undefined __cdecl FUN_00401e10(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 00401e10-00401e2a
 */

void __cdecl FUN_00401e10(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3)

{
  WritePrivateProfileStringA(param_1,param_2,param_3,(LPCSTR)&DAT_0040c858);
  return;
}



/* ==== FUN_00401e30 @ 00401e30 ==== 
 * signature: undefined __cdecl FUN_00401e30(LPCSTR param_1, LPCSTR param_2, uint param_3)
 * body: 00401e30-00401e64
 */

void __cdecl FUN_00401e30(LPCSTR param_1,LPCSTR param_2,uint param_3)

{
  char local_24 [36];
  
  FUN_00405d81(param_3,local_24,10);
  WritePrivateProfileStringA(param_1,param_2,local_24,(LPCSTR)&DAT_0040c858);
  return;
}



/* ==== FUN_00401e70 @ 00401e70 ==== 
 * signature: undefined __cdecl FUN_00401e70(LPCSTR param_1, LPCSTR param_2)
 * body: 00401e70-00401e87
 */

void __cdecl FUN_00401e70(LPCSTR param_1,LPCSTR param_2)

{
  GetPrivateProfileIntA(param_1,param_2,0,(LPCSTR)&DAT_0040c858);
  return;
}



/* ==== FUN_00401e90 @ 00401e90 ==== 
 * signature: undefined4 __stdcall FUN_00401e90(undefined4 * param_1, char * param_2, char * param_3)
 * body: 00401e90-00401f15
 */

undefined4 FUN_00401e90(undefined4 *param_1,char *param_2,char *param_3)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = DAT_00407188 * 0x1a0;
    *(undefined4 *)(&DAT_0040c990 + iVar1) = *param_1;
    *(undefined4 *)(&DAT_0040c994 + iVar1) = param_1[1];
    *(undefined4 *)(&DAT_0040c998 + iVar1) = param_1[2];
    *(undefined4 *)(&DAT_0040c99c + iVar1) = param_1[3];
    _strncpy(&DAT_0040c9a0 + iVar1,param_2,99);
    _strncpy((char *)(iVar1 + 0x40ca68),param_3,99);
    DAT_00407188 = DAT_00407188 + 1;
  }
  if (100 < DAT_00407188) {
    DAT_00407188 = 99;
  }
  return 1;
}



/* ==== FUN_00401f20 @ 00401f20 ==== 
 * signature: undefined4 __stdcall FUN_00401f20(void)
 * body: 00401f20-00401f98
 */

undefined4 FUN_00401f20(void)

{
  HWND hWnd;
  int iVar1;
  undefined *puVar2;
  UINT Msg;
  WPARAM wParam;
  undefined *lParam;
  
  _strncpy(&DAT_0040c9a0,s_Automatisch_0040718c,99);
  DirectDrawEnumerateA(FUN_00401e90,0);
  iVar1 = 0;
  if (0 < DAT_00407188) {
    puVar2 = &DAT_0040c9a0;
    do {
      wParam = 0;
      Msg = 0x143;
      lParam = puVar2;
      hWnd = GetDlgItem(DAT_00407a20,0x40f);
      SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x1a0;
    } while (iVar1 < DAT_00407188);
    return 1;
  }
  return 1;
}



/* ==== DDRAW.DLL::DirectDrawEnumerateA @ 00401fa0 ==== 
 * signature: undefined DirectDrawEnumerateA(void)
 * body: 00401fa0-00401fa5
 * thunk to: DDRAW.DLL::DirectDrawEnumerateA
 */

void DirectDrawEnumerateA(void)

{
                    /* WARNING: Could not recover jumptable at 0x00401fa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectDrawEnumerateA();
  return;
}



/* ==== FUN_00401fa6 @ 00401fa6 ==== 
 * signature: int __cdecl FUN_00401fa6(undefined1 * param_1, byte * param_2)
 * body: 00401fa6-00401ff7
 */

int __cdecl FUN_00401fa6(undefined1 *param_1,byte *param_2)

{
  int iVar1;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  local_1c = param_1;
  local_24 = param_1;
  local_18 = 0x42;
  local_20 = 0x7fffffff;
  iVar1 = FUN_004023d2((int *)&local_24,param_2,(undefined4 *)&stack0x0000000c);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_004022bd(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}



/* ==== FUN_00402000 @ 00402000 ==== 
 * signature: uint * __cdecl FUN_00402000(uint * param_1, char * param_2)
 * body: 00402000-0040207f;00402be0-00402be4
 */

uint * __cdecl FUN_00402000(uint *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint *puVar10;
  
  cVar3 = *param_2;
  if (cVar3 == '\0') {
    return param_1;
  }
  if (param_2[1] == '\0') {
    while (((uint)param_1 & 3) != 0) {
      uVar5 = *param_1;
      if ((char)uVar5 == cVar3) {
        return param_1;
      }
      param_1 = (uint *)((int)param_1 + 1);
      if ((char)uVar5 == '\0') {
        return (uint *)0x0;
      }
    }
    while( true ) {
      while( true ) {
        uVar5 = *param_1;
        uVar9 = uVar5 ^ CONCAT22(CONCAT11(cVar3,cVar3),CONCAT11(cVar3,cVar3));
        uVar7 = uVar5 ^ 0xffffffff ^ uVar5 + 0x7efefeff;
        puVar10 = param_1 + 1;
        if (((uVar9 ^ 0xffffffff ^ uVar9 + 0x7efefeff) & 0x81010100) != 0) break;
        param_1 = puVar10;
        if ((uVar7 & 0x81010100) != 0) {
          if ((uVar7 & 0x1010100) != 0) {
            return (uint *)0x0;
          }
          if ((uVar5 + 0x7efefeff & 0x80000000) == 0) {
            return (uint *)0x0;
          }
        }
      }
      uVar5 = *param_1;
      if ((char)uVar5 == cVar3) {
        return param_1;
      }
      if ((char)uVar5 == '\0') {
        return (uint *)0x0;
      }
      cVar6 = (char)(uVar5 >> 8);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 1);
      }
      if (cVar6 == '\0') {
        return (uint *)0x0;
      }
      cVar6 = (char)(uVar5 >> 0x10);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 2);
      }
      if (cVar6 == '\0') break;
      cVar6 = (char)(uVar5 >> 0x18);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 3);
      }
      param_1 = puVar10;
      if (cVar6 == '\0') {
        return (uint *)0x0;
      }
    }
    return (uint *)0x0;
  }
  do {
    cVar6 = (char)*param_1;
    do {
      while (puVar10 = param_1, param_1 = (uint *)((int)puVar10 + 1), cVar6 != cVar3) {
        if (cVar6 == '\0') {
          return (uint *)0x0;
        }
        cVar6 = *(char *)param_1;
      }
      cVar6 = *(char *)param_1;
      pcVar8 = param_2;
      puVar4 = puVar10;
    } while (cVar6 != param_2[1]);
    do {
      if (pcVar8[2] == '\0') {
        return puVar10;
      }
      if (*(char *)((int)puVar4 + 2) != pcVar8[2]) break;
      pcVar1 = pcVar8 + 3;
      if (*pcVar1 == '\0') {
        return puVar10;
      }
      pcVar2 = (char *)((int)puVar4 + 3);
      pcVar8 = pcVar8 + 2;
      puVar4 = (uint *)((int)puVar4 + 2);
    } while (*pcVar1 == *pcVar2);
  } while( true );
}



/* ==== _strncpy @ 00402080 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 00402080-0040217d
 * note: Library Function - Single Match  _strncpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x004020be;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_004020fb;
        goto LAB_00402169;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x00402165:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_00402169:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_004020fb;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x00402165;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x00402165;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x00402165;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x004020be:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_004020fb:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== entry @ 0040217e ==== 
 * signature: undefined __stdcall entry(void)
 * body: 0040217e-00402268
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  HMODULE pHVar5;
  UINT UVar6;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00406128;
  pcStack_10 = FUN_004036dc;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_00416c34 = DVar1 >> 8 & 0xff;
  _DAT_00416c30 = DVar1 & 0xff;
  _DAT_00416c2c = _DAT_00416c30 * 0x100 + _DAT_00416c34;
  _DAT_00416c28 = DVar1 >> 0x10;
  iVar2 = FUN_004035a5(0);
  if (iVar2 == 0) {
    FUN_00402299(0x1c);
  }
  local_8 = 0;
  FUN_004033fa();
  DAT_00418158 = GetCommandLineA();
  DAT_00416c10 = FUN_004032c8();
  FUN_0040307b();
  FUN_00402fc2();
  FUN_00402ce4();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pbVar3 = FUN_00402f6a();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  iVar2 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_004016c0(pHVar5,iVar2,pbVar3,uVar4);
  FUN_00402d11(UVar6);
  FUN_00402de6(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}



/* ==== FUN_00402269 @ 00402269 ==== 
 * signature: undefined __stdcall FUN_00402269(void)
 * body: 00402269-00402273
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00402269(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(code **)(iVar1 + -8) = __amsg_exit;
  __exit(*(int *)(iVar1 + -4));
}



/* ==== __amsg_exit @ 00402274 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00402274-00402295
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00402296-00402298
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00416c18 == 1) {
    FUN_004037b4();
  }
  FUN_004037ed(param_1);
  (*(code *)PTR___exit_004071a0)(0xff);
  return;
}



/* ==== FUN_00402299 @ 00402299 ==== 
 * signature: undefined __cdecl FUN_00402299(DWORD param_1)
 * body: 00402299-004022bb
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004022bc-004022bc
 */

void __cdecl FUN_00402299(DWORD param_1)

{
  if (DAT_00416c18 == 1) {
    FUN_004037b4();
  }
  FUN_004037ed(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_004022bd @ 004022bd ==== 
 * signature: uint __cdecl FUN_004022bd(uint param_1, int * param_2)
 * body: 004022bd-004023d1
 */

uint __cdecl FUN_004022bd(uint param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  int *piVar4;
  byte bVar5;
  undefined3 extraout_var;
  undefined *puVar6;
  int *piVar7;
  
  piVar4 = param_2;
  uVar1 = param_2[3];
  uVar2 = param_2[4];
  if (((uVar1 & 0x82) == 0) || ((uVar1 & 0x40) != 0)) {
LAB_004023c6:
    param_2[3] = uVar1 | 0x20;
  }
  else {
    if ((uVar1 & 1) != 0) {
      param_2[1] = 0;
      if ((uVar1 & 0x10) == 0) goto LAB_004023c6;
      *param_2 = param_2[2];
      param_2[3] = uVar1 & 0xfffffffe;
    }
    uVar1 = param_2[3];
    param_2[1] = 0;
    param_2 = (int *)0x0;
    piVar4[3] = uVar1 & 0xffffffef | 2;
    if (((uVar1 & 0x10c) == 0) &&
       (((piVar4 != (int *)&DAT_00407528 && (piVar4 != (int *)&DAT_00407548)) ||
        (bVar5 = FUN_00403bcb(uVar2), CONCAT31(extraout_var,bVar5) == 0)))) {
      FUN_00403b87(piVar4);
    }
    if ((*(ushort *)(piVar4 + 3) & 0x108) == 0) {
      piVar7 = (int *)0x1;
      param_2 = (int *)FUN_004039da(uVar2,(char *)&param_1,1);
    }
    else {
      pcVar3 = (char *)piVar4[2];
      piVar7 = (int *)(*piVar4 - (int)pcVar3);
      *piVar4 = (int)(pcVar3 + 1);
      piVar4[1] = piVar4[6] + -1;
      if ((int)piVar7 < 1) {
        if (uVar2 == 0xffffffff) {
          puVar6 = &DAT_00407458;
        }
        else {
          puVar6 = (undefined *)((&DAT_00418040)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);
        }
        if ((puVar6[4] & 0x20) != 0) {
          FUN_00403940(uVar2,0,2);
        }
      }
      else {
        param_2 = (int *)FUN_004039da(uVar2,pcVar3,(uint)piVar7);
      }
      *(undefined1 *)piVar4[2] = (undefined1)param_1;
    }
    if (param_2 == piVar7) {
      return param_1 & 0xff;
    }
    piVar4[3] = piVar4[3] | 0x20;
  }
  return 0xffffffff;
}



/* ==== FUN_004023d2 @ 004023d2 ==== 
 * signature: int __cdecl FUN_004023d2(int * param_1, byte * param_2, undefined4 * param_3)
 * body: 004023d2-00402af2
 */

int __cdecl FUN_004023d2(int *param_1,byte *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  uint uVar2;
  WCHAR *pWVar3;
  WCHAR *pWVar4;
  undefined4 uVar5;
  short *psVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  undefined1 local_24c [511];
  undefined1 local_4d;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  CHAR local_3c [4];
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  char local_1a;
  char local_19;
  int local_18;
  int local_14;
  undefined1 *local_10;
  WCHAR *local_c;
  uint local_8;
  
  local_34 = 0;
  bVar9 = *param_2;
  local_10 = (undefined1 *)0x0;
  local_18 = 0;
  pbVar1 = param_2;
  do {
    if ((bVar9 == 0) || (param_2 = pbVar1 + 1, local_18 < 0)) {
      return local_18;
    }
    if (((char)bVar9 < ' ') || ('x' < (char)bVar9)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(byte *)((int)&IsDlgButtonChecked_exref + (int)(char)bVar9) & 0xf;
    }
    local_34 = (int)(char)(&DAT_00406134)[uVar2 * 8 + local_34] >> 4;
    switch(local_34) {
    case 0:
switchD_00402440_caseD_0:
      local_28 = 0;
      if ((PTR_DAT_004071b0[(uint)bVar9 * 2 + 1] & 0x80) != 0) {
        FUN_00402b13((int)(char)bVar9,param_1,&local_18);
        bVar9 = *param_2;
        param_2 = pbVar1 + 2;
      }
      FUN_00402b13((int)(char)bVar9,param_1,&local_18);
      break;
    case 1:
      local_14 = -1;
      local_38 = 0;
      local_2c = 0;
      local_24 = 0;
      local_20 = 0;
      local_8 = 0;
      local_28 = 0;
      break;
    case 2:
      if (bVar9 == 0x20) {
        local_8 = local_8 | 2;
      }
      else if (bVar9 == 0x23) {
        local_8 = local_8 | 0x80;
      }
      else if (bVar9 == 0x2b) {
        local_8 = local_8 | 1;
      }
      else if (bVar9 == 0x2d) {
        local_8 = local_8 | 4;
      }
      else if (bVar9 == 0x30) {
        local_8 = local_8 | 8;
      }
      break;
    case 3:
      if (bVar9 == 0x2a) {
        local_24 = FUN_00402bb1((int *)&param_3);
        if (local_24 < 0) {
          local_8 = local_8 | 4;
          local_24 = -local_24;
        }
      }
      else {
        local_24 = (char)bVar9 + -0x30 + local_24 * 10;
      }
      break;
    case 4:
      local_14 = 0;
      break;
    case 5:
      if (bVar9 == 0x2a) {
        local_14 = FUN_00402bb1((int *)&param_3);
        if (local_14 < 0) {
          local_14 = -1;
        }
      }
      else {
        local_14 = (char)bVar9 + -0x30 + local_14 * 10;
      }
      break;
    case 6:
      if (bVar9 == 0x49) {
        if ((*param_2 != 0x36) || (pbVar1[2] != 0x34)) {
          local_34 = 0;
          goto switchD_00402440_caseD_0;
        }
        param_2 = pbVar1 + 3;
        local_8 = local_8 | 0x8000;
      }
      else if (bVar9 == 0x68) {
        local_8 = local_8 | 0x20;
      }
      else if (bVar9 == 0x6c) {
        local_8 = local_8 | 0x10;
      }
      else if (bVar9 == 0x77) {
        local_8 = local_8 | 0x800;
      }
      break;
    case 7:
      pWVar4 = local_c;
      if ((char)bVar9 < 'h') {
        if ((char)bVar9 < 'e') {
          if ((char)bVar9 < 'Y') {
            if (bVar9 == 0x58) {
LAB_00402851:
              local_30 = 7;
LAB_00402858:
              local_10 = (undefined1 *)0x10;
              if ((local_8 & 0x80) != 0) {
                local_1a = '0';
                local_19 = (char)local_30 + 'Q';
                local_20 = 2;
              }
              goto LAB_004028c2;
            }
            if (bVar9 != 0x43) {
              if ((bVar9 != 0x45) && (bVar9 != 0x47)) {
                if (bVar9 == 0x53) {
                  if ((local_8 & 0x830) == 0) {
                    local_8 = local_8 | 0x800;
                  }
                  goto LAB_004025ff;
                }
                goto LAB_004029dc;
              }
              local_38 = 1;
              bVar9 = bVar9 + 0x20;
              goto LAB_00402660;
            }
            if ((local_8 & 0x830) == 0) {
              local_8 = local_8 | 0x800;
            }
LAB_0040268d:
            if ((local_8 & 0x810) == 0) {
              uVar5 = FUN_00402bb1((int *)&param_3);
              local_24c[0] = (char)uVar5;
              local_10 = (undefined1 *)0x1;
            }
            else {
              uVar5 = FUN_00402bce((int *)&param_3);
              local_10 = (undefined1 *)FUN_00403d2b(local_24c,(WCHAR)uVar5);
              if ((int)local_10 < 0) {
                local_2c = 1;
              }
            }
            pWVar4 = (WCHAR *)local_24c;
          }
          else if (bVar9 == 0x5a) {
            psVar6 = (short *)FUN_00402bb1((int *)&param_3);
            if ((psVar6 == (short *)0x0) ||
               (pWVar4 = *(WCHAR **)(psVar6 + 2), pWVar4 == (WCHAR *)0x0)) {
              local_c = (WCHAR *)PTR_DAT_004071a8;
              pWVar4 = (WCHAR *)PTR_DAT_004071a8;
              goto LAB_004027d2;
            }
            if ((local_8 & 0x800) == 0) {
              local_28 = 0;
              local_10 = (undefined1 *)(int)*psVar6;
            }
            else {
              local_28 = 1;
              local_10 = (undefined1 *)((uint)(int)*psVar6 >> 1);
            }
          }
          else {
            if (bVar9 == 99) goto LAB_0040268d;
            if (bVar9 == 100) goto LAB_004028b7;
          }
        }
        else {
LAB_00402660:
          local_8 = local_8 | 0x40;
          pWVar4 = (WCHAR *)local_24c;
          if (local_14 < 0) {
            local_14 = 6;
          }
          else if ((local_14 == 0) && (bVar9 == 0x67)) {
            local_14 = 1;
          }
          local_4c = *param_3;
          local_48 = param_3[1];
          param_3 = param_3 + 2;
          local_c = pWVar4;
          (*(code *)PTR_FUN_00407790)(&local_4c,local_24c,(int)(char)bVar9,local_14,local_38);
          uVar2 = local_8 & 0x80;
          if ((uVar2 != 0) && (local_14 == 0)) {
            (*(code *)PTR_FUN_0040779c)(local_24c);
          }
          if ((bVar9 == 0x67) && (uVar2 == 0)) {
            (*(code *)PTR_FUN_00407794)(local_24c);
          }
          if (local_24c[0] == '-') {
            local_8 = local_8 | 0x100;
            pWVar4 = (WCHAR *)(local_24c + 1);
            local_c = pWVar4;
          }
LAB_004027d2:
          local_10 = (undefined1 *)_strlen((char *)pWVar4);
          pWVar4 = local_c;
        }
      }
      else {
        if (bVar9 == 0x69) {
LAB_004028b7:
          local_8 = local_8 | 0x40;
        }
        else {
          if (bVar9 == 0x6e) {
            piVar7 = (int *)FUN_00402bb1((int *)&param_3);
            if ((local_8 & 0x20) == 0) {
              *piVar7 = local_18;
            }
            else {
              *(undefined2 *)piVar7 = (undefined2)local_18;
            }
            local_2c = 1;
            break;
          }
          if (bVar9 == 0x6f) {
            local_10 = (undefined1 *)0x8;
            if ((local_8 & 0x80) != 0) {
              local_8 = local_8 | 0x200;
            }
            goto LAB_004028c2;
          }
          if (bVar9 == 0x70) {
            local_14 = 8;
            goto LAB_00402851;
          }
          if (bVar9 == 0x73) {
LAB_004025ff:
            iVar10 = local_14;
            if (local_14 == -1) {
              iVar10 = 0x7fffffff;
            }
            pWVar3 = (WCHAR *)FUN_00402bb1((int *)&param_3);
            if ((local_8 & 0x810) == 0) {
              pWVar4 = pWVar3;
              if (pWVar3 == (WCHAR *)0x0) {
                pWVar3 = (WCHAR *)PTR_DAT_004071a8;
                pWVar4 = (WCHAR *)PTR_DAT_004071a8;
              }
              for (; (iVar10 != 0 && ((char)*pWVar3 != '\0')); pWVar3 = (WCHAR *)((int)pWVar3 + 1))
              {
                iVar10 = iVar10 + -1;
              }
              local_10 = (undefined1 *)((int)pWVar3 - (int)pWVar4);
            }
            else {
              if (pWVar3 == (WCHAR *)0x0) {
                pWVar3 = (WCHAR *)PTR_DAT_004071ac;
              }
              local_28 = 1;
              for (pWVar4 = pWVar3; (iVar10 != 0 && (*pWVar4 != L'\0')); pWVar4 = pWVar4 + 1) {
                iVar10 = iVar10 + -1;
              }
              local_10 = (undefined1 *)((int)pWVar4 - (int)pWVar3 >> 1);
              pWVar4 = pWVar3;
            }
            goto LAB_004029dc;
          }
          if (bVar9 != 0x75) {
            if (bVar9 != 0x78) goto LAB_004029dc;
            local_30 = 0x27;
            goto LAB_00402858;
          }
        }
        local_10 = (undefined1 *)0xa;
LAB_004028c2:
        if ((local_8 & 0x8000) == 0) {
          if ((local_8 & 0x20) == 0) {
            if ((local_8 & 0x40) == 0) {
              uVar2 = FUN_00402bb1((int *)&param_3);
              uVar13 = (ulonglong)uVar2;
              goto LAB_00402915;
            }
            uVar2 = FUN_00402bb1((int *)&param_3);
          }
          else if ((local_8 & 0x40) == 0) {
            uVar2 = FUN_00402bb1((int *)&param_3);
            uVar2 = uVar2 & 0xffff;
          }
          else {
            uVar5 = FUN_00402bb1((int *)&param_3);
            uVar2 = (uint)(short)uVar5;
          }
          uVar13 = (ulonglong)(int)uVar2;
        }
        else {
          uVar13 = FUN_00402bbe((int *)&param_3);
        }
LAB_00402915:
        iVar10 = (int)(uVar13 >> 0x20);
        if ((((local_8 & 0x40) != 0) && (iVar10 == 0 || (longlong)uVar13 < 0)) &&
           ((longlong)uVar13 < 0)) {
          local_8 = local_8 | 0x100;
          uVar13 = CONCAT44(-(iVar10 + (uint)((int)uVar13 != 0)),-(int)uVar13);
        }
        uVar2 = (uint)(uVar13 >> 0x20);
        uVar15 = uVar13 & 0xffffffff;
        if ((local_8 & 0x8000) == 0) {
          uVar2 = 0;
        }
        if (local_14 < 0) {
          local_14 = 1;
        }
        else {
          local_8 = local_8 & 0xfffffff7;
        }
        if ((int)uVar13 == 0 && uVar2 == 0) {
          local_20 = 0;
        }
        local_c = (WCHAR *)&local_4d;
        while( true ) {
          uVar11 = (uint)uVar15;
          iVar10 = local_14 + -1;
          if ((local_14 < 1) && (uVar11 == 0 && uVar2 == 0)) break;
          local_40 = (int)local_10 >> 0x1f;
          local_44 = (uint)local_10;
          local_14 = iVar10;
          uVar14 = __aullrem(uVar11,uVar2,(uint)local_10,local_40);
          iVar10 = (int)uVar14 + 0x30;
          uVar15 = __aulldiv(uVar11,uVar2,local_44,local_40);
          uVar2 = (uint)(uVar15 >> 0x20);
          if (0x39 < iVar10) {
            iVar10 = iVar10 + local_30;
          }
          pWVar4 = (WCHAR *)((int)local_c + -1);
          *(char *)local_c = (char)iVar10;
          local_c = pWVar4;
        }
        iVar8 = -(int)local_c;
        local_10 = &local_4d + iVar8;
        pWVar4 = (WCHAR *)((int)local_c + 1);
        local_14 = iVar10;
        if (((local_8 & 0x200) != 0) &&
           ((*(char *)pWVar4 != '0' || (local_10 == (undefined1 *)0x0)))) {
          *(char *)local_c = '0';
          local_10 = (undefined1 *)((int)&local_4c + iVar8);
          pWVar4 = local_c;
        }
      }
LAB_004029dc:
      local_c = pWVar4;
      uVar2 = local_8;
      if (local_2c == 0) {
        if ((local_8 & 0x40) != 0) {
          if ((local_8 & 0x100) == 0) {
            if ((local_8 & 1) == 0) {
              if ((local_8 & 2) == 0) goto LAB_00402a14;
              local_1a = ' ';
            }
            else {
              local_1a = '+';
            }
          }
          else {
            local_1a = '-';
          }
          local_20 = 1;
        }
LAB_00402a14:
        iVar10 = (local_24 - local_20) - (int)local_10;
        if ((local_8 & 0xc) == 0) {
          FUN_00402b48(0x20,iVar10,param_1,&local_18);
        }
        FUN_00402b79(&local_1a,local_20,param_1,&local_18);
        if (((uVar2 & 8) != 0) && ((uVar2 & 4) == 0)) {
          FUN_00402b48(0x30,iVar10,param_1,&local_18);
        }
        if ((local_28 == 0) || (puVar12 = local_10, pWVar4 = local_c, (int)local_10 < 1)) {
          FUN_00402b79((char *)local_c,(int)local_10,param_1,&local_18);
        }
        else {
          do {
            puVar12 = puVar12 + -1;
            iVar8 = FUN_00403d2b(local_3c,*pWVar4);
            if (iVar8 < 1) break;
            FUN_00402b79(local_3c,iVar8,param_1,&local_18);
            pWVar4 = pWVar4 + 1;
          } while (puVar12 != (undefined1 *)0x0);
        }
        if ((local_8 & 4) != 0) {
          FUN_00402b48(0x20,iVar10,param_1,&local_18);
        }
      }
    }
    bVar9 = *param_2;
    pbVar1 = param_2;
  } while( true );
}



/* ==== FUN_00402b13 @ 00402b13 ==== 
 * signature: undefined __cdecl FUN_00402b13(uint param_1, int * param_2, int * param_3)
 * body: 00402b13-00402b47
 */

void __cdecl FUN_00402b13(uint param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar2 = FUN_004022bd(param_1,param_2);
  }
  else {
    *(undefined1 *)*param_2 = (undefined1)param_1;
    *param_2 = *param_2 + 1;
    uVar2 = param_1 & 0xff;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}



/* ==== FUN_00402b48 @ 00402b48 ==== 
 * signature: undefined __cdecl FUN_00402b48(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 00402b48-00402b78
 */

void __cdecl FUN_00402b48(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_00402b13(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_00402b79 @ 00402b79 ==== 
 * signature: undefined __cdecl FUN_00402b79(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 00402b79-00402bb0
 */

void __cdecl FUN_00402b79(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_00402b13((int)cVar1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_00402bb1 @ 00402bb1 ==== 
 * signature: undefined4 __cdecl FUN_00402bb1(int * param_1)
 * body: 00402bb1-00402bbd
 */

undefined4 __cdecl FUN_00402bb1(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined4 *)(*param_1 + -4);
}



/* ==== FUN_00402bbe @ 00402bbe ==== 
 * signature: undefined8 __cdecl FUN_00402bbe(int * param_1)
 * body: 00402bbe-00402bcd
 */

undefined8 __cdecl FUN_00402bbe(int *param_1)

{
  *param_1 = *param_1 + 8;
  return *(undefined8 *)(*param_1 + -8);
}



/* ==== FUN_00402bce @ 00402bce ==== 
 * signature: undefined4 __cdecl FUN_00402bce(int * param_1)
 * body: 00402bce-00402bdb
 */

undefined4 __cdecl FUN_00402bce(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}



/* ==== FUN_00402be5 @ 00402be5 ==== 
 * signature: undefined FUN_00402be5(void)
 * body: 00402be5-00402cab
 */

uint * FUN_00402be5(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== FUN_00402cac @ 00402cac ==== 
 * signature: undefined FUN_00402cac(void)
 * body: 00402cac-00402cac
 */

void FUN_00402cac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00402cad @ 00402cad ==== 
 * signature: undefined FUN_00402cad(void)
 * body: 00402cad-00402cad
 */

void FUN_00402cad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00402cae @ 00402cae ==== 
 * signature: undefined FUN_00402cae(void)
 * body: 00402cae-00402cae
 */

void FUN_00402cae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00402caf @ 00402caf ==== 
 * signature: undefined FUN_00402caf(void)
 * body: 00402caf-00402caf
 */

void FUN_00402caf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00402cb0 @ 00402cb0 ==== 
 * signature: undefined FUN_00402cb0(void)
 * body: 00402cb0-00402ce3
 */

longlong FUN_00402cb0(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_00402ce4 @ 00402ce4 ==== 
 * signature: undefined __stdcall FUN_00402ce4(void)
 * body: 00402ce4-00402d10
 */

void FUN_00402ce4(void)

{
  if (DAT_00418154 != (code *)0x0) {
    (*DAT_00418154)();
  }
  FUN_00402dcc((undefined4 *)&DAT_00407008,(undefined4 *)&DAT_00407014);
  FUN_00402dcc((undefined4 *)&DAT_00407000,(undefined4 *)&DAT_00407004);
  return;
}



/* ==== FUN_00402d11 @ 00402d11 ==== 
 * signature: undefined __cdecl FUN_00402d11(UINT param_1)
 * body: 00402d11-00402d21
 */

void __cdecl FUN_00402d11(UINT param_1)

{
  FUN_00402d33(param_1,0,0);
  return;
}



/* ==== __exit @ 00402d22 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 00402d22-00402d32
 * note: Library Function - Single Match  __exit  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __exit(int _Code)

{
  FUN_00402d33(_Code,1,0);
  return;
}



/* ==== FUN_00402d33 @ 00402d33 ==== 
 * signature: undefined __cdecl FUN_00402d33(UINT param_1, int param_2, int param_3)
 * body: 00402d33-00402dcb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00402d33(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_00416c64 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00416c60 = 1;
  DAT_00416c5c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00418150 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_0041814c - 4), DAT_00418150 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_00418150 <= puVar1);
    }
    FUN_00402dcc((undefined4 *)&DAT_00407018,(undefined4 *)&DAT_00407020);
  }
  FUN_00402dcc((undefined4 *)&DAT_00407024,(undefined4 *)&DAT_00407028);
  if (param_3 != 0) {
    return;
  }
  DAT_00416c64 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_00402dcc @ 00402dcc ==== 
 * signature: undefined __cdecl FUN_00402dcc(undefined4 * param_1, undefined4 * param_2)
 * body: 00402dcc-00402de5
 */

void __cdecl FUN_00402dcc(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_00402de6 @ 00402de6 ==== 
 * signature: LONG __cdecl FUN_00402de6(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 00402de6-00402f26
 */

LONG __cdecl FUN_00402de6(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar4 = FUN_00402f27(param_1);
  uVar3 = DAT_00416c68;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
  }
  else if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    LVar5 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      DAT_00416c68 = param_2;
      if (piVar4[1] == 8) {
        if (DAT_00407448 < DAT_0040744c + DAT_00407448) {
          iVar6 = (DAT_0040744c + DAT_00407448) - DAT_00407448;
          puVar7 = (undefined4 *)(DAT_00407448 * 0xc + 0x4073d8);
          do {
            *puVar7 = 0;
            puVar7 = puVar7 + 3;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        uVar2 = DAT_00407454;
        iVar6 = *piVar4;
        if (iVar6 == -0x3fffff72) {
          DAT_00407454 = 0x83;
        }
        else if (iVar6 == -0x3fffff70) {
          DAT_00407454 = 0x81;
        }
        else if (iVar6 == -0x3fffff6f) {
          DAT_00407454 = 0x84;
        }
        else if (iVar6 == -0x3fffff6d) {
          DAT_00407454 = 0x85;
        }
        else if (iVar6 == -0x3fffff73) {
          DAT_00407454 = 0x82;
        }
        else if (iVar6 == -0x3fffff71) {
          DAT_00407454 = 0x86;
        }
        else if (iVar6 == -0x3fffff6e) {
          DAT_00407454 = 0x8a;
        }
        (*pcVar1)(8,DAT_00407454);
        DAT_00407454 = uVar2;
      }
      else {
        piVar4[2] = 0;
        (*pcVar1)(piVar4[1]);
      }
    }
    LVar5 = -1;
    DAT_00416c68 = (_EXCEPTION_POINTERS *)uVar3;
  }
  return LVar5;
}



/* ==== FUN_00402f27 @ 00402f27 ==== 
 * signature: int * __cdecl FUN_00402f27(int param_1)
 * body: 00402f27-00402f69
 */

int * __cdecl FUN_00402f27(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_004073d0;
  if (DAT_004073d0 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_004073d0 + DAT_00407450 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004073d0 + DAT_00407450 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_00402f6a @ 00402f6a ==== 
 * signature: byte * __stdcall FUN_00402f6a(void)
 * body: 00402f6a-00402fc1
 */

byte * FUN_00402f6a(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_00418148 == 0) {
    FUN_004043d4();
  }
  bVar1 = *DAT_00418158;
  pbVar4 = DAT_00418158;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_00403fce(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_00402fa7;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_00402fa7:
  }
  return pbVar4;
}



/* ==== FUN_00402fc2 @ 00402fc2 ==== 
 * signature: undefined __stdcall FUN_00402fc2(void)
 * body: 00402fc2-0040307a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402fc2(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_00418148 == 0) {
    FUN_004043d4();
  }
  iVar5 = 0;
  for (puVar6 = DAT_00416c10; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  _DAT_00416c44 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_00416c10;
  puVar6 = DAT_00416c10;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_00404420((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_004043f0(DAT_00416c10);
  DAT_00416c10 = (uint *)0x0;
  *puVar3 = 0;
  _DAT_00418144 = 1;
  return;
}



/* ==== FUN_0040307b @ 0040307b ==== 
 * signature: undefined __stdcall FUN_0040307b(void)
 * body: 0040307b-00403113
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040307b(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_00418148 == 0) {
    FUN_004043d4();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_00416c6c,0x104);
  _DAT_00416c54 = &DAT_00416c6c;
  pbVar2 = &DAT_00416c6c;
  if (*DAT_00418158 != 0) {
    pbVar2 = DAT_00418158;
  }
  FUN_00403114(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00403114(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_00416c3c = puVar1;
  _DAT_00416c38 = local_8 + -1;
  return;
}



/* ==== FUN_00403114 @ 00403114 ==== 
 * signature: undefined __cdecl FUN_00403114(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 00403114-004032c7
 */

void __cdecl FUN_00403114(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    while( true ) {
      bVar1 = param_1[1];
      pbVar4 = param_1 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      if (((*(byte *)((int)&DAT_00416f00 + bVar1 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
        pbVar4 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      param_1 = pbVar4;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
      }
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar4 == 0x22) {
      pbVar4 = param_1 + 2;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar4 = param_1 + 1;
      if ((*(byte *)((int)&DAT_00416f00 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_004031bf;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_004031bf:
      pbVar4 = pbVar4 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar2 = false;
  puVar7 = param_2;
  while (*pbVar4 != 0) {
    for (; (*pbVar4 == 0x20 || (*pbVar4 == 9)); pbVar4 = pbVar4 + 1) {
    }
    if (*pbVar4 == 0) break;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = param_3;
      puVar7 = puVar7 + 1;
      param_2 = puVar7;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar3 = true;
      uVar6 = 0;
      for (; *pbVar4 == 0x5c; pbVar4 = pbVar4 + 1) {
        uVar6 = uVar6 + 1;
      }
      if (*pbVar4 == 0x22) {
        pbVar5 = pbVar4;
        if ((uVar6 & 1) == 0) {
          if ((!bVar2) || (pbVar5 = pbVar4 + 1, pbVar4[1] != 0x22)) {
            bVar3 = false;
            pbVar5 = pbVar4;
          }
          bVar2 = !bVar2;
          puVar7 = param_2;
        }
        uVar6 = uVar6 >> 1;
        pbVar4 = pbVar5;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar4;
      if ((bVar1 == 0) || ((!bVar2 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_00416f00 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_00416f00 + bVar1 + 1) & 4) != 0) {
            *param_3 = bVar1;
            param_3 = param_3 + 1;
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      pbVar4 = pbVar4 + 1;
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_004032c8 @ 004032c8 ==== 
 * signature: LPSTR __stdcall FUN_004032c8(void)
 * body: 004032c8-004033f9
 */

LPSTR FUN_004032c8(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  WCHAR *pWVar4;
  int iVar5;
  size_t _Size;
  LPSTR pCVar6;
  char *pcVar7;
  LPWCH lpWideCharStr;
  LPCH pCVar9;
  LPSTR local_8;
  char *pcVar8;
  
  lpWideCharStr = (LPWCH)0x0;
  pCVar9 = (LPCH)0x0;
  if (DAT_00416d70 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_00416d70 = 1;
LAB_0040331f:
      if ((lpWideCharStr == (LPWCH)0x0) &&
         (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
        return (LPSTR)0x0;
      }
      WVar2 = *lpWideCharStr;
      pWVar4 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar3 = pWVar4;
          pWVar4 = pWVar3 + 1;
        } while (*pWVar4 != L'\0');
        pWVar4 = pWVar3 + 2;
        WVar2 = *pWVar4;
      }
      iVar5 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;
      _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      local_8 = (LPSTR)0x0;
      if (((_Size != 0) && (pCVar6 = _malloc(_Size), pCVar6 != (LPSTR)0x0)) &&
         (iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar6,_Size,(LPCSTR)0x0,(LPBOOL)0x0),
         local_8 = pCVar6, iVar5 == 0)) {
        FUN_004043f0(pCVar6);
        local_8 = (LPSTR)0x0;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return local_8;
    }
    pCVar9 = GetEnvironmentStrings();
    if (pCVar9 == (LPCH)0x0) {
      return (LPSTR)0x0;
    }
    DAT_00416d70 = 2;
  }
  else {
    if (DAT_00416d70 == 1) goto LAB_0040331f;
    if (DAT_00416d70 != 2) {
      return (LPSTR)0x0;
    }
  }
  if ((pCVar9 == (LPCH)0x0) && (pCVar9 = GetEnvironmentStrings(), pCVar9 == (LPCH)0x0)) {
    return (LPSTR)0x0;
  }
  cVar1 = *pCVar9;
  pcVar7 = pCVar9;
  while (cVar1 != '\0') {
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    pcVar7 = pcVar8 + 2;
    cVar1 = *pcVar7;
  }
  pCVar6 = _malloc((size_t)(pcVar7 + (1 - (int)pCVar9)));
  if (pCVar6 == (LPSTR)0x0) {
    pCVar6 = (LPSTR)0x0;
  }
  else {
    FUN_00404590((undefined4 *)pCVar6,(undefined4 *)pCVar9,(uint)(pcVar7 + (1 - (int)pCVar9)));
  }
  FreeEnvironmentStringsA(pCVar9);
  return pCVar6;
}



/* ==== FUN_004033fa @ 004033fa ==== 
 * signature: undefined __stdcall FUN_004033fa(void)
 * body: 004033fa-004035a4
 */

void FUN_004033fa(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  HANDLE hFile;
  byte *pbVar5;
  int iVar6;
  UINT *pUVar7;
  UINT UVar8;
  UINT UVar9;
  uint uVar10;
  _STARTUPINFOA local_44;
  
  puVar2 = _malloc(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_00418140 = 0x20;
  DAT_00418040 = puVar2;
  for (; puVar2 < DAT_00418040 + 0x40; puVar2 = puVar2 + 2) {
    *(undefined1 *)(puVar2 + 1) = 0;
    *puVar2 = 0xffffffff;
    *(undefined1 *)((int)puVar2 + 5) = 10;
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar8 = *(UINT *)local_44.lpReserved2;
    pUVar7 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar5 = (byte *)(UVar8 + (int)pUVar7);
    if (0x7ff < (int)UVar8) {
      UVar8 = 0x800;
    }
    UVar9 = UVar8;
    if ((int)DAT_00418140 < (int)UVar8) {
      puVar2 = &DAT_00418044;
      do {
        puVar3 = _malloc(0x100);
        UVar9 = DAT_00418140;
        if (puVar3 == (undefined4 *)0x0) break;
        DAT_00418140 = DAT_00418140 + 0x20;
        *puVar2 = puVar3;
        puVar1 = puVar3;
        for (; puVar3 < puVar1 + 0x40; puVar3 = puVar3 + 2) {
          *(undefined1 *)(puVar3 + 1) = 0;
          *puVar3 = 0xffffffff;
          *(undefined1 *)((int)puVar3 + 5) = 10;
          puVar1 = (undefined4 *)*puVar2;
        }
        puVar2 = puVar2 + 1;
        UVar9 = UVar8;
      } while ((int)DAT_00418140 < (int)UVar8);
    }
    uVar10 = 0;
    if (0 < (int)UVar9) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar7 & 1) != 0)) &&
           (((*pUVar7 & 8) != 0 || (DVar4 = GetFileType(*(HANDLE *)pbVar5), DVar4 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_00418040)[(int)uVar10 >> 5] + (uVar10 & 0x1f) * 8);
          *puVar2 = *(undefined4 *)pbVar5;
          *(byte *)(puVar2 + 1) = (byte)*pUVar7;
        }
        uVar10 = uVar10 + 1;
        pUVar7 = (UINT *)((int)pUVar7 + 1);
        pbVar5 = pbVar5 + 4;
      } while ((int)uVar10 < (int)UVar9);
    }
  }
  iVar6 = 0;
  do {
    puVar2 = DAT_00418040 + iVar6 * 2;
    if (DAT_00418040[iVar6 * 2] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar6 == 0) {
        DVar4 = 0xfffffff6;
      }
      else {
        DVar4 = 0xfffffff5 - (iVar6 != 1);
      }
      hFile = GetStdHandle(DVar4);
      if ((hFile != (HANDLE)0xffffffff) && (DVar4 = GetFileType(hFile), DVar4 != 0)) {
        *puVar2 = hFile;
        if ((DVar4 & 0xff) != 2) {
          if ((DVar4 & 0xff) == 3) {
            *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 8;
          }
          goto LAB_0040358b;
        }
      }
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x40;
    }
    else {
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x80;
    }
LAB_0040358b:
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      SetHandleCount(DAT_00418140);
      return;
    }
  } while( true );
}



/* ==== FUN_004035a5 @ 004035a5 ==== 
 * signature: undefined4 __cdecl FUN_004035a5(int param_1)
 * body: 004035a5-004035e0
 */

undefined4 __cdecl FUN_004035a5(int param_1)

{
  int iVar1;
  
  DAT_00418024 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_00418024 != (HANDLE)0x0) {
    iVar1 = FUN_004048c5();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_00418024);
  }
  return 0;
}



/* ==== __global_unwind2 @ 004035e4 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 004035e4-00403603
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x4035fc,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_00403604 @ 00403604 ==== 
 * signature: undefined4 __cdecl FUN_00403604(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 00403604-00403625
 */

undefined4 __cdecl
FUN_00403604(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 00403626 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 00403626-0040368d
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_00403604;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_004036ba();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ==== FUN_0040368e @ 0040368e ==== 
 * signature: undefined4 __stdcall FUN_0040368e(void)
 * body: 0040368e-004036b0
 */

undefined4 FUN_0040368e(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_00403604) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_004036b1 @ 004036b1 ==== 
 * signature: undefined FUN_004036b1(void)
 * body: 004036b1-004036b9
 */

void __fastcall FUN_004036b1(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_0040746c = param_1;
  DAT_00407468 = in_EAX;
  DAT_00407470 = unaff_EBP;
  return;
}



/* ==== FUN_004036ba @ 004036ba ==== 
 * signature: undefined __stdcall FUN_004036ba(void)
 * body: 004036ba-004036d1
 */

void FUN_004036ba(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_0040746c = *(undefined4 *)(unaff_EBP + 8);
  DAT_00407468 = in_EAX;
  DAT_00407470 = unaff_EBP;
  return;
}



/* ==== FUN_004036dc @ 004036dc ==== 
 * signature: undefined4 __cdecl FUN_004036dc(int param_1, PVOID param_2, undefined4 param_3)
 * body: 004036dc-00403798
 */

undefined4 __cdecl FUN_004036dc(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_004036ba();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_00403799 @ 00403799 ==== 
 * signature: undefined __stdcall FUN_00403799(int param_1)
 * body: 00403799-004037b3
 */

void FUN_00403799(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_004037b4 @ 004037b4 ==== 
 * signature: undefined __stdcall FUN_004037b4(void)
 * body: 004037b4-004037ec
 */

void FUN_004037b4(void)

{
  if ((DAT_00416c18 == 1) || ((DAT_00416c18 == 0 && (DAT_004071a4 == 1)))) {
    FUN_004037ed(0xfc);
    if (DAT_00416d74 != (code *)0x0) {
      (*DAT_00416d74)();
    }
    FUN_004037ed(0xff);
  }
  return;
}



/* ==== FUN_004037ed @ 004037ed ==== 
 * signature: undefined __cdecl FUN_004037ed(DWORD param_1)
 * body: 004037ed-0040393f
 */

void __cdecl FUN_004037ed(DWORD param_1)

{
  undefined4 *puVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  size_t sVar4;
  HANDLE hFile;
  int iVar5;
  uint *_Dest;
  undefined1 auStackY_1e3 [7];
  LPCVOID lpBuffer;
  LPOVERLAPPED lpOverlapped;
  uint local_1a8 [65];
  uint local_a4 [40];
  
  iVar5 = 0;
  pDVar2 = &DAT_00407478;
  do {
    if (param_1 == *pDVar2) break;
    pDVar2 = pDVar2 + 2;
    iVar5 = iVar5 + 1;
  } while ((int)pDVar2 < 0x407508);
  if (param_1 == (&DAT_00407478)[iVar5 * 2]) {
    if ((DAT_00416c18 == 1) || ((DAT_00416c18 == 0 && (DAT_004071a4 == 1)))) {
      pDVar2 = &param_1;
      puVar1 = (undefined4 *)(iVar5 * 8 + 0x40747c);
      lpOverlapped = (LPOVERLAPPED)0x0;
      sVar4 = _strlen((char *)*puVar1);
      lpBuffer = (LPCVOID)*puVar1;
      hFile = GetStdHandle(0xfffffff4);
      WriteFile(hFile,lpBuffer,sVar4,pDVar2,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_1a8,0x104);
      if (DVar3 == 0) {
        FUN_00404420(local_1a8,(uint *)"<program name unknown>");
      }
      _Dest = local_1a8;
      sVar4 = _strlen((char *)local_1a8);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen((char *)local_1a8);
        _Dest = (uint *)(auStackY_1e3 + sVar4);
        _strncpy((char *)_Dest,"...",3);
      }
      FUN_00404420(local_a4,(uint *)"Runtime Error!\n\nProgram: ");
      FUN_00404430(local_a4,_Dest);
      FUN_00404430(local_a4,(uint *)&DAT_0040645c);
      FUN_00404430(local_a4,*(uint **)(iVar5 * 8 + 0x40747c));
      auStackY_1e3._3_4_ = 0x403911;
      FUN_0040510e(local_a4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}



/* ==== FUN_00403940 @ 00403940 ==== 
 * signature: DWORD __cdecl FUN_00403940(uint param_1, LONG param_2, DWORD param_3)
 * body: 00403940-004039d9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_00403940(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 < DAT_00418140) {
    iVar4 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_00418040)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
      hFile = (HANDLE)FUN_00405278(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_00416c1c = 9;
        return 0xffffffff;
      }
      DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
      if (DVar2 == 0xffffffff) {
        uVar3 = GetLastError();
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 != 0) {
        FUN_00405197(uVar3);
        return 0xffffffff;
      }
      pbVar1 = (byte *)((&DAT_00418040)[(int)param_1 >> 5] + 4 + iVar4);
      *pbVar1 = *pbVar1 & 0xfd;
      return DVar2;
    }
  }
  _DAT_00416c20 = 0;
  _DAT_00416c1c = 9;
  return 0xffffffff;
}



/* ==== FUN_004039da @ 004039da ==== 
 * signature: int __cdecl FUN_004039da(DWORD param_1, char * param_2, uint param_3)
 * body: 004039da-00403b86
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_004039da(DWORD param_1,char *param_2,uint param_3)

{
  int *piVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  BOOL BVar6;
  int iVar7;
  char local_418 [1028];
  int local_14;
  DWORD local_10;
  DWORD local_c;
  char *local_8;
  
  if (param_1 < DAT_00418140) {
    piVar1 = &DAT_00418040 + ((int)param_1 >> 5);
    iVar7 = (param_1 & 0x1f) * 8;
    bVar3 = *(byte *)(*piVar1 + 4 + iVar7);
    if ((bVar3 & 1) != 0) {
      local_c = 0;
      local_14 = 0;
      if (param_3 == 0) {
        return 0;
      }
      if ((bVar3 & 0x20) != 0) {
        FUN_00403940(param_1,0,2);
      }
      if ((*(byte *)((undefined4 *)(*piVar1 + iVar7) + 1) & 0x80) == 0) {
        BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar7),param_2,param_3,&local_10,(LPOVERLAPPED)0x0);
        if (BVar6 == 0) {
          param_1 = GetLastError();
        }
        else {
          local_c = local_10;
          param_1 = 0;
        }
LAB_00403ad3:
        if (local_c != 0) {
          return local_c - local_14;
        }
        if (param_1 != 0) {
          if (param_1 == 5) {
            _DAT_00416c1c = 9;
            _DAT_00416c20 = 5;
            return -1;
          }
          FUN_00405197(param_1);
          return -1;
        }
      }
      else {
        local_8 = param_2;
        param_1 = 0;
        if (param_3 != 0) {
          do {
            pcVar5 = local_418;
            do {
              if (param_3 <= (uint)((int)local_8 - (int)param_2)) break;
              pcVar2 = local_8 + 1;
              cVar4 = *local_8;
              local_8 = pcVar2;
              if (cVar4 == '\n') {
                local_14 = local_14 + 1;
                *pcVar5 = '\r';
                pcVar5 = pcVar5 + 1;
              }
              *pcVar5 = cVar4;
              pcVar5 = pcVar5 + 1;
            } while ((int)pcVar5 - (int)local_418 < 0x400);
            BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar7),local_418,(int)pcVar5 - (int)local_418,
                              &local_10,(LPOVERLAPPED)0x0);
            if (BVar6 == 0) {
              param_1 = GetLastError();
              goto LAB_00403ad3;
            }
            local_c = local_c + local_10;
            if (((int)local_10 < (int)pcVar5 - (int)local_418) ||
               (param_3 <= (uint)((int)local_8 - (int)param_2))) goto LAB_00403ad3;
          } while( true );
        }
      }
      if (((*(byte *)(*piVar1 + 4 + iVar7) & 0x40) != 0) && (*param_2 == '\x1a')) {
        return 0;
      }
      _DAT_00416c1c = 0x1c;
      _DAT_00416c20 = 0;
      return -1;
    }
  }
  _DAT_00416c20 = 0;
  _DAT_00416c1c = 9;
  return -1;
}



/* ==== FUN_00403b87 @ 00403b87 ==== 
 * signature: undefined __cdecl FUN_00403b87(undefined4 * param_1)
 * body: 00403b87-00403bca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00403b87(undefined4 *param_1)

{
  void *pvVar1;
  
  _DAT_00416d78 = _DAT_00416d78 + 1;
  pvVar1 = _malloc(0x1000);
  param_1[2] = pvVar1;
  if (pvVar1 == (void *)0x0) {
    param_1[3] = param_1[3] | 4;
    param_1[2] = param_1 + 5;
    param_1[6] = 2;
  }
  else {
    param_1[3] = param_1[3] | 8;
    param_1[6] = 0x1000;
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return;
}



/* ==== FUN_00403bcb @ 00403bcb ==== 
 * signature: byte __cdecl FUN_00403bcb(uint param_1)
 * body: 00403bcb-00403bf0
 */

byte __cdecl FUN_00403bcb(uint param_1)

{
  if (DAT_00418140 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_00418040)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}



/* ==== FUN_00403bf1 @ 00403bf1 ==== 
 * signature: undefined __stdcall FUN_00403bf1(void)
 * body: 00403bf1-00403c95
 */

void FUN_00403bf1(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_00418020 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_00418020) goto LAB_00403c10;
  DAT_00418020 = iVar1;
LAB_00403c10:
  DAT_00417008 = FUN_004052b5(DAT_00418020,4);
  if (DAT_00417008 == (int *)0x0) {
    DAT_00418020 = 0x14;
    DAT_00417008 = FUN_004052b5(0x14,4);
    if (DAT_00417008 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_00407508;
  do {
    *(undefined ***)(iVar1 + (int)DAT_00417008) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x407788);
  uVar4 = 0;
  puVar3 = &DAT_00407518;
  do {
    iVar1 = *(int *)((&DAT_00418040)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x407578);
  return;
}



/* ==== FUN_00403c96 @ 00403c96 ==== 
 * signature: undefined FUN_00403c96(void)
 * body: 00403c96-00403ca9
 */

int FUN_00403c96(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_00405421();
  if (DAT_00416c5c != '\0') {
    iVar4 = 0;
    iVar2 = 3;
    if (3 < DAT_00418020) {
      do {
        pFVar1 = *(FILE **)(DAT_00417008 + iVar2 * 4);
        if (pFVar1 != (FILE *)0x0) {
          if ((pFVar1->_flag & 0x83) != 0) {
            iVar3 = FUN_00405ad5(pFVar1);
            if (iVar3 != -1) {
              iVar4 = iVar4 + 1;
            }
          }
          if (0x13 < iVar2) {
            FUN_004043f0(*(LPVOID *)(DAT_00417008 + iVar2 * 4));
            *(undefined4 *)(DAT_00417008 + iVar2 * 4) = 0;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_00418020);
    }
    return iVar4;
  }
  return iVar2;
}



/* ==== FUN_00403caa @ 00403caa ==== 
 * signature: undefined FUN_00403caa(void)
 * body: 00403caa-00403caa
 */

void FUN_00403caa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00403cab @ 00403cab ==== 
 * signature: undefined FUN_00403cab(void)
 * body: 00403cab-00403cab
 */

void FUN_00403cab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00403cac @ 00403cac ==== 
 * signature: undefined FUN_00403cac(void)
 * body: 00403cac-00403cac
 */

void FUN_00403cac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00403cad @ 00403cad ==== 
 * signature: undefined FUN_00403cad(void)
 * body: 00403cad-00403cad
 */

void FUN_00403cad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00403cae @ 00403cae ==== 
 * signature: undefined FUN_00403cae(void)
 * body: 00403cae-00403cae
 */

void FUN_00403cae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00403caf @ 00403caf ==== 
 * signature: undefined FUN_00403caf(void)
 * body: 00403caf-00403caf
 */

void FUN_00403caf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _strlen @ 00403cb0 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 00403cb0-00403d2a
 * note: Library Function - Single Match  _strlen  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_00403cd0;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_00403d03:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_00403cd0:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_00403d03;
}



/* ==== FUN_00403d2b @ 00403d2b ==== 
 * signature: int __cdecl FUN_00403d2b(LPSTR param_1, WCHAR param_2)
 * body: 00403d2b-00403d92
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00403d2b(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_00416d98 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_00416da8,0x220,&param_2,1,lpMultiByteStr,DAT_004073bc,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  _DAT_00416c1c = 0x2a;
  return -1;
}



/* ==== __aulldiv @ 00403da0 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00403da0-00403e07
 * note: Library Function - Single Match  __aulldiv  Library: Visual Studio
 */

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== __aullrem @ 00403e10 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00403e10-00403e84
 * note: Library Function - Single Match  __aullrem  Library: Visual Studio
 */

/* Library Function - Single Match
    __aullrem
   
   Library: Visual Studio */

undefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_00403e85 @ 00403e85 ==== 
 * signature: BOOL __cdecl FUN_00403e85(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 00403e85-00403f7d
 */

BOOL __cdecl
FUN_00403e85(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  undefined1 *puVar1;
  BOOL BVar2;
  int iVar3;
  WORD local_20 [2];
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_004064a0;
  pcStack_10 = FUN_004036dc;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc8;
  iVar3 = DAT_00416d7c;
  ExceptionList = &local_14;
  puVar1 = &stack0xffffffc8;
  if (DAT_00416d7c == 0) {
    ExceptionList = &local_14;
    BVar2 = GetStringTypeW(1,L"",1,local_20);
    iVar3 = 1;
    puVar1 = local_1c;
    if (BVar2 == 0) {
      BVar2 = GetStringTypeA(0,1,"",1,local_20);
      if (BVar2 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      iVar3 = 2;
      puVar1 = local_1c;
    }
  }
  local_1c = puVar1;
  DAT_00416d7c = iVar3;
  if (DAT_00416d7c != 2) {
    if (DAT_00416d7c == 1) {
      if (param_5 == 0) {
        param_5 = DAT_00416da8;
      }
      iVar3 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,
                                  (LPWSTR)0x0,0);
      if (iVar3 != 0) {
        local_8 = 0;
        FUN_00405500();
        local_1c = &stack0xffffffc8;
        _memset(&stack0xffffffc8,0,iVar3 * 2);
        local_8 = 0xffffffff;
        if ((&stack0x00000000 != (undefined1 *)0x38) &&
           (iVar3 = MultiByteToWideChar(param_5,1,param_2,param_3,(LPWSTR)&stack0xffffffc8,iVar3),
           iVar3 != 0)) {
          BVar2 = GetStringTypeW(param_1,(LPCWSTR)&stack0xffffffc8,iVar3,param_4);
          ExceptionList = local_14;
          return BVar2;
        }
      }
    }
    ExceptionList = local_14;
    return 0;
  }
  if (param_6 == 0) {
    param_6 = DAT_00416d98;
  }
  BVar2 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
  ExceptionList = local_14;
  return BVar2;
}



/* ==== FUN_00403f7e @ 00403f7e ==== 
 * signature: undefined4 __stdcall FUN_00403f7e(void)
 * body: 00403f7e-00403f81
 */

undefined4 FUN_00403f7e(void)

{
  return 1;
}



/* ==== FUN_00403f82 @ 00403f82 ==== 
 * signature: undefined FUN_00403f82(void)
 * body: 00403f82-00403fcd
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00403f91) */
/* WARNING: Removing unreachable block (ram,0x00403faa) */

undefined4 FUN_00403f82(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_00403fce @ 00403fce ==== 
 * signature: undefined __cdecl FUN_00403fce(byte param_1)
 * body: 00403fce-00403fde
 */

void __cdecl FUN_00403fce(byte param_1)

{
  FUN_00403fdf(param_1,0,4);
  return;
}



/* ==== FUN_00403fdf @ 00403fdf ==== 
 * signature: undefined4 __cdecl FUN_00403fdf(byte param_1, uint param_2, byte param_3)
 * body: 00403fdf-0040400f
 */

undefined4 __cdecl FUN_00403fdf(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00416f00 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_004071ba + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_00404010 @ 00404010 ==== 
 * signature: undefined4 __cdecl FUN_00404010(int param_1)
 * body: 00404010-004041a8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404010(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  BYTE *pBVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  _cpinfo local_1c;
  uint local_8;
  
  CodePage = FUN_004041a9(param_1);
  if (CodePage == DAT_00416dd4) {
    return 0;
  }
  if (CodePage != 0) {
    iVar11 = 0;
    pUVar5 = &DAT_004077b8;
    do {
      if (*pUVar5 == CodePage) {
        puVar13 = &DAT_00416f00;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_8 = 0;
        iVar11 = iVar11 * 0x30;
        *(undefined1 *)puVar13 = 0;
        pbVar12 = (byte *)(iVar11 + 0x4077c8);
        do {
          bVar3 = *pbVar12;
          pbVar10 = pbVar12;
          while ((bVar3 != 0 && (bVar3 = pbVar10[1], bVar3 != 0))) {
            uVar7 = (uint)*pbVar10;
            if (uVar7 <= bVar3) {
              bVar4 = (&DAT_004077b0)[local_8];
              do {
                pbVar2 = (byte *)((int)&DAT_00416f00 + uVar7 + 1);
                *pbVar2 = *pbVar2 | bVar4;
                uVar7 = uVar7 + 1;
              } while (uVar7 <= bVar3);
            }
            pbVar10 = pbVar10 + 2;
            bVar3 = *pbVar10;
          }
          local_8 = local_8 + 1;
          pbVar12 = pbVar12 + 8;
        } while (local_8 < 4);
        _DAT_00416dec = 1;
        DAT_00416dd4 = CodePage;
        DAT_00417004 = FUN_004041f3(CodePage);
        DAT_00416de0 = *(undefined4 *)(iVar11 + 0x4077bc);
        DAT_00416de4 = *(undefined4 *)(iVar11 + 0x4077c0);
        DAT_00416de8 = *(undefined4 *)(iVar11 + 0x4077c4);
        goto LAB_00404198;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar11 = iVar11 + 1;
    } while ((int)pUVar5 < 0x4078a8);
    BVar6 = GetCPInfo(CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_00416f00;
      DAT_00416dd4 = CodePage;
      for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      DAT_00417004 = 0;
      if (local_1c.MaxCharSize < 2) {
        _DAT_00416dec = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar3 = *pBVar8;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              pbVar12 = (byte *)((int)&DAT_00416f00 + uVar7 + 1);
              *pbVar12 = *pbVar12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          pbVar12 = (byte *)((int)&DAT_00416f00 + uVar7 + 1);
          *pbVar12 = *pbVar12 | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_00417004 = FUN_004041f3(CodePage);
        _DAT_00416dec = 1;
      }
      DAT_00416de0 = 0;
      DAT_00416de4 = 0;
      DAT_00416de8 = 0;
      goto LAB_00404198;
    }
    if (DAT_00416d80 == 0) {
      return 0xffffffff;
    }
  }
  FUN_00404226();
LAB_00404198:
  FUN_0040424f();
  return 0;
}



/* ==== FUN_004041a9 @ 004041a9 ==== 
 * signature: int __cdecl FUN_004041a9(int param_1)
 * body: 004041a9-004041f2
 */

int __cdecl FUN_004041a9(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00416d80 = 1;
                    /* WARNING: Could not recover jumptable at 0x004041c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00416d80 = 1;
                    /* WARNING: Could not recover jumptable at 0x004041d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00416da8;
  }
  DAT_00416d80 = (uint)bVar2;
  return param_1;
}



/* ==== FUN_004041f3 @ 004041f3 ==== 
 * signature: undefined4 __cdecl FUN_004041f3(int param_1)
 * body: 004041f3-00404225
 */

undefined4 __cdecl FUN_004041f3(int param_1)

{
  if (param_1 == 0x3a4) {
    return 0x411;
  }
  if (param_1 == 0x3a8) {
    return 0x804;
  }
  if (param_1 == 0x3b5) {
    return 0x412;
  }
  if (param_1 != 0x3b6) {
    return 0;
  }
  return 0x404;
}



/* ==== FUN_00404226 @ 00404226 ==== 
 * signature: undefined __stdcall FUN_00404226(void)
 * body: 00404226-0040424e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00404226(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00416f00;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00416dd4 = 0;
  _DAT_00416dec = 0;
  DAT_00417004 = 0;
  DAT_00416de0 = 0;
  DAT_00416de4 = 0;
  DAT_00416de8 = 0;
  return;
}



/* ==== FUN_0040424f @ 0040424f ==== 
 * signature: undefined __stdcall FUN_0040424f(void)
 * body: 0040424f-004043d3
 */

void FUN_0040424f(void)

{
  byte *pbVar1;
  BOOL BVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  undefined1 uVar8;
  BYTE *pBVar9;
  CHAR *pCVar10;
  WORD local_518 [256];
  WCHAR local_318 [128];
  WCHAR local_218 [128];
  CHAR local_118 [256];
  _cpinfo local_18;
  
  BVar2 = GetCPInfo(DAT_00416dd4,&local_18);
  if (BVar2 == 1) {
    uVar3 = 0;
    do {
      local_118[uVar3] = (CHAR)uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    local_118[0] = ' ';
    if (local_18.LeadByte[0] != 0) {
      pBVar9 = local_18.LeadByte + 1;
      do {
        uVar3 = (uint)local_18.LeadByte[0];
        if (uVar3 <= *pBVar9) {
          uVar5 = (*pBVar9 - uVar3) + 1;
          uVar6 = uVar5 >> 2;
          pCVar10 = local_118 + uVar3;
          while (uVar6 != 0) {
            uVar6 = uVar6 - 1;
            builtin_memcpy(pCVar10,"    ",4);
            pCVar10 = pCVar10 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pCVar10 = ' ';
            pCVar10 = pCVar10 + 1;
          }
        }
        local_18.LeadByte[0] = pBVar9[1];
        pBVar9 = pBVar9 + 2;
      } while (local_18.LeadByte[0] != 0);
    }
    FUN_00403e85(1,local_118,0x100,local_518,DAT_00416dd4,DAT_00417004,0);
    FUN_0040552f(DAT_00417004,0x100,local_118,0x100,local_218,0x100,DAT_00416dd4,0);
    FUN_0040552f(DAT_00417004,0x200,local_118,0x100,local_318,0x100,DAT_00416dd4,0);
    uVar3 = 0;
    puVar7 = local_518;
    do {
      if ((*puVar7 & 1) == 0) {
        if ((*puVar7 & 2) != 0) {
          pbVar1 = (byte *)((int)&DAT_00416f00 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          uVar8 = *(undefined1 *)((int)local_318 + uVar3);
          goto LAB_0040435b;
        }
        (&DAT_00416e00)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_00416f00 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        uVar8 = *(undefined1 *)((int)local_218 + uVar3);
LAB_0040435b:
        (&DAT_00416e00)[uVar3] = uVar8;
      }
      uVar3 = uVar3 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar3 < 0x100);
  }
  else {
    uVar3 = 0;
    do {
      if ((uVar3 < 0x41) || (0x5a < uVar3)) {
        if ((0x60 < uVar3) && (uVar3 < 0x7b)) {
          pbVar1 = (byte *)((int)&DAT_00416f00 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          cVar4 = (char)uVar3 + -0x20;
          goto LAB_004043a5;
        }
        (&DAT_00416e00)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_00416f00 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        cVar4 = (char)uVar3 + ' ';
LAB_004043a5:
        (&DAT_00416e00)[uVar3] = cVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  return;
}



/* ==== FUN_004043d4 @ 004043d4 ==== 
 * signature: undefined __stdcall FUN_004043d4(void)
 * body: 004043d4-004043ef
 */

void FUN_004043d4(void)

{
  if (DAT_00418148 == 0) {
    FUN_00404010(-3);
    DAT_00418148 = 1;
  }
  return;
}



/* ==== FUN_004043f0 @ 004043f0 ==== 
 * signature: undefined __cdecl FUN_004043f0(LPVOID param_1)
 * body: 004043f0-0040441e
 */

void __cdecl FUN_004043f0(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_00404903((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_0040492e(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_00418024,0,param_1);
  }
  return;
}



/* ==== FUN_00404420 @ 00404420 ==== 
 * signature: uint * __cdecl FUN_00404420(uint * param_1, uint * param_2)
 * body: 00404420-00404426
 */

uint * __cdecl FUN_00404420(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  while (((uint)param_2 & 3) != 0) {
    bVar1 = (byte)*param_2;
    uVar3 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_00404508;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_00404508:
        *(byte *)puVar4 = (byte)uVar3;
        return param_1;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return param_1;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return param_1;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return param_1;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_00404427 @ 00404427 ==== 
 * signature: uint * __stdcall FUN_00404427(uint * param_1, uint * param_2)
 * body: 00404427-0040442f
 */

uint * FUN_00404427(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_0040444c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_0040447f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x0040449b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_0040444c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x0040449b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x0040449b;
    }
  }
LAB_0040447f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x0040449b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_00404508:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_00404508;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== FUN_00404430 @ 00404430 ==== 
 * signature: uint * __cdecl FUN_00404430(uint * param_1, uint * param_2)
 * body: 00404430-0040450f
 */

uint * __cdecl FUN_00404430(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_0040444c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_0040447f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x0040449b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_0040444c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x0040449b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x0040449b;
    }
  }
LAB_0040447f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x0040449b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_00404508:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_00404508;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== _malloc @ 00404510 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 00404510-00404521
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_00416db4);
  return pvVar1;
}



/* ==== __nh_malloc @ 00404522 ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 00404522-0040454d
 * note: Library Function - Single Match  __nh_malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (_Size < 0xffffffe1) {
    do {
      pvVar1 = (void *)FUN_0040454e((uint *)_Size);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      iVar2 = FUN_0040577e(_Size);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}



/* ==== FUN_0040454e @ 0040454e ==== 
 * signature: undefined __cdecl FUN_0040454e(uint * param_1)
 * body: 0040454e-00404583
 */

void __cdecl FUN_0040454e(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_004078b0) && (piVar1 = FUN_00404c59(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_00418024,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}



/* ==== FUN_00404590 @ 00404590 ==== 
 * signature: undefined4 * __cdecl FUN_00404590(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00404590-004045ea;004045ec-004045f2;00404600-00404628;00404728-0040474d
 */

undefined4 * __cdecl FUN_00404590(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_00404747_caseD_2;
        case 3:
          goto switchD_00404747_caseD_3;
        }
        goto switchD_00404747_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00404747_caseD_0;
      case 1:
        goto switchD_00404747_caseD_1;
      case 2:
        goto switchD_00404747_caseD_2;
      case 3:
        goto switchD_00404747_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00404747_caseD_2;
            case 3:
              goto switchD_00404747_caseD_3;
            }
            goto switchD_00404747_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00404747_caseD_2;
            case 3:
              goto switchD_00404747_caseD_3;
            }
            goto switchD_00404747_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00404747_caseD_2;
            case 3:
              goto switchD_00404747_caseD_3;
            }
            goto switchD_00404747_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_00404747_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00404747_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00404747_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00404747_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_004045c5_caseD_2;
      case 3:
        goto switchD_004045c5_caseD_3;
      }
      goto switchD_004045c5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_004045c5_caseD_0;
    case 1:
      goto switchD_004045c5_caseD_1;
    case 2:
      goto switchD_004045c5_caseD_2;
    case 3:
      goto switchD_004045c5_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_004045c5_caseD_2;
          case 3:
            goto switchD_004045c5_caseD_3;
          }
          goto switchD_004045c5_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_004045c5_caseD_2;
          case 3:
            goto switchD_004045c5_caseD_3;
          }
          goto switchD_004045c5_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_004045c5_caseD_2;
          case 3:
            goto switchD_004045c5_caseD_3;
          }
          goto switchD_004045c5_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_004045c5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_004045c5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_004045c5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_004045c5_caseD_0:
  return param_1;
}



/* ==== FUN_00404629 @ 00404629 ==== 
 * signature: undefined __fastcall FUN_00404629(uint param_1, uint param_2)
 * body: 00404629-0040464e
 */

void __fastcall FUN_00404629(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined4 *puVar2;
  undefined1 *unaff_EDI;
  undefined4 *puVar3;
  
  *unaff_EDI = *unaff_ESI;
  uVar1 = param_1 >> 2;
  unaff_EDI[1] = unaff_ESI[1];
  puVar2 = (undefined4 *)(unaff_ESI + 2);
  puVar3 = (undefined4 *)(unaff_EDI + 2);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x1a) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x1a);
  case 6:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x16) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x16);
  case 5:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x12) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x12);
  case 4:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xe) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xe);
  case 3:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -10) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -10);
  case 2:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -6) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -6);
  case 1:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -2) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -2);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x004046cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004045c5::switchdataD_004046d8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00404648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004045c5::switchdataD_004046d8)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_004045dd::caseD_3 @ 00404650 ==== 
 * signature: undefined caseD_3(void)
 * body: 00404650-00404668;0040468c-004046d5;004046f0-004046fa;004046fc-0040470c
 */

void __fastcall switchD_004045dd::caseD_3(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined4 *puVar2;
  undefined1 *unaff_EDI;
  undefined4 *puVar3;
  
  *unaff_EDI = *unaff_ESI;
  uVar1 = param_1 >> 2;
  puVar2 = (undefined4 *)(unaff_ESI + 1);
  puVar3 = (undefined4 *)(unaff_EDI + 1);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x1b) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x1b);
  case 6:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x17) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x17);
  case 5:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x13) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x13);
  case 4:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xf) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xf);
  case 3:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xb) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xb);
  case 2:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -7) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -7);
  case 1:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -3) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -3);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x004046cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004045c5::switchdataD_004046d8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00404662. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004045c5::switchdataD_004046d8)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00404669 @ 00404669 ==== 
 * signature: undefined __stdcall FUN_00404669(void)
 * body: 00404669-0040466b
 */

void FUN_00404669(void)

{
  return;
}



/* ==== FUN_004046d6 @ 004046d6 ==== 
 * signature: int __stdcall FUN_004046d6(void)
 * body: 004046d6-004046d7
 */

int FUN_004046d6(void)

{
  int iVar1;
  char *pcVar2;
  char extraout_CL;
  char extraout_DL;
  int unaff_EBX;
  
  iVar1 = func_0xf0408723();
  iVar1 = iVar1 + 1;
  iVar1 = CONCAT22((short)((uint)iVar1 >> 0x10),
                   CONCAT11((char)((uint)iVar1 >> 8) + (char)((uint)unaff_EBX >> 8),(char)iVar1));
  pcVar2 = (char *)(iVar1 + 1);
  *pcVar2 = *pcVar2 + extraout_DL;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + extraout_CL;
  return iVar1 + 2;
}



/* ==== switchD_004045c5::caseD_0 @ 004046e8 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 004046e8-004046ee
 */

undefined4 switchD_004045c5::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0040470d @ 0040470d ==== 
 * signature: undefined4 __stdcall FUN_0040470d(void)
 * body: 0040470d-00404726
 */

undefined4 FUN_0040470d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0040474e @ 0040474e ==== 
 * signature: undefined __fastcall FUN_0040474e(int param_1)
 * body: 0040474e-00404758
 */

void __fastcall FUN_0040474e(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00404752. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_caseD_0_00404820)[-param_1])();
  return;
}



/* ==== FUN_00404759 @ 00404759 ==== 
 * signature: undefined4 __fastcall FUN_00404759(int param_1)
 * body: 00404759-0040477a;00404788-004047a4
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_00404759(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  switch(param_1) {
  case 0:
    goto switchD_00404747_caseD_0;
  case 1:
switchD_00404747_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_00404747_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_00404747_caseD_3:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
    return *(undefined4 *)(unaff_EBP + 8);
  default:
    uVar2 = param_1 - ((uint)unaff_EDI & 3);
    switch((uint)unaff_EDI & 3) {
    case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 1:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -1);
      uVar3 = uVar2 >> 2;
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -1);
      if (uVar3 < 8) {
LAB_00404750:
                    /* WARNING: Could not recover jumptable at 0x00404752. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&PTR_caseD_0_00404820)[-(uVar2 >> 2)])();
        return uVar1;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00404747_caseD_1;
      case 2:
        goto switchD_00404747_caseD_2;
      case 3:
        goto switchD_00404747_caseD_3;
      }
      break;
    case 2:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
      if (uVar3 < 8) goto LAB_00404750;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00404747_caseD_1;
      case 2:
        goto switchD_00404747_caseD_2;
      case 3:
        goto switchD_00404747_caseD_3;
      }
      break;
    case 3:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
      if (uVar3 < 8) goto LAB_00404750;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00404747_caseD_1;
      case 2:
        goto switchD_00404747_caseD_2;
      case 3:
        goto switchD_00404747_caseD_3;
      }
    }
switchD_00404747_caseD_0:
    return *(undefined4 *)(unaff_EBP + 8);
  }
}



/* ==== FUN_004047a5 @ 004047a5 ==== 
 * signature: undefined __fastcall FUN_004047a5(uint param_1, uint param_2)
 * body: 004047a5-004047ce
 */

void __fastcall FUN_004047a5(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  uVar1 = param_1 >> 2;
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  puVar2 = (undefined4 *)(unaff_ESI + -2);
  puVar3 = (undefined4 *)(unaff_EDI + -2);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x1a + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x1a + uVar1 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x16 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x16 + uVar1 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x12 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x12 + uVar1 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xe + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0xe + uVar1 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 10 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 10 + uVar1 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 6 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 6 + uVar1 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 2 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 2 + uVar1 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x00404867. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00404747::switchdataD_00404870)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x004047c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00404747::switchdataD_00404870)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_0040476d::caseD_3 @ 004047d0 ==== 
 * signature: undefined caseD_3(void)
 * body: 004047d0-00404800;00404824-0040486d;00404888-00404894;004048ac-004048c4
 */

void __fastcall switchD_0040476d::caseD_3(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  uVar1 = param_1 >> 2;
  *(undefined1 *)(unaff_EDI + 1) = *(undefined1 *)(unaff_ESI + 1);
  puVar2 = (undefined4 *)(unaff_ESI + -3);
  puVar3 = (undefined4 *)(unaff_EDI + -3);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x19 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x19 + uVar1 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x15 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x15 + uVar1 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x11 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x11 + uVar1 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xd + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0xd + uVar1 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 9 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 9 + uVar1 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 5 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 5 + uVar1 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 1 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 1 + uVar1 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x00404867. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00404747::switchdataD_00404870)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x004047fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00404747::switchdataD_00404870)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00404801 @ 00404801 ==== 
 * signature: undefined __fastcall FUN_00404801(int param_1, undefined4 param_2)
 * body: 00404801-00404803
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00404801(int param_1,undefined4 param_2)

{
  char *pcVar1;
  uint in_EAX;
  uint uVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  uVar2 = in_EAX & 0xffffff48;
  pcVar1 = (char *)(uVar2 + 1 + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(uVar2 + 2 + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  pcVar1 = (char *)(uVar2 + 3 + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(uVar2 + 0x44 + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)(uVar2 + 4);
  pcVar1 = (char *)(uVar2 + 0x44 + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(uVar2 + 0x44 + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)param_2;
  *(char *)(unaff_EDI + 0x48) = *(char *)(unaff_EDI + 0x48) + (char)(uVar2 + 4 >> 8);
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_0040486e @ 0040486e ==== 
 * signature: int __fastcall FUN_0040486e(char param_1)
 * body: 0040486e-0040486f
 */

int __fastcall FUN_0040486e(char param_1)

{
  int in_EAX;
  int unaff_EBX;
  
  *(undefined1 *)(in_EAX + 0x40) = *(undefined1 *)(in_EAX + 0x40);
  *(char *)(in_EAX + 0x40) = param_1;
  *(char *)(in_EAX + -0x53ffbfb8) = *(char *)(in_EAX + -0x53ffbfb8) + (char)unaff_EBX;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_1;
  return in_EAX;
}



/* ==== switchD_00404747::caseD_0 @ 00404880 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 00404880-00404886
 */

undefined4 switchD_00404747::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00404895 @ 00404895 ==== 
 * signature: undefined4 __stdcall FUN_00404895(void)
 * body: 00404895-004048aa
 */

undefined4 FUN_00404895(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_004048c5 @ 004048c5 ==== 
 * signature: undefined4 __stdcall FUN_004048c5(void)
 * body: 004048c5-00404902
 */

undefined4 FUN_004048c5(void)

{
  DAT_00416dd0 = HeapAlloc(DAT_00418024,0,0x140);
  if (DAT_00416dd0 == (LPVOID)0x0) {
    return 0;
  }
  DAT_00416dc8 = 0;
  DAT_00416dcc = 0;
  DAT_00416dc4 = DAT_00416dd0;
  DAT_00416dbc = 0x10;
  return 1;
}



/* ==== FUN_00404903 @ 00404903 ==== 
 * signature: uint __cdecl FUN_00404903(int param_1)
 * body: 00404903-0040492d
 */

uint __cdecl FUN_00404903(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_00416dd0;
  while( true ) {
    if (DAT_00416dd0 + DAT_00416dcc * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}



/* ==== FUN_0040492e @ 0040492e ==== 
 * signature: undefined __cdecl FUN_0040492e(uint * param_1, uint param_2)
 * body: 0040492e-00404c58
 */

void __cdecl FUN_0040492e(uint *param_1,uint param_2)

{
  char *pcVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_10;
  
  uVar5 = param_1[4];
  iVar6 = *(int *)(param_2 - 4);
  piVar9 = (int *)(param_2 - 4);
  uVar10 = param_2 - param_1[3] >> 0xf;
  uVar7 = *(uint *)(param_2 - 8);
  local_10 = iVar6 + -1;
  piVar3 = (int *)(uVar10 * 0x204 + 0x144 + uVar5);
  uVar12 = *(uint *)(local_10 + (int)piVar9);
  if ((uVar12 & 1) == 0) {
    param_2 = ((int)uVar12 >> 4) - 1;
    if (0x3f < param_2) {
      param_2 = 0x3f;
    }
    if (*(int *)(iVar6 + 3 + (int)piVar9) == *(int *)(iVar6 + 7 + (int)piVar9)) {
      if (param_2 < 0x20) {
        pcVar1 = (char *)(param_2 + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));
        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar11;
        }
      }
      else {
        pcVar1 = (char *)(param_2 + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));
        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar11;
        }
      }
    }
    *(undefined4 *)(*(int *)(iVar6 + 7 + (int)piVar9) + 4) =
         *(undefined4 *)(iVar6 + 3 + (int)piVar9);
    local_10 = local_10 + uVar12;
    *(undefined4 *)(*(int *)(iVar6 + 3 + (int)piVar9) + 8) =
         *(undefined4 *)(iVar6 + 7 + (int)piVar9);
  }
  uVar12 = (local_10 >> 4) - 1;
  if (0x3f < uVar12) {
    uVar12 = 0x3f;
  }
  if ((uVar7 & 1) == 0) {
    piVar9 = (int *)((int)piVar9 - uVar7);
    param_2 = ((int)uVar7 >> 4) - 1;
    if (0x3f < param_2) {
      param_2 = 0x3f;
    }
    local_10 = local_10 + uVar7;
    uVar12 = (local_10 >> 4) - 1;
    if (0x3f < uVar12) {
      uVar12 = 0x3f;
    }
    if (param_2 != uVar12) {
      if (piVar9[1] == piVar9[2]) {
        if (param_2 < 0x20) {
          pcVar1 = (char *)(param_2 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));
          puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar11;
          }
        }
        else {
          pcVar1 = (char *)(param_2 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));
          puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar11;
          }
        }
      }
      *(int *)(piVar9[2] + 4) = piVar9[1];
      *(int *)(piVar9[1] + 8) = piVar9[2];
    }
  }
  if (((uVar7 & 1) != 0) || (param_2 != uVar12)) {
    piVar9[1] = piVar3[uVar12 * 2 + 1];
    piVar9[2] = (int)(piVar3 + uVar12 * 2);
    (piVar3 + uVar12 * 2)[1] = (int)piVar9;
    *(int **)(piVar9[1] + 8) = piVar9;
    if (piVar9[1] == piVar9[2]) {
      cVar4 = *(char *)(uVar12 + 4 + uVar5);
      *(char *)(uVar12 + 4 + uVar5) = cVar4 + '\x01';
      bVar8 = (byte)uVar12;
      if (uVar12 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
        }
        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 | 0x80000000U >> (bVar8 & 0x1f);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
      }
    }
  }
  *piVar9 = local_10;
  *(int *)(local_10 + -4 + (int)piVar9) = local_10;
  *piVar3 = *piVar3 + -1;
  uVar5 = DAT_00416dc0;
  puVar2 = DAT_00416dc8;
  if ((*piVar3 == 0) && (uVar5 = uVar10, puVar2 = param_1, DAT_00416dc8 != (uint *)0x0)) {
    VirtualFree((LPVOID)(DAT_00416dc0 * 0x8000 + DAT_00416dc8[3]),0x8000,0x4000);
    DAT_00416dc8[2] = DAT_00416dc8[2] | 0x80000000U >> ((byte)DAT_00416dc0 & 0x1f);
    *(undefined4 *)(DAT_00416dc8[4] + 0xc4 + DAT_00416dc0 * 4) = 0;
    *(char *)(DAT_00416dc8[4] + 0x43) = *(char *)(DAT_00416dc8[4] + 0x43) + -1;
    if (*(char *)(DAT_00416dc8[4] + 0x43) == '\0') {
      DAT_00416dc8[1] = DAT_00416dc8[1] & 0xfffffffe;
    }
    puVar2 = param_1;
    if (DAT_00416dc8[2] == 0xffffffff) {
      VirtualFree((LPVOID)DAT_00416dc8[3],0,0x8000);
      HeapFree(DAT_00418024,0,(LPVOID)DAT_00416dc8[4]);
      FUN_004057a0(DAT_00416dc8,DAT_00416dc8 + 5,
                   (DAT_00416dcc * 0x14 - (int)DAT_00416dc8) + -0x14 + DAT_00416dd0);
      DAT_00416dcc = DAT_00416dcc + -1;
      if (DAT_00416dc8 < param_1) {
        param_1 = param_1 + -5;
      }
      DAT_00416dc4 = DAT_00416dd0;
      puVar2 = param_1;
    }
  }
  DAT_00416dc8 = puVar2;
  DAT_00416dc0 = uVar5;
  return;
}



/* ==== FUN_00404c59 @ 00404c59 ==== 
 * signature: int * __cdecl FUN_00404c59(uint * param_1)
 * body: 00404c59-00404f61
 */

int * __cdecl FUN_00404c59(uint *param_1)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint local_10;
  uint local_c;
  int local_8;
  
  puVar8 = DAT_00416dd0 + DAT_00416dcc * 5;
  uVar6 = (int)param_1 + 0x17U & 0xfffffff0;
  iVar7 = ((int)((int)param_1 + 0x17U) >> 4) + -1;
  bVar5 = (byte)iVar7;
  param_1 = DAT_00416dc4;
  if (iVar7 < 0x20) {
    local_10 = 0xffffffff >> (bVar5 & 0x1f);
    local_c = 0xffffffff;
  }
  else {
    local_c = 0xffffffff >> (bVar5 - 0x20 & 0x1f);
    local_10 = 0;
  }
  for (; (param_1 < puVar8 && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));
      param_1 = param_1 + 5) {
  }
  puVar11 = DAT_00416dd0;
  if (param_1 == puVar8) {
    for (; (puVar11 < DAT_00416dc4 && ((puVar11[1] & local_c) == 0 && (*puVar11 & local_10) == 0));
        puVar11 = puVar11 + 5) {
    }
    param_1 = puVar11;
    if (puVar11 == DAT_00416dc4) {
      for (; (puVar11 < puVar8 && (puVar11[2] == 0)); puVar11 = puVar11 + 5) {
      }
      puVar12 = DAT_00416dd0;
      param_1 = puVar11;
      if (puVar11 == puVar8) {
        for (; (puVar12 < DAT_00416dc4 && (puVar12[2] == 0)); puVar12 = puVar12 + 5) {
        }
        param_1 = puVar12;
        if ((puVar12 == DAT_00416dc4) && (param_1 = FUN_00404f62(), param_1 == (uint *)0x0)) {
          return (int *)0x0;
        }
      }
      iVar7 = FUN_00405013((int)param_1);
      *(int *)param_1[4] = iVar7;
      if (*(int *)param_1[4] == -1) {
        return (int *)0x0;
      }
    }
  }
  piVar4 = (int *)param_1[4];
  local_8 = *piVar4;
  if ((local_8 == -1) ||
     ((piVar4[local_8 + 0x31] & local_c) == 0 && (piVar4[local_8 + 0x11] & local_10) == 0)) {
    local_8 = 0;
    puVar8 = (uint *)(piVar4 + 0x11);
    if ((piVar4[0x31] & local_c) == 0 && (piVar4[0x11] & local_10) == 0) {
      do {
        puVar11 = puVar8 + 0x21;
        local_8 = local_8 + 1;
        puVar8 = puVar8 + 1;
      } while ((*puVar11 & local_c) == 0 && (local_10 & *puVar8) == 0);
    }
  }
  iVar7 = 0;
  piVar2 = piVar4 + local_8 * 0x81 + 0x51;
  local_10 = piVar4[local_8 + 0x11] & local_10;
  if (local_10 == 0) {
    local_10 = piVar4[local_8 + 0x31] & local_c;
    iVar7 = 0x20;
  }
  for (; -1 < (int)local_10; local_10 = local_10 << 1) {
    iVar7 = iVar7 + 1;
  }
  piVar10 = (int *)piVar2[iVar7 * 2 + 1];
  iVar9 = *piVar10 - uVar6;
  iVar14 = (iVar9 >> 4) + -1;
  if (0x3f < iVar14) {
    iVar14 = 0x3f;
  }
  DAT_00416dc4 = param_1;
  if (iVar14 != iVar7) {
    if (piVar10[1] == piVar10[2]) {
      if (iVar7 < 0x20) {
        pcVar1 = (char *)((int)piVar4 + iVar7 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar7 & 0x1f));
        piVar4[local_8 + 0x11] = uVar13 & piVar4[local_8 + 0x11];
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar13;
        }
      }
      else {
        pcVar1 = (char *)((int)piVar4 + iVar7 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar7 - 0x20 & 0x1f));
        piVar4[local_8 + 0x31] = piVar4[local_8 + 0x31] & uVar13;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar13;
        }
      }
    }
    *(int *)(piVar10[2] + 4) = piVar10[1];
    *(int *)(piVar10[1] + 8) = piVar10[2];
    if (iVar9 == 0) goto LAB_00404f1f;
    piVar10[1] = piVar2[iVar14 * 2 + 1];
    piVar10[2] = (int)(piVar2 + iVar14 * 2);
    (piVar2 + iVar14 * 2)[1] = (int)piVar10;
    *(int **)(piVar10[1] + 8) = piVar10;
    if (piVar10[1] == piVar10[2]) {
      cVar3 = *(char *)(iVar14 + 4 + (int)piVar4);
      bVar5 = (byte)iVar14;
      if (iVar14 < 0x20) {
        *(char *)(iVar14 + 4 + (int)piVar4) = cVar3 + '\x01';
        if (cVar3 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar5 & 0x1f);
        }
        piVar4[local_8 + 0x11] = piVar4[local_8 + 0x11] | 0x80000000U >> (bVar5 & 0x1f);
      }
      else {
        *(char *)(iVar14 + 4 + (int)piVar4) = cVar3 + '\x01';
        if (cVar3 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar5 - 0x20 & 0x1f);
        }
        piVar4[local_8 + 0x31] = piVar4[local_8 + 0x31] | 0x80000000U >> (bVar5 - 0x20 & 0x1f);
      }
    }
  }
  if (iVar9 != 0) {
    *piVar10 = iVar9;
    *(int *)(iVar9 + -4 + (int)piVar10) = iVar9;
  }
LAB_00404f1f:
  piVar10 = (int *)((int)piVar10 + iVar9);
  *piVar10 = uVar6 + 1;
  *(uint *)((int)piVar10 + (uVar6 - 4)) = uVar6 + 1;
  iVar7 = *piVar2;
  *piVar2 = iVar7 + 1;
  if (((iVar7 == 0) && (param_1 == DAT_00416dc8)) && (local_8 == DAT_00416dc0)) {
    DAT_00416dc8 = (uint *)0x0;
  }
  *piVar4 = local_8;
  return piVar10 + 1;
}



/* ==== FUN_00404f62 @ 00404f62 ==== 
 * signature: undefined4 * __stdcall FUN_00404f62(void)
 * body: 00404f62-00405012
 */

undefined4 * FUN_00404f62(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_00416dcc == DAT_00416dbc) {
    pvVar2 = HeapReAlloc(DAT_00418024,0,DAT_00416dd0,(DAT_00416dbc * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_00416dbc = DAT_00416dbc + 0x10;
    DAT_00416dd0 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_00416dd0 + DAT_00416dcc * 0x14);
  pvVar2 = HeapAlloc(DAT_00418024,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_00416dcc = DAT_00416dcc + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_00418024,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_00405013 @ 00405013 ==== 
 * signature: int __cdecl FUN_00405013(int param_1)
 * body: 00405013-0040510d
 */

int __cdecl FUN_00405013(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  LPVOID pvVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *lpAddress;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar9 = 0;
  for (iVar4 = *(int *)(param_1 + 8); -1 < iVar4; iVar4 = iVar4 << 1) {
    iVar9 = iVar9 + 1;
  }
  iVar8 = 0x3f;
  iVar4 = iVar9 * 0x204 + 0x144 + iVar3;
  iVar5 = iVar4;
  do {
    *(int *)(iVar5 + 8) = iVar5;
    *(int *)(iVar5 + 4) = iVar5;
    iVar5 = iVar5 + 8;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  lpAddress = (int *)(iVar9 * 0x8000 + *(int *)(param_1 + 0xc));
  pvVar6 = VirtualAlloc(lpAddress,0x8000,0x1000,4);
  if (pvVar6 == (LPVOID)0x0) {
    iVar9 = -1;
  }
  else {
    if (lpAddress <= lpAddress + 0x1c00) {
      piVar7 = lpAddress + 4;
      do {
        piVar7[-2] = -1;
        piVar7[0x3fb] = -1;
        piVar7[-1] = 0xff0;
        *piVar7 = (int)(piVar7 + 0x3ff);
        piVar7[1] = (int)(piVar7 + -0x401);
        piVar7[0x3fa] = 0xff0;
        piVar1 = piVar7 + 0x3fc;
        piVar7 = piVar7 + 0x400;
      } while (piVar1 <= lpAddress + 0x1c00);
    }
    *(int **)(iVar4 + 0x1fc) = lpAddress + 3;
    lpAddress[5] = iVar4 + 0x1f8;
    *(int **)(iVar4 + 0x200) = lpAddress + 0x1c03;
    lpAddress[0x1c04] = iVar4 + 0x1f8;
    *(undefined4 *)(iVar3 + 0x44 + iVar9 * 4) = 0;
    *(undefined4 *)(iVar3 + 0xc4 + iVar9 * 4) = 1;
    cVar2 = *(char *)(iVar3 + 0x43);
    *(char *)(iVar3 + 0x43) = cVar2 + '\x01';
    if (cVar2 == '\0') {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~(0x80000000U >> ((byte)iVar9 & 0x1f));
  }
  return iVar9;
}



/* ==== FUN_0040510e @ 0040510e ==== 
 * signature: int __cdecl FUN_0040510e(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040510e-00405196
 */

int __cdecl FUN_0040510e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00416d84 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_00416d84 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_00416d84 != (FARPROC)0x0) {
        DAT_00416d88 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_00416d8c = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_0040515d;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_0040515d:
    if (DAT_00416d88 != (FARPROC)0x0) {
      iVar1 = (*DAT_00416d88)();
      if ((iVar1 != 0) && (DAT_00416d8c != (FARPROC)0x0)) {
        iVar1 = (*DAT_00416d8c)(iVar1);
      }
    }
    iVar1 = (*DAT_00416d84)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}



/* ==== FUN_00405197 @ 00405197 ==== 
 * signature: undefined __cdecl FUN_00405197(uint param_1)
 * body: 00405197-004051fd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00405197(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  _DAT_00416c20 = param_1;
  puVar1 = &DAT_004078b8;
  do {
    if (param_1 == *puVar1) {
      _DAT_00416c1c = *(undefined4 *)(iVar2 * 8 + 0x4078bc);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x407a20);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_00416c1c = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_00416c1c = 8, 0xca < param_1)) {
    _DAT_00416c1c = 0x16;
  }
  return;
}



/* ==== FUN_004051fe @ 004051fe ==== 
 * signature: undefined4 __cdecl FUN_004051fe(uint param_1)
 * body: 004051fe-00405277
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004051fe(uint param_1)

{
  int *piVar1;
  int iVar2;
  DWORD nStdHandle;
  
  if (param_1 < DAT_00418140) {
    iVar2 = (param_1 & 0x1f) * 8;
    piVar1 = (int *)((&DAT_00418040)[(int)param_1 >> 5] + iVar2);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      if (DAT_004071a4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00405257;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_00405257:
      *(undefined4 *)((&DAT_00418040)[(int)param_1 >> 5] + iVar2) = 0xffffffff;
      return 0;
    }
  }
  _DAT_00416c20 = 0;
  _DAT_00416c1c = 9;
  return 0xffffffff;
}



/* ==== FUN_00405278 @ 00405278 ==== 
 * signature: undefined4 __cdecl FUN_00405278(uint param_1)
 * body: 00405278-004052b4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00405278(uint param_1)

{
  if ((param_1 < DAT_00418140) &&
     ((*(byte *)((&DAT_00418040)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_00418040)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  _DAT_00416c20 = 0;
  _DAT_00416c1c = 9;
  return 0xffffffff;
}



/* ==== FUN_004052b5 @ 004052b5 ==== 
 * signature: int * __cdecl FUN_004052b5(int param_1, int param_2)
 * body: 004052b5-00405331
 */

int * __cdecl FUN_004052b5(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint *_Size;
  uint *puVar3;
  
  _Size = (uint *)(param_1 * param_2);
  puVar3 = _Size;
  if (_Size < (uint *)0xffffffe1) {
    if (_Size == (uint *)0x0) {
      puVar3 = (uint *)0x1;
    }
    puVar3 = (uint *)((int)puVar3 + 0xfU & 0xfffffff0);
  }
  do {
    if (puVar3 < (uint *)0xffffffe1) {
      if ((_Size < DAT_004078b0 || (int)_Size - (int)DAT_004078b0 == 0) &&
         (piVar1 = FUN_00404c59(_Size), piVar1 != (int *)0x0)) {
        _memset(piVar1,0,(size_t)_Size);
        return piVar1;
      }
      piVar1 = HeapAlloc(DAT_00418024,8,(SIZE_T)puVar3);
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    }
    if (DAT_00416db4 == 0) {
      return (int *)0x0;
    }
    iVar2 = FUN_0040577e(puVar3);
  } while (iVar2 != 0);
  return (int *)0x0;
}



/* ==== FUN_00405332 @ 00405332 ==== 
 * signature: undefined FUN_00405332(void)
 * body: 00405332-00405389
 */

int FUN_00405332(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_00418020) {
    do {
      pFVar1 = *(FILE **)(DAT_00417008 + iVar3 * 4);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83) != 0) {
          iVar2 = FUN_00405ad5(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x13 < iVar3) {
          FUN_004043f0(*(LPVOID *)(DAT_00417008 + iVar3 * 4));
          *(undefined4 *)(DAT_00417008 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00418020);
  }
  return iVar4;
}



/* ==== FUN_0040538a @ 0040538a ==== 
 * signature: int __cdecl FUN_0040538a(int * param_1)
 * body: 0040538a-004053c4
 */

int __cdecl FUN_0040538a(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_004053c5(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_00405b2b(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_004053c5 @ 004053c5 ==== 
 * signature: undefined4 __cdecl FUN_004053c5(int * param_1)
 * body: 004053c5-00405420
 */

undefined4 __cdecl FUN_004053c5(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar3 = *param_1 - param_1[2];
    if (0 < (int)uVar3) {
      uVar1 = FUN_004039da(param_1[4],(char *)param_1[2],uVar3);
      if (uVar1 == uVar3) {
        if ((param_1[3] & 0x80U) != 0) {
          param_1[3] = param_1[3] & 0xfffffffd;
        }
      }
      else {
        param_1[3] = param_1[3] | 0x20;
        uVar2 = 0xffffffff;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return uVar2;
}



/* ==== FUN_00405421 @ 00405421 ==== 
 * signature: undefined __stdcall FUN_00405421(void)
 * body: 00405421-00405421
 */

void FUN_00405421(void)

{
  flsall(1);
  return;
}



/* ==== FUN_00405423 @ 00405423 ==== 
 * signature: undefined FUN_00405423(void)
 * body: 00405423-00405429
 */

void FUN_00405423(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== flsall @ 0040542a ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 0040542a-00405496
 * note: Library Function - Single Match  _flsall  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 2003 Release */

int __cdecl flsall(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar3 = 0;
  iVar5 = 0;
  if (0 < DAT_00418020) {
    do {
      piVar1 = *(int **)(DAT_00417008 + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_0040538a(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_0040538a(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_00418020);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_00405497 @ 00405497 ==== 
 * signature: undefined __stdcall FUN_00405497(void)
 * body: 00405497-0040549f
 */

void FUN_00405497(void)

{
  __amsg_exit(2);
  return;
}



/* ==== _memset @ 004054a0 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 004054a0-004054f7
 * note: Library Function - Single Match  _memset  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ==== FUN_00405500 @ 00405500 ==== 
 * signature: undefined __stdcall FUN_00405500(void)
 * body: 00405500-0040552e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00405500(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ==== FUN_0040552f @ 0040552f ==== 
 * signature: int __cdecl FUN_0040552f(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 0040552f-0040563e
 */

int __cdecl
FUN_0040552f(LCID param_1,uint param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  int iVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_004064e8;
  pcStack_10 = FUN_004036dc;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (DAT_00416db0 == 0) {
    ExceptionList = &local_14;
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      DAT_00416db0 = 2;
    }
    else {
      DAT_00416db0 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_00405753(param_3,param_4);
  }
  if (DAT_00416db0 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    ExceptionList = local_14;
    return iVar1;
  }
  if (DAT_00416db0 == 1) {
    if (param_7 == 0) {
      param_7 = DAT_00416da8;
    }
    iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,(LPWSTR)0x0,
                                0);
    if (iVar1 != 0) {
      local_8 = 0;
      FUN_00405500();
      local_8 = 0xffffffff;
      if ((&stack0x00000000 != (undefined1 *)0x3c) &&
         (iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,(LPWSTR)&stack0xffffffc4,iVar1),
         iVar2 != 0)) {
        iVar2 = LCMapStringW(param_1,param_2,(LPCWSTR)&stack0xffffffc4,iVar1,(LPWSTR)0x0,0);
        if (iVar2 != 0) {
          if ((param_2 & 0x400) == 0) {
            local_8 = 1;
            FUN_00405500();
            local_8 = 0xffffffff;
            if (&stack0x00000000 == (undefined1 *)0x3c) {
              ExceptionList = local_14;
              return 0;
            }
            iVar1 = LCMapStringW(param_1,param_2,(LPCWSTR)&stack0xffffffc4,iVar1,
                                 (LPWSTR)&stack0xffffffc4,iVar2);
            if (iVar1 == 0) {
              ExceptionList = local_14;
              return 0;
            }
            if (param_6 == 0) {
              param_6 = 0;
              param_5 = (LPWSTR)0x0;
            }
            iVar2 = WideCharToMultiByte(param_7,0x220,(LPCWSTR)&stack0xffffffc4,iVar2,(LPSTR)param_5
                                        ,param_6,(LPCSTR)0x0,(LPBOOL)0x0);
            iVar1 = iVar2;
          }
          else {
            if (param_6 == 0) {
              ExceptionList = local_14;
              return iVar2;
            }
            if (param_6 < iVar2) {
              ExceptionList = local_14;
              return 0;
            }
            iVar1 = LCMapStringW(param_1,param_2,(LPCWSTR)&stack0xffffffc4,iVar1,param_5,param_6);
          }
          if (iVar1 != 0) {
            ExceptionList = local_14;
            return iVar2;
          }
        }
      }
    }
  }
  ExceptionList = local_14;
  return 0;
}



/* ==== FUN_0040563f @ 0040563f ==== 
 * signature: undefined4 __stdcall FUN_0040563f(void)
 * body: 0040563f-00405642
 */

undefined4 FUN_0040563f(void)

{
  return 1;
}



/* ==== FUN_00405643 @ 00405643 ==== 
 * signature: undefined FUN_00405643(void)
 * body: 00405643-004056f2
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

int FUN_00405643(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(iVar2 + -4) = uVar1;
    *(undefined4 *)(iVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(iVar2 + -0xc) = *(undefined4 *)(unaff_EBP + 0x14);
    *(undefined4 *)(iVar2 + -0x10) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar2 + -0x14) = 1;
    *(undefined4 *)(iVar2 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
    puVar4 = (undefined1 *)(iVar2 + -0x1c);
    *(undefined4 *)(iVar2 + -0x1c) = 0x40566c;
    iVar2 = MultiByteToWideChar(*(UINT *)(iVar2 + -0x18),*(DWORD *)(iVar2 + -0x14),
                                *(LPCSTR *)(iVar2 + -0x10),*(int *)(iVar2 + -0xc),
                                *(LPWSTR *)(iVar2 + -8),*(int *)(iVar2 + -4));
    if (iVar2 != 0) {
      *(undefined4 *)(puVar4 + -4) = 0;
      *(undefined4 *)(puVar4 + -8) = 0;
      *(undefined4 *)(puVar4 + -0xc) = uVar1;
      *(undefined4 *)(puVar4 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar4 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
      *(undefined4 *)(puVar4 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
      puVar5 = puVar4 + -0x1c;
      *(undefined4 *)(puVar4 + -0x1c) = 0x405682;
      iVar2 = LCMapStringW(*(LCID *)(puVar4 + -0x18),*(DWORD *)(puVar4 + -0x14),
                           *(LPCWSTR *)(puVar4 + -0x10),*(int *)(puVar4 + -0xc),
                           *(LPWSTR *)(puVar4 + -8),*(int *)(puVar4 + -4));
      *(int *)(unaff_EBP + -0x28) = iVar2;
      if (iVar2 != 0) {
        if ((*(byte *)(unaff_EBP + 0xd) & 4) == 0) {
          *(undefined4 *)(unaff_EBP + -4) = 1;
          *(undefined4 *)(puVar5 + -4) = 0x4056e5;
          FUN_00405500();
          *(undefined1 **)(unaff_EBP + -0x18) = puVar5;
          *(undefined1 **)(unaff_EBP + -0x20) = puVar5;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          if (puVar5 != (undefined1 *)0x0) {
            *(int *)(puVar5 + -4) = iVar2;
            *(undefined1 **)(puVar5 + -8) = puVar5;
            *(undefined4 *)(puVar5 + -0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
            *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
            *(undefined4 *)(puVar5 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
            *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
            puVar6 = puVar5 + -0x1c;
            *(undefined4 *)(puVar5 + -0x1c) = 0x40571d;
            iVar3 = LCMapStringW(*(LCID *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                                 *(LPCWSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                                 *(LPWSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
            if (iVar3 != 0) {
              iVar3 = *(int *)(unaff_EBP + 0x1c);
              *(undefined4 *)(puVar6 + -4) = 0;
              *(undefined4 *)(puVar6 + -8) = 0;
              if (iVar3 == 0) {
                *(undefined4 *)(puVar6 + -0xc) = 0;
                *(undefined4 *)(puVar6 + -0x10) = 0;
              }
              else {
                *(undefined4 *)(puVar6 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
                *(undefined4 *)(puVar6 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
              }
              *(int *)(puVar6 + -0x14) = iVar2;
              *(undefined1 **)(puVar6 + -0x18) = puVar5;
              *(undefined4 *)(puVar6 + -0x1c) = 0x220;
              *(undefined4 *)(puVar6 + -0x20) = *(undefined4 *)(unaff_EBP + 0x20);
              *(undefined4 *)(puVar6 + -0x24) = 0x405742;
              iVar2 = WideCharToMultiByte(*(UINT *)(puVar6 + -0x20),*(DWORD *)(puVar6 + -0x1c),
                                          *(LPCWSTR *)(puVar6 + -0x18),*(int *)(puVar6 + -0x14),
                                          *(LPSTR *)(puVar6 + -0x10),*(int *)(puVar6 + -0xc),
                                          *(LPCSTR *)(puVar6 + -8),*(LPBOOL *)(puVar6 + -4));
              iVar3 = iVar2;
              goto joined_r0x00405746;
            }
          }
        }
        else {
          if (*(int *)(unaff_EBP + 0x1c) == 0) goto LAB_004056bf;
          if (iVar2 <= *(int *)(unaff_EBP + 0x1c)) {
            *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + 0x1c);
            *(undefined4 *)(puVar5 + -8) = *(undefined4 *)(unaff_EBP + 0x18);
            *(undefined4 *)(puVar5 + -0xc) = uVar1;
            *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
            *(undefined4 *)(puVar5 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
            *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
            *(undefined4 *)(puVar5 + -0x1c) = 0x4056b5;
            iVar3 = LCMapStringW(*(LCID *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                                 *(LPCWSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                                 *(LPWSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
joined_r0x00405746:
            if (iVar3 != 0) goto LAB_004056bf;
          }
        }
      }
    }
  }
  iVar2 = 0;
LAB_004056bf:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return iVar2;
}



/* ==== FUN_004056f3 @ 004056f3 ==== 
 * signature: undefined FUN_004056f3(void)
 * body: 004056f3-004056f6
 */

undefined4 FUN_004056f3(void)

{
  return 1;
}



/* ==== FUN_004056f7 @ 004056f7 ==== 
 * signature: undefined FUN_004056f7(void)
 * body: 004056f7-00405752
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00405709) */
/* WARNING: Removing unreachable block (ram,0x00405721) */
/* WARNING: Removing unreachable block (ram,0x0040572c) */
/* WARNING: Removing unreachable block (ram,0x00405728) */
/* WARNING: Removing unreachable block (ram,0x00405732) */
/* WARNING: Removing unreachable block (ram,0x0040574c) */

undefined4 FUN_004056f7(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_00405753 @ 00405753 ==== 
 * signature: int __cdecl FUN_00405753(char * param_1, int param_2)
 * body: 00405753-0040577d
 */

int __cdecl FUN_00405753(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_2;
  for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\0')); pcVar1 = pcVar1 + 1)
  {
  }
  if (*pcVar1 != '\0') {
    return param_2;
  }
  return (int)pcVar1 - (int)param_1;
}



/* ==== FUN_0040577e @ 0040577e ==== 
 * signature: undefined4 __cdecl FUN_0040577e(undefined4 param_1)
 * body: 0040577e-00405798
 */

undefined4 __cdecl FUN_0040577e(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00416db8 != (code *)0x0) {
    iVar1 = (*DAT_00416db8)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_004057a0 @ 004057a0 ==== 
 * signature: undefined4 * __cdecl FUN_004057a0(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 004057a0-004057fa;004057fc-00405802;00405810-00405838;00405938-0040595d
 */

undefined4 * __cdecl FUN_004057a0(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_00405957_caseD_2;
        case 3:
          goto switchD_00405957_caseD_3;
        }
        goto switchD_00405957_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00405957_caseD_0;
      case 1:
        goto switchD_00405957_caseD_1;
      case 2:
        goto switchD_00405957_caseD_2;
      case 3:
        goto switchD_00405957_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00405957_caseD_2;
            case 3:
              goto switchD_00405957_caseD_3;
            }
            goto switchD_00405957_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00405957_caseD_2;
            case 3:
              goto switchD_00405957_caseD_3;
            }
            goto switchD_00405957_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00405957_caseD_2;
            case 3:
              goto switchD_00405957_caseD_3;
            }
            goto switchD_00405957_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_00405957_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00405957_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00405957_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00405957_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_004057d5_caseD_2;
      case 3:
        goto switchD_004057d5_caseD_3;
      }
      goto switchD_004057d5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_004057d5_caseD_0;
    case 1:
      goto switchD_004057d5_caseD_1;
    case 2:
      goto switchD_004057d5_caseD_2;
    case 3:
      goto switchD_004057d5_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_004057d5_caseD_2;
          case 3:
            goto switchD_004057d5_caseD_3;
          }
          goto switchD_004057d5_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_004057d5_caseD_2;
          case 3:
            goto switchD_004057d5_caseD_3;
          }
          goto switchD_004057d5_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_004057d5_caseD_2;
          case 3:
            goto switchD_004057d5_caseD_3;
          }
          goto switchD_004057d5_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_004057d5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_004057d5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_004057d5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_004057d5_caseD_0:
  return param_1;
}



/* ==== FUN_00405839 @ 00405839 ==== 
 * signature: undefined FUN_00405839(void)
 * body: 00405839-0040585e
 */

void __fastcall FUN_00405839(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined4 *puVar2;
  undefined1 *unaff_EDI;
  undefined4 *puVar3;
  
  *unaff_EDI = *unaff_ESI;
  uVar1 = param_1 >> 2;
  unaff_EDI[1] = unaff_ESI[1];
  puVar2 = (undefined4 *)(unaff_ESI + 2);
  puVar3 = (undefined4 *)(unaff_EDI + 2);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x1a) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x1a);
  case 6:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x16) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x16);
  case 5:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x12) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x12);
  case 4:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xe) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xe);
  case 3:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -10) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -10);
  case 2:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -6) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -6);
  case 1:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -2) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -2);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x004058df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004057d5::switchdataD_004058e8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00405858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004057d5::switchdataD_004058e8)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_004057ed::caseD_3 @ 00405860 ==== 
 * signature: undefined caseD_3(void)
 * body: 00405860-00405878;0040589c-004058e5;004058f8-004058fe;00405900-0040590a;0040590c-0040591c
 */

void __fastcall switchD_004057ed::caseD_3(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined4 *puVar2;
  undefined1 *unaff_EDI;
  undefined4 *puVar3;
  
  *unaff_EDI = *unaff_ESI;
  uVar1 = param_1 >> 2;
  puVar2 = (undefined4 *)(unaff_ESI + 1);
  puVar3 = (undefined4 *)(unaff_EDI + 1);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x1b) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x1b);
  case 6:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x17) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x17);
  case 5:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x13) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x13);
  case 4:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xf) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xf);
  case 3:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xb) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xb);
  case 2:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -7) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -7);
  case 1:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -3) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -3);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x004058df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004057d5::switchdataD_004058e8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00405872. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004057d5::switchdataD_004058e8)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00405879 @ 00405879 ==== 
 * signature: undefined FUN_00405879(void)
 * body: 00405879-0040587b
 */

void __fastcall FUN_00405879(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  float10 in_ST0;
  
  *(short *)(in_EAX + 0x40) = (short)ROUND(in_ST0);
  pcVar1 = (char *)(param_3 + 0x58b40041 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(param_3 + 0x58a40042 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(param_3 + 0x448b0043 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *(int *)(unaff_EDI + -0x1c + param_1 * 4) = param_3 + 3;
  *(undefined4 *)(unaff_EDI + -0x18 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -0x18 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -0x14 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -0x14 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -0x10 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -0x10 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -0xc + param_1 * 4) = *(undefined4 *)(unaff_ESI + -0xc + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -8 + param_1 * 4) = *(undefined4 *)(unaff_ESI + -8 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -4 + param_1 * 4) = *(undefined4 *)(unaff_ESI + -4 + param_1 * 4);
                    /* WARNING: Could not recover jumptable at 0x004058df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_004057d5::switchdataD_004058e8)[param_2])();
  return;
}



/* ==== FUN_004058e6 @ 004058e6 ==== 
 * signature: undefined FUN_004058e6(void)
 * body: 004058e6-004058e7
 */

int FUN_004058e6(int param_1,char param_2)

{
  char *pcVar1;
  int unaff_EBX;
  int unaff_retaddr;
  
  pcVar1 = (char *)(unaff_retaddr + 1);
  *pcVar1 = *pcVar1 + (char)pcVar1;
  pcVar1 = (char *)(param_1 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(unaff_retaddr + 3);
  *pcVar1 = *pcVar1 + (char)((uint)pcVar1 >> 8);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_2;
  return unaff_retaddr + 4;
}



/* ==== FUN_0040591d @ 0040591d ==== 
 * signature: undefined FUN_0040591d(void)
 * body: 0040591d-00405936
 */

undefined4 FUN_0040591d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0040595e @ 0040595e ==== 
 * signature: undefined FUN_0040595e(void)
 * body: 0040595e-00405968
 */

void __fastcall FUN_0040595e(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00405962. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_caseD_0_00405a30)[-param_1])();
  return;
}



/* ==== FUN_00405969 @ 00405969 ==== 
 * signature: undefined FUN_00405969(void)
 * body: 00405969-0040598a;00405998-004059b4
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_00405969(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  switch(param_1) {
  case 0:
    goto switchD_00405957_caseD_0;
  case 1:
switchD_00405957_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_00405957_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_00405957_caseD_3:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
    return *(undefined4 *)(unaff_EBP + 8);
  default:
    uVar2 = param_1 - ((uint)unaff_EDI & 3);
    switch((uint)unaff_EDI & 3) {
    case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 1:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -1);
      uVar3 = uVar2 >> 2;
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -1);
      if (uVar3 < 8) {
LAB_00405960:
                    /* WARNING: Could not recover jumptable at 0x00405962. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&PTR_caseD_0_00405a30)[-(uVar2 >> 2)])();
        return uVar1;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00405957_caseD_1;
      case 2:
        goto switchD_00405957_caseD_2;
      case 3:
        goto switchD_00405957_caseD_3;
      }
      break;
    case 2:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
      if (uVar3 < 8) goto LAB_00405960;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00405957_caseD_1;
      case 2:
        goto switchD_00405957_caseD_2;
      case 3:
        goto switchD_00405957_caseD_3;
      }
      break;
    case 3:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
      if (uVar3 < 8) goto LAB_00405960;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00405957_caseD_1;
      case 2:
        goto switchD_00405957_caseD_2;
      case 3:
        goto switchD_00405957_caseD_3;
      }
    }
switchD_00405957_caseD_0:
    return *(undefined4 *)(unaff_EBP + 8);
  }
}



/* ==== FUN_004059b5 @ 004059b5 ==== 
 * signature: undefined FUN_004059b5(void)
 * body: 004059b5-004059de
 */

void __fastcall FUN_004059b5(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  uVar1 = param_1 >> 2;
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  puVar2 = (undefined4 *)(unaff_ESI + -2);
  puVar3 = (undefined4 *)(unaff_EDI + -2);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x1a + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x1a + uVar1 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x16 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x16 + uVar1 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x12 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x12 + uVar1 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xe + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0xe + uVar1 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 10 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 10 + uVar1 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 6 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 6 + uVar1 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 2 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 2 + uVar1 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x00405a77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00405957::switchdataD_00405a80)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x004059d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00405957::switchdataD_00405a80)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_0040597d::caseD_3 @ 004059e0 ==== 
 * signature: undefined caseD_3(void)
 * body: 004059e0-00405a10;00405a34-00405a7d;00405a90-00405a96;00405a98-00405aa4;00405abc-00405ad4
 */

void __fastcall switchD_0040597d::caseD_3(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  uVar1 = param_1 >> 2;
  *(undefined1 *)(unaff_EDI + 1) = *(undefined1 *)(unaff_ESI + 1);
  puVar2 = (undefined4 *)(unaff_ESI + -3);
  puVar3 = (undefined4 *)(unaff_EDI + -3);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x19 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x19 + uVar1 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x15 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x15 + uVar1 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x11 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x11 + uVar1 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xd + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0xd + uVar1 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 9 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 9 + uVar1 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 5 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 5 + uVar1 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 1 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 1 + uVar1 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x00405a77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00405957::switchdataD_00405a80)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x00405a0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00405957::switchdataD_00405a80)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00405a11 @ 00405a11 ==== 
 * signature: undefined FUN_00405a11(void)
 * body: 00405a11-00405a13
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00405a11(char param_1,int param_2)

{
  char *pcVar1;
  uint in_EAX;
  int iVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  pcVar1 = (char *)(param_2 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  iVar2 = (in_EAX ^ 0x5a) + 2;
  pcVar1 = (char *)(param_2 + 0x40 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)iVar2;
  pcVar1 = (char *)(param_2 + 0x40 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + param_1;
  pcVar1 = (char *)(param_2 + 0x40 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)param_2;
  pcVar1 = (char *)(param_2 + 0x40 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  pcVar1 = (char *)(param_2 + 0x40 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)iVar2 >> 8);
  *(char *)(unaff_EDI + 0x5a) = *(char *)(unaff_EDI + 0x5a) + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_00405a7e @ 00405a7e ==== 
 * signature: undefined FUN_00405a7e(void)
 * body: 00405a7e-00405a7f
 */

int FUN_00405a7e(int param_1)

{
  char *pcVar1;
  int in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  
  *(char *)(in_EAX + -0x57ffbfa5) = *(char *)(in_EAX + -0x57ffbfa5) + (byte)unaff_EBX;
  pcVar1 = (char *)(param_1 + 0x458b0040 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | (byte)unaff_EBX;
  return in_EAX + 2;
}



/* ==== FUN_00405aa5 @ 00405aa5 ==== 
 * signature: undefined FUN_00405aa5(void)
 * body: 00405aa5-00405aba
 */

undefined4 FUN_00405aa5(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00405ad5 @ 00405ad5 ==== 
 * signature: undefined4 __cdecl FUN_00405ad5(FILE * param_1)
 * body: 00405ad5-00405b2a
 */

undefined4 __cdecl FUN_00405ad5(FILE *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1->_flag & 0x40U) == 0) {
    if ((param_1->_flag & 0x83U) != 0) {
      uVar2 = FUN_004053c5((int *)param_1);
      __freebuf(param_1);
      iVar1 = FUN_00405b82(param_1->_file);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else if (param_1->_tmpfname != (char *)0x0) {
        FUN_004043f0(param_1->_tmpfname);
        param_1->_tmpfname = (char *)0x0;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  param_1->_flag = 0;
  return uVar2;
}



/* ==== FUN_00405b2b @ 00405b2b ==== 
 * signature: undefined4 __cdecl FUN_00405b2b(uint param_1)
 * body: 00405b2b-00405b81
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00405b2b(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = _DAT_00416c20;
  if ((param_1 < DAT_00418140) &&
     ((*(byte *)((&DAT_00418040)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_00405278(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    if (DVar2 == 0) {
      return 0;
    }
  }
  _DAT_00416c20 = DVar2;
  _DAT_00416c1c = 9;
  return 0xffffffff;
}



/* ==== FUN_00405b82 @ 00405b82 ==== 
 * signature: undefined4 __cdecl FUN_00405b82(uint param_1)
 * body: 00405b82-00405c34
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00405b82(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_00418140 <= param_1) {
    _DAT_00416c20 = 0;
    _DAT_00416c1c = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_00418040)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_00416c1c = 9;
    _DAT_00416c20 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_00405278(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_00405278(2);
      iVar2 = FUN_00405278(1);
      if (iVar2 == iVar1) goto LAB_00405bfb;
    }
    hObject = (HANDLE)FUN_00405278(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00405bfd;
    }
  }
LAB_00405bfb:
  DVar4 = 0;
LAB_00405bfd:
  FUN_004051fe(param_1);
  *(undefined1 *)((&DAT_00418040)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00405197(DVar4);
  return 0xffffffff;
}



/* ==== __freebuf @ 00405c35 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 00405c35-00405c5f
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 2003 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_004043f0(_File->_base);
    *(ushort *)&_File->_flag = (ushort)_File->_flag & 0xfbf7;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 00405c60 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 00405c60-00405c65
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x00405c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== FUN_00405c66 @ 00405c66 ==== 
 * signature: undefined __cdecl FUN_00405c66(uint * param_1, size_t param_2)
 * body: 00405c66-00405c78
 */

void __cdecl FUN_00405c66(uint *param_1,size_t param_2)

{
  FUN_00405c79(0,param_1,param_2);
  return;
}



/* ==== FUN_00405c79 @ 00405c79 ==== 
 * signature: uint * __cdecl FUN_00405c79(uint param_1, uint * param_2, size_t param_3)
 * body: 00405c79-00405d49
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __cdecl FUN_00405c79(uint param_1,uint *param_2,size_t param_3)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  uint *puVar4;
  uint local_10c [65];
  LPSTR local_8;
  
  uVar3 = param_1;
  if (param_1 == 0) {
    DVar2 = GetCurrentDirectoryA(0x104,(LPSTR)local_10c);
  }
  else {
    iVar1 = FUN_00405d4a(param_1);
    if (iVar1 == 0) {
      _DAT_00416c1c = 0xd;
      _DAT_00416c20 = 0xf;
      return (uint *)0x0;
    }
    param_1 = (uint)CONCAT12(0x2e,CONCAT11(0x3a,(char)uVar3 + '@'));
    DVar2 = GetFullPathNameA((LPCSTR)&param_1,0x104,(LPSTR)local_10c,&local_8);
  }
  if ((DVar2 != 0) && (uVar3 = DVar2 + 1, uVar3 < 0x105)) {
    if (param_2 == (uint *)0x0) {
      if ((int)uVar3 <= (int)param_3) {
        uVar3 = param_3;
      }
      puVar4 = _malloc(uVar3);
      if (puVar4 != (uint *)0x0) {
LAB_00405d36:
        puVar4 = FUN_00404420(puVar4,local_10c);
        return puVar4;
      }
      _DAT_00416c1c = 0xc;
    }
    else {
      puVar4 = param_2;
      if ((int)uVar3 <= (int)param_3) goto LAB_00405d36;
      _DAT_00416c1c = 0x22;
    }
  }
  return (uint *)0x0;
}



/* ==== FUN_00405d4a @ 00405d4a ==== 
 * signature: undefined4 __cdecl FUN_00405d4a(uint param_1)
 * body: 00405d4a-00405d80
 */

undefined4 __cdecl FUN_00405d4a(uint param_1)

{
  char cVar1;
  UINT UVar2;
  
  if (param_1 != 0) {
    cVar1 = (char)param_1;
    param_1 = (uint)CONCAT12(0x5c,CONCAT11(0x3a,cVar1 + '@'));
    UVar2 = GetDriveTypeA((LPCSTR)&param_1);
    if ((UVar2 == 0) || (UVar2 == 1)) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_00405d81 @ 00405d81 ==== 
 * signature: char * __cdecl FUN_00405d81(uint param_1, char * param_2, uint param_3)
 * body: 00405d81-00405dad
 */

char * __cdecl FUN_00405d81(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    iVar1 = 1;
    param_3 = 10;
  }
  else {
    iVar1 = 0;
  }
  FUN_00405dae(param_1,param_2,param_3,iVar1);
  return param_2;
}



/* ==== FUN_00405dae @ 00405dae ==== 
 * signature: undefined __cdecl FUN_00405dae(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 00405dae-00405e09
 */

void __cdecl FUN_00405dae(uint param_1,char *param_2,uint param_3,int param_4)

{
  ulonglong uVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  
  pcVar2 = param_2;
  if (param_4 != 0) {
    *param_2 = '-';
    param_2 = param_2 + 1;
    param_1 = -param_1;
    pcVar2 = param_2;
  }
  do {
    pcVar3 = pcVar2;
    uVar1 = (ulonglong)param_1;
    param_1 = param_1 / param_3;
    cVar4 = (char)(uVar1 % (ulonglong)param_3);
    if ((uint)(uVar1 % (ulonglong)param_3) < 10) {
      cVar4 = cVar4 + '0';
    }
    else {
      cVar4 = cVar4 + 'W';
    }
    *pcVar3 = cVar4;
    pcVar2 = pcVar3 + 1;
  } while (param_1 != 0);
  pcVar3[1] = '\0';
  do {
    cVar4 = *pcVar3;
    *pcVar3 = *param_2;
    *param_2 = cVar4;
    pcVar3 = pcVar3 + -1;
    param_2 = param_2 + 1;
  } while (param_2 < pcVar3);
  return;
}


