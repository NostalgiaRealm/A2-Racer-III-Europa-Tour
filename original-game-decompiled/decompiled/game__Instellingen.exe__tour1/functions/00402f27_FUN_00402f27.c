
/* ==== FUN_00402f27 @ 00402f27 ==== 
 * signature: int * __cdecl FUN_00402f27(int param_1)
 * body: 00402f27-00402f69
 */

int * __cdecl FUN_00402f27(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_004073d0;
  if (DAT_004073d0 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_004073d0 + DAT_00407450 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004073d0 + DAT_00407450 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


