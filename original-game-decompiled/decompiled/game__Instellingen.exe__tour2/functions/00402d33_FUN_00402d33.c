
/* ==== FUN_00402d33 @ 00402d33 ==== 
 * signature: undefined __cdecl FUN_00402d33(UINT param_1, int param_2, int param_3)
 * body: 00402d33-00402dcb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00402d33(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_00416c64 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00416c60 = 1;
  DAT_00416c5c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00418150 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_0041814c - 4), DAT_00418150 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_00418150 <= puVar1);
    }
    FUN_00402dcc((undefined4 *)&DAT_00407018,(undefined4 *)&DAT_00407020);
  }
  FUN_00402dcc((undefined4 *)&DAT_00407024,(undefined4 *)&DAT_00407028);
  if (param_3 != 0) {
    return;
  }
  DAT_00416c64 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


