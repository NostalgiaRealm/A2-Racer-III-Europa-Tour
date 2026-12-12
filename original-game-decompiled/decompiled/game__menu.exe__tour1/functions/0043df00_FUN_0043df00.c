
/* ==== FUN_0043df00 @ 0043df00 ==== 
 * signature: HANDLE __register FUN_0043df00(int param_1)
 * body: 0043df00-0043df32
 */

HANDLE FUN_0043df00(int param_1)

{
  HANDLE pvVar1;
  HWND pHVar2;
  
  pvVar1 = (HANDLE)0x0;
  if ((*(char *)(param_1 + 0x20f) == '\x02') && (*(int *)(param_1 + 0x234) != 0)) {
    pHVar2 = (HWND)SendMessageA(*(HWND *)(param_1 + 0x234),0x229,0,0);
    pvVar1 = FUN_00424850(pHVar2);
  }
  return pvVar1;
}


