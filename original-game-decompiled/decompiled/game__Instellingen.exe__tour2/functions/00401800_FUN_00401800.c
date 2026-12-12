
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


