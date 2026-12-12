
/* ==== FUN_0047906f @ 0047906f ==== 
 * signature: int * __cdecl FUN_0047906f(int param_1)
 * body: 0047906f-004790b1
 */

int * __cdecl FUN_0047906f(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0049ff98;
  if (DAT_0049ff98 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_0049ff98 + DAT_004a0018 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0049ff98 + DAT_004a0018 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


