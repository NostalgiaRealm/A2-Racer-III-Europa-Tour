
/* ==== FUN_00452e90 @ 00452e90 ==== 
 * signature: HMODULE __register FUN_00452e90(void)
 * body: 00452e90-00452ef2
 */

HMODULE FUN_00452e90(void)

{
  UINT uMode;
  
  if (DAT_004758f0 == (HMODULE)0x0) {
    uMode = SetErrorMode(0x8000);
    DAT_004758f0 = GetModuleHandleA("shell32.dll");
    if (DAT_004758f0 < (HMODULE)0x20) {
      DAT_004758f0 = LoadLibraryA("shell32.dll");
    }
    if ((DAT_004758f0 != (HMODULE)0x0) && (DAT_004758f0 < (HMODULE)0x20)) {
      DAT_004758f0 = (HMODULE)0x0;
    }
    SetErrorMode(uMode);
  }
  return DAT_004758f0;
}


