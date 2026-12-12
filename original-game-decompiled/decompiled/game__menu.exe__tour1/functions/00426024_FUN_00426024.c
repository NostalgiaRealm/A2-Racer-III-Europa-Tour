
/* ==== FUN_00426024 @ 00426024 ==== 
 * signature: HANDLE __register FUN_00426024(POINT * param_1)
 * body: 00426024-00426055
 */

HANDLE FUN_00426024(POINT *param_1)

{
  HWND hWnd;
  HANDLE pvVar1;
  
  hWnd = WindowFromPoint(*param_1);
  pvVar1 = (HANDLE)0x0;
  while ((hWnd != (HWND)0x0 && (pvVar1 = FUN_00424850(hWnd), pvVar1 == (HANDLE)0x0))) {
    hWnd = GetParent(hWnd);
  }
  return pvVar1;
}


