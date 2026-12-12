
/* ==== FUN_00453324 @ 00453324 ==== 
 * signature: HMODULE __register FUN_00453324(void)
 * body: 00453324-00453386
 */

HMODULE FUN_00453324(void)

{
  UINT uMode;
  
  if (DAT_004768f0 == (HMODULE)0x0) {
    uMode = SetErrorMode(0x8000);
    DAT_004768f0 = GetModuleHandleA("shell32.dll");
    if (DAT_004768f0 < (HMODULE)0x20) {
      DAT_004768f0 = LoadLibraryA("shell32.dll");
    }
    if ((DAT_004768f0 != (HMODULE)0x0) && (DAT_004768f0 < (HMODULE)0x20)) {
      DAT_004768f0 = (HMODULE)0x0;
    }
    SetErrorMode(uMode);
  }
  return DAT_004768f0;
}


