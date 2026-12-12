
/* ==== FUN_004255b0 @ 004255b0 ==== 
 * signature: undefined4 __register FUN_004255b0(HWND param_1)
 * body: 004255b0-004255d0
 */

undefined4 FUN_004255b0(HWND param_1)

{
  HANDLE pvVar1;
  
  if (param_1 != (HWND)0x0) {
    pvVar1 = GetPropA(param_1,(LPCSTR)(uint)DAT_00475734);
    if (pvVar1 != (HANDLE)0x0) {
      return CONCAT31((int3)((uint)pvVar1 >> 8),1);
    }
  }
  return 0;
}


