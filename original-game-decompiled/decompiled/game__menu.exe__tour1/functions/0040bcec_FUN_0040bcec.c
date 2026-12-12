
/* ==== FUN_0040bcec @ 0040bcec ==== 
 * signature: undefined __register FUN_0040bcec(void)
 * body: 0040bcec-0040bd21
 */

void FUN_0040bcec(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("kernel32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00474128 = GetProcAddress(hModule,"GetDiskFreeSpaceExA");
  }
  if (DAT_00474128 == (FARPROC)0x0) {
    DAT_00474128 = (code *)0x4080b0;
  }
  return;
}


