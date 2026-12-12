
/* ==== FUN_004064f0 @ 004064f0 ==== 
 * signature: undefined4 __cdecl FUN_004064f0(int param_1)
 * body: 004064f0-00406517
 */

undefined4 __cdecl FUN_004064f0(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_004a2760;
  while ((piVar1[0xf] != param_1 || (*piVar1 == -1))) {
    piVar1 = piVar1 + 0x2a;
    if (0x4a3b0f < (int)piVar1) {
      return 0;
    }
  }
  return 1;
}


