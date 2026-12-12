
/* ==== FUN_00426014 @ 00426014 ==== 
 * signature: HANDLE __register FUN_00426014(POINT * param_1)
 * body: 00426014-00426045
 */

HANDLE FUN_00426014(POINT *param_1)

{
  HWND hWnd;
  HANDLE pvVar1;
  
  hWnd = WindowFromPoint(*param_1);
  pvVar1 = (HANDLE)0x0;
  while ((hWnd != (HWND)0x0 && (pvVar1 = FUN_00424840(hWnd), pvVar1 == (HANDLE)0x0))) {
    hWnd = GetParent(hWnd);
  }
  return pvVar1;
}


