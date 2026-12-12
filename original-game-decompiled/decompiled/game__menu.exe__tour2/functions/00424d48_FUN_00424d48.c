
/* ==== FUN_00424d48 @ 00424d48 ==== 
 * signature: HWND __register FUN_00424d48(void)
 * body: 00424d48-00424d5f
 */

HWND FUN_00424d48(void)

{
  HWND hWnd;
  
  hWnd = FUN_0043b024();
  SetCapture(hWnd);
  return hWnd;
}


