
/* ==== FUN_00424bfc @ 00424bfc ==== 
 * signature: HWND __register FUN_00424bfc(void)
 * body: 00424bfc-00424c21
 */

HWND FUN_00424bfc(void)

{
  HWND hWnd;
  HWND pHVar1;
  HWND pHVar2;
  int in_stack_00000004;
  
  pHVar2 = (HWND)FUN_0042d24c(*(int **)(in_stack_00000004 + -4));
  pHVar1 = pHVar2;
  while (hWnd = pHVar2, hWnd != (HWND)0x0) {
    pHVar2 = GetParent(hWnd);
    pHVar1 = hWnd;
  }
  return pHVar1;
}


