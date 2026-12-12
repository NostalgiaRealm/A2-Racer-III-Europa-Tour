
/* ==== FUN_0041e760 @ 0041e760 ==== 
 * signature: undefined __register FUN_0041e760(void)
 * body: 0041e760-0041e8c0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041e760(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("comctl32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_0047670c = GetProcAddress(hModule,"InitializeFlatSB");
    _DAT_00476710 = GetProcAddress(hModule,"UninitializeFlatSB");
    _DAT_00476704 = GetProcAddress(hModule,"FlatSB_GetScrollProp");
    DAT_00476708 = GetProcAddress(hModule,"FlatSB_SetScrollProp");
    _DAT_004766e0 = GetProcAddress(hModule,"FlatSB_EnableScrollBar");
    if (_DAT_004766e0 == (FARPROC)0x0) {
      _DAT_004766e0 = (FARPROC)&DAT_00406470;
    }
    _DAT_004766e4 = GetProcAddress(hModule,"FlatSB_ShowScrollBar");
    if (_DAT_004766e4 == (FARPROC)0x0) {
      _DAT_004766e4 = (FARPROC)&DAT_004067e0;
    }
    _DAT_004766e8 = GetProcAddress(hModule,"FlatSB_GetScrollRange");
    if (_DAT_004766e8 == (FARPROC)0x0) {
      _DAT_004766e8 = (FARPROC)&DAT_004065a8;
    }
    DAT_004766ec = GetProcAddress(hModule,"FlatSB_GetScrollInfo");
    if (DAT_004766ec == (FARPROC)0x0) {
      DAT_004766ec = (FARPROC)&DAT_00406598;
    }
    DAT_004766f0 = GetProcAddress(hModule,"FlatSB_GetScrollPos");
    if (DAT_004766f0 == (FARPROC)0x0) {
      DAT_004766f0 = (FARPROC)&DAT_004065a0;
    }
    DAT_004766f4 = GetProcAddress(hModule,"FlatSB_SetScrollPos");
    if (DAT_004766f4 == (FARPROC)0x0) {
      DAT_004766f4 = (FARPROC)&DAT_00406788;
    }
    DAT_004766f8 = GetProcAddress(hModule,"FlatSB_SetScrollInfo");
    if (DAT_004766f8 == (FARPROC)0x0) {
      DAT_004766f8 = (FARPROC)&DAT_00406780;
    }
    _DAT_004766fc = GetProcAddress(hModule,"FlatSB_SetScrollRange");
    if (_DAT_004766fc == (FARPROC)0x0) {
      _DAT_004766fc = (FARPROC)&DAT_00406790;
    }
  }
  return;
}


