
/* ==== FUN_004255d4 @ 004255d4 ==== 
 * signature: HWND __register FUN_004255d4(POINT * param_1)
 * body: 004255d4-004255ff
 */

HWND FUN_004255d4(POINT *param_1)

{
  HWND hWnd;
  undefined4 uVar1;
  
  hWnd = WindowFromPoint(*param_1);
  while ((hWnd != (HWND)0x0 && (uVar1 = FUN_004255b0(hWnd), (char)uVar1 == '\0'))) {
    hWnd = GetParent(hWnd);
  }
  return hWnd;
}


