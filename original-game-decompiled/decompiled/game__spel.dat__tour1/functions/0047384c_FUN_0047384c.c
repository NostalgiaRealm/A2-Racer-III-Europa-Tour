
/* ==== FUN_0047384c @ 0047384c ==== 
 * signature: undefined __cdecl FUN_0047384c(UINT param_1, int param_2, int param_3)
 * body: 0047384c-004738e4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0047384c(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_0051bb7c == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0051bb78 = 1;
  DAT_0051bb74 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0051d1f0 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_0051d1ec - 4), DAT_0051d1f0 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_0051d1f0 <= puVar1);
    }
    FUN_004738e5((undefined4 *)&DAT_00486444,(undefined4 *)&DAT_0048644c);
  }
  FUN_004738e5((undefined4 *)&DAT_00486450,(undefined4 *)&DAT_00486458);
  if (param_3 != 0) {
    return;
  }
  DAT_0051bb7c = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


