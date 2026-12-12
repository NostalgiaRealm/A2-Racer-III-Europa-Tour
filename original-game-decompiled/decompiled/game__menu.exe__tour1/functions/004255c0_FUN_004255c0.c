
/* ==== FUN_004255c0 @ 004255c0 ==== 
 * signature: undefined4 __register FUN_004255c0(HWND param_1)
 * body: 004255c0-004255e0
 */

undefined4 FUN_004255c0(HWND param_1)

{
  HANDLE pvVar1;
  
  if (param_1 != (HWND)0x0) {
    pvVar1 = GetPropA(param_1,(LPCSTR)(uint)DAT_00476734);
    if (pvVar1 != (HANDLE)0x0) {
      return CONCAT31((int3)((uint)pvVar1 >> 8),1);
    }
  }
  return 0;
}


