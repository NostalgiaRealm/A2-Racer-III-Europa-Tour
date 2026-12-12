
/* ==== FUN_0047d4af @ 0047d4af ==== 
 * signature: int __cdecl FUN_0047d4af(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0047d4af-0047d537
 */

int __cdecl FUN_0047d4af(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0051be28 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_0051be28 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_0051be28 != (FARPROC)0x0) {
        DAT_0051be2c = GetProcAddress(hModule,"GetActiveWindow");
        DAT_0051be30 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_0047d4fe;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_0047d4fe:
    if (DAT_0051be2c != (FARPROC)0x0) {
      iVar1 = (*DAT_0051be2c)();
      if ((iVar1 != 0) && (DAT_0051be30 != (FARPROC)0x0)) {
        iVar1 = (*DAT_0051be30)(iVar1);
      }
    }
    iVar1 = (*DAT_0051be28)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


