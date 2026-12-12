
/* ==== FUN_00424ac8 @ 00424ac8 ==== 
 * signature: HANDLE __register FUN_00424ac8(void)
 * body: 00424ac8-00424aef
 */

HANDLE FUN_00424ac8(void)

{
  HWND pHVar1;
  HANDLE pvVar2;
  
  pHVar1 = GetCapture();
  pvVar2 = FUN_00424840(pHVar1);
  if (((pvVar2 != (HANDLE)0x0) && (DAT_0047373c != (HANDLE)0x0)) &&
     (pvVar2 == *(HANDLE *)((int)DAT_0047373c + 0x24))) {
    pvVar2 = DAT_0047373c;
  }
  return pvVar2;
}


