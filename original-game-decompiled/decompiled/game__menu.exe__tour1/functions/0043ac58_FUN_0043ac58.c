
/* ==== FUN_0043ac58 @ 0043ac58 ==== 
 * signature: undefined1 __register FUN_0043ac58(void)
 * body: 0043ac58-0043ac81
 */

undefined1 FUN_0043ac58(void)

{
  DWORD dwThreadId;
  code *lpfn;
  HWND *lParam;
  HWND local_8;
  undefined1 local_4;
  
  local_8 = GetActiveWindow();
  lParam = &local_8;
  local_4 = 0;
  lpfn = FUN_0043ac38;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,(LPARAM)lParam);
  return local_4;
}


