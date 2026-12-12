
/* ==== FUN_00431540 @ 00431540 ==== 
 * signature: undefined __register FUN_00431540(void)
 * body: 00431540-004316a5;004316ad-004316b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00431540(void)

{
  UINT uMode;
  HMODULE hModule;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  
  if (PTR_DAT_004740b0[8] != '\0') {
    uMode = SetErrorMode(0x8000);
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    if (DAT_0047576c == (FARPROC)0x0) {
      hModule = GetModuleHandleA("USER32");
      DAT_0047576c = GetProcAddress(hModule,"WINNLSEnableIME");
    }
    if (DAT_0047379c == (HMODULE)0x0) {
      DAT_0047379c = LoadLibraryA("IMM32.DLL");
      if (DAT_0047379c != (HMODULE)0x0) {
        DAT_00475770 = GetProcAddress(DAT_0047379c,"ImmGetContext");
        DAT_00475774 = GetProcAddress(DAT_0047379c,"ImmReleaseContext");
        DAT_00475778 = GetProcAddress(DAT_0047379c,"ImmGetConversionStatus");
        DAT_0047577c = GetProcAddress(DAT_0047379c,"ImmSetConversionStatus");
        DAT_00475780 = GetProcAddress(DAT_0047379c,"ImmSetOpenStatus");
        _DAT_00475784 = GetProcAddress(DAT_0047379c,"ImmSetCompositionWindow");
        _DAT_00475788 = GetProcAddress(DAT_0047379c,"ImmSetCompositionFontA");
        _DAT_0047578c = GetProcAddress(DAT_0047379c,"ImmGetCompositionStringA");
        DAT_00475790 = GetProcAddress(DAT_0047379c,"ImmIsIME");
        _DAT_00475794 = GetProcAddress(DAT_0047379c,"ImmNotifyIME");
      }
    }
    *in_FS_OFFSET = uStack_18;
    uStack_18 = 0x4316a5;
    SetErrorMode(uMode);
    return;
  }
  return;
}


