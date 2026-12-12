
/* ==== FUN_0041e750 @ 0041e750 ==== 
 * signature: undefined __register FUN_0041e750(void)
 * body: 0041e750-0041e8b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041e750(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("comctl32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_0047570c = GetProcAddress(hModule,"InitializeFlatSB");
    _DAT_00475710 = GetProcAddress(hModule,"UninitializeFlatSB");
    _DAT_00475704 = GetProcAddress(hModule,"FlatSB_GetScrollProp");
    DAT_00475708 = GetProcAddress(hModule,"FlatSB_SetScrollProp");
    _DAT_004756e0 = GetProcAddress(hModule,"FlatSB_EnableScrollBar");
    if (_DAT_004756e0 == (FARPROC)0x0) {
      _DAT_004756e0 = (FARPROC)&DAT_00406460;
    }
    _DAT_004756e4 = GetProcAddress(hModule,"FlatSB_ShowScrollBar");
    if (_DAT_004756e4 == (FARPROC)0x0) {
      _DAT_004756e4 = (FARPROC)&DAT_004067d0;
    }
    _DAT_004756e8 = GetProcAddress(hModule,"FlatSB_GetScrollRange");
    if (_DAT_004756e8 == (FARPROC)0x0) {
      _DAT_004756e8 = (FARPROC)&DAT_00406598;
    }
    DAT_004756ec = GetProcAddress(hModule,"FlatSB_GetScrollInfo");
    if (DAT_004756ec == (FARPROC)0x0) {
      DAT_004756ec = (FARPROC)&DAT_00406588;
    }
    DAT_004756f0 = GetProcAddress(hModule,"FlatSB_GetScrollPos");
    if (DAT_004756f0 == (FARPROC)0x0) {
      DAT_004756f0 = (FARPROC)&DAT_00406590;
    }
    DAT_004756f4 = GetProcAddress(hModule,"FlatSB_SetScrollPos");
    if (DAT_004756f4 == (FARPROC)0x0) {
      DAT_004756f4 = (FARPROC)&DAT_00406778;
    }
    DAT_004756f8 = GetProcAddress(hModule,"FlatSB_SetScrollInfo");
    if (DAT_004756f8 == (FARPROC)0x0) {
      DAT_004756f8 = (FARPROC)&DAT_00406770;
    }
    _DAT_004756fc = GetProcAddress(hModule,"FlatSB_SetScrollRange");
    if (_DAT_004756fc == (FARPROC)0x0) {
      _DAT_004756fc = (FARPROC)&DAT_00406780;
    }
  }
  return;
}


