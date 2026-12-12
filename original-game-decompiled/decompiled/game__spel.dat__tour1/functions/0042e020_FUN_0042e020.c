
/* ==== FUN_0042e020 @ 0042e020 ==== 
 * signature: undefined __cdecl FUN_0042e020(int param_1)
 * body: 0042e020-0042e086
 */

void __cdecl FUN_0042e020(int param_1)

{
  if (DAT_0048fc70 == 1) {
    FUN_00463cf0((byte *)s__s__d____Function___s___Unable_t_004904dc);
  }
  if (param_1 != 0) {
    if (param_1 != 1) {
      FUN_00463cf0((byte *)s__s__d____Function___s___Illegal_p_00490554);
      return;
    }
    DAT_0048fc74 = 2;
    return;
  }
  DAT_0048fc74 = 1;
  return;
}


