
/* ==== FUN_00424d58 @ 00424d58 ==== 
 * signature: HWND __register FUN_00424d58(void)
 * body: 00424d58-00424d6f
 */

HWND FUN_00424d58(void)

{
  HWND hWnd;
  
  hWnd = FUN_0043b034();
  SetCapture(hWnd);
  return hWnd;
}


