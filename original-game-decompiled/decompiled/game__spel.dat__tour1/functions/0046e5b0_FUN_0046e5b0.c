
/* ==== FUN_0046e5b0 @ 0046e5b0 ==== 
 * signature: undefined4 __cdecl FUN_0046e5b0(int param_1)
 * body: 0046e5b0-0046e5e1
 */

undefined4 __cdecl FUN_0046e5b0(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00510cec;
  while (((piVar1[-1] != param_1 || (*piVar1 == 0)) &&
         ((piVar1[0x16] != param_1 || (piVar1[0x17] == 0))))) {
    piVar1 = piVar1 + 2;
    if (0x510d2b < (int)piVar1) {
      return 0;
    }
  }
  return 1;
}


