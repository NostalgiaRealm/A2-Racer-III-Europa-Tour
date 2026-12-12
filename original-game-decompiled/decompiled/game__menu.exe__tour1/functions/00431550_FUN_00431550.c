
/* ==== FUN_00431550 @ 00431550 ==== 
 * signature: undefined __register FUN_00431550(void)
 * body: 00431550-004316b5;004316bd-004316c0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00431550(void)

{
  UINT uMode;
  HMODULE hModule;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  
  if (PTR_DAT_004750b0[8] != '\0') {
    uMode = SetErrorMode(0x8000);
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    if (DAT_0047676c == (FARPROC)0x0) {
      hModule = GetModuleHandleA("USER32");
      DAT_0047676c = GetProcAddress(hModule,"WINNLSEnableIME");
    }
    if (DAT_0047479c == (HMODULE)0x0) {
      DAT_0047479c = LoadLibraryA("IMM32.DLL");
      if (DAT_0047479c != (HMODULE)0x0) {
        DAT_00476770 = GetProcAddress(DAT_0047479c,"ImmGetContext");
        DAT_00476774 = GetProcAddress(DAT_0047479c,"ImmReleaseContext");
        DAT_00476778 = GetProcAddress(DAT_0047479c,"ImmGetConversionStatus");
        DAT_0047677c = GetProcAddress(DAT_0047479c,"ImmSetConversionStatus");
        DAT_00476780 = GetProcAddress(DAT_0047479c,"ImmSetOpenStatus");
        _DAT_00476784 = GetProcAddress(DAT_0047479c,"ImmSetCompositionWindow");
        _DAT_00476788 = GetProcAddress(DAT_0047479c,"ImmSetCompositionFontA");
        _DAT_0047678c = GetProcAddress(DAT_0047479c,"ImmGetCompositionStringA");
        DAT_00476790 = GetProcAddress(DAT_0047479c,"ImmIsIME");
        _DAT_00476794 = GetProcAddress(DAT_0047479c,"ImmNotifyIME");
      }
    }
    *in_FS_OFFSET = uStack_18;
    uStack_18 = 0x4316b5;
    SetErrorMode(uMode);
    return;
  }
  return;
}


