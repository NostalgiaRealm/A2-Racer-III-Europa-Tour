
/* ==== FUN_00479edc @ 00479edc ==== 
 * signature: undefined4 __cdecl FUN_00479edc(int param_1)
 * body: 00479edc-00479f00
 */

undefined4 __cdecl FUN_00479edc(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_004a00b8;
  do {
    if (*piVar1 == param_1) {
      return *(undefined4 *)(iVar2 * 8 + 0x4a00bc);
    }
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x4a0190);
  return 0;
}


