
/* ==== FUN_004278c0 @ 004278c0 ==== 
 * signature: int __cdecl FUN_004278c0(int param_1)
 * body: 004278c0-00427900
 */

int __cdecl FUN_004278c0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == DAT_004da8e0) {
    FUN_00463cf0((byte *)s__s___d__Trying_to_get_position_o_0048e39c);
  }
  iVar1 = 0;
  piVar2 = &DAT_00489a58;
  do {
    if (*piVar2 == param_1) {
      return iVar1;
    }
    piVar2 = piVar2 + 0x16;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x489c68);
  return -1;
}


