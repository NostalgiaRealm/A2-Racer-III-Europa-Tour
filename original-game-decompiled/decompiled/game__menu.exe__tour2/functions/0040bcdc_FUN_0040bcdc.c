
/* ==== FUN_0040bcdc @ 0040bcdc ==== 
 * signature: undefined __register FUN_0040bcdc(void)
 * body: 0040bcdc-0040bd11
 */

void FUN_0040bcdc(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("kernel32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00473128 = GetProcAddress(hModule,"GetDiskFreeSpaceExA");
  }
  if (DAT_00473128 == (FARPROC)0x0) {
    DAT_00473128 = (code *)0x4080a0;
  }
  return;
}


