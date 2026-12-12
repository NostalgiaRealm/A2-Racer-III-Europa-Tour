
/* ==== FUN_00424ad8 @ 00424ad8 ==== 
 * signature: HANDLE __register FUN_00424ad8(void)
 * body: 00424ad8-00424aff
 */

HANDLE FUN_00424ad8(void)

{
  HWND pHVar1;
  HANDLE pvVar2;
  
  pHVar1 = GetCapture();
  pvVar2 = FUN_00424850(pHVar1);
  if (((pvVar2 != (HANDLE)0x0) && (DAT_0047473c != (HANDLE)0x0)) &&
     (pvVar2 == *(HANDLE *)((int)DAT_0047473c + 0x24))) {
    pvVar2 = DAT_0047473c;
  }
  return pvVar2;
}


