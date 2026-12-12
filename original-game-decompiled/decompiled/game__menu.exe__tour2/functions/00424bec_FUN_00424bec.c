
/* ==== FUN_00424bec @ 00424bec ==== 
 * signature: HWND __register FUN_00424bec(void)
 * body: 00424bec-00424c11
 */

HWND FUN_00424bec(void)

{
  HWND hWnd;
  HWND pHVar1;
  HWND pHVar2;
  int in_stack_00000004;
  
  pHVar2 = (HWND)FUN_0042d23c(*(int **)(in_stack_00000004 + -4));
  pHVar1 = pHVar2;
  while (hWnd = pHVar2, hWnd != (HWND)0x0) {
    pHVar2 = GetParent(hWnd);
    pHVar1 = hWnd;
  }
  return pHVar1;
}


