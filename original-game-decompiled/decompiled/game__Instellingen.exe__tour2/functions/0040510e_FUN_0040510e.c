
/* ==== FUN_0040510e @ 0040510e ==== 
 * signature: int __cdecl FUN_0040510e(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040510e-00405196
 */

int __cdecl FUN_0040510e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00416d84 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_00416d84 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_00416d84 != (FARPROC)0x0) {
        DAT_00416d88 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_00416d8c = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_0040515d;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_0040515d:
    if (DAT_00416d88 != (FARPROC)0x0) {
      iVar1 = (*DAT_00416d88)();
      if ((iVar1 != 0) && (DAT_00416d8c != (FARPROC)0x0)) {
        iVar1 = (*DAT_00416d8c)(iVar1);
      }
    }
    iVar1 = (*DAT_00416d84)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


