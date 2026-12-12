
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


