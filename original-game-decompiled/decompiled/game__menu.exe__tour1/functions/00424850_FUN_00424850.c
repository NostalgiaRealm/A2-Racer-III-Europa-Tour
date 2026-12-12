
/* ==== FUN_00424850 @ 00424850 ==== 
 * signature: HANDLE __register FUN_00424850(HWND param_1)
 * body: 00424850-00424868
 */

HANDLE FUN_00424850(HWND param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = (HANDLE)0x0;
  if (param_1 != (HWND)0x0) {
    pvVar1 = GetPropA(param_1,(LPCSTR)(uint)DAT_00476736);
  }
  return pvVar1;
}


