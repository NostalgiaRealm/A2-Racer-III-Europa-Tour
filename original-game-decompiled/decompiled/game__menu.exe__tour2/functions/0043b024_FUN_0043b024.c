
/* ==== FUN_0043b024 @ 0043b024 ==== 
 * signature: HWND __register FUN_0043b024(void)
 * body: 0043b024-0043b0d8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

HWND FUN_0043b024(void)

{
  BOOL BVar1;
  HWND hWnd;
  undefined1 *dwNewLong;
  undefined4 in_stack_00000004;
  tagWNDCLASSA local_2c;
  
  _DAT_004738dc = *(undefined4 *)PTR_DAT_00473f08;
  BVar1 = GetClassInfoA(*(HINSTANCE *)PTR_DAT_00473f08,PTR_s_TPUtilWindow_004738f0,&local_2c);
  if ((BVar1 == 0) || (local_2c.lpfnWndProc != DefWindowProcA)) {
    if (BVar1 != 0) {
      UnregisterClassA(PTR_s_TPUtilWindow_004738f0,*(HINSTANCE *)PTR_DAT_00473f08);
    }
    RegisterClassA((WNDCLASSA *)&DAT_004738cc);
  }
  hWnd = CreateWindowExA(0x80,PTR_s_TPUtilWindow_004738f0,"",0x80000000,0,0,0,0,(HWND)0x0,(HMENU)0x0
                         ,*(HINSTANCE *)PTR_DAT_00473f08,(LPVOID)0x0);
  if (in_stack_00000004._2_2_ != 0) {
    dwNewLong = FUN_0043af68();
    SetWindowLongA(hWnd,-4,(LONG)dwNewLong);
  }
  return hWnd;
}


