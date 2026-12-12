
/* ==== FUN_00474ce5 @ 00474ce5 ==== 
 * signature: undefined __stdcall FUN_00474ce5(void)
 * body: 00474ce5-00474d0d
 */

void FUN_00474ce5(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  FUN_00474ca7();
  return;
}


