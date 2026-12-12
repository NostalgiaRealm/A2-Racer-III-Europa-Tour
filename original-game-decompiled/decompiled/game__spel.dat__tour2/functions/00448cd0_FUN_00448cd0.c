
/* ==== FUN_00448cd0 @ 00448cd0 ==== 
 * signature: undefined __cdecl FUN_00448cd0(undefined4 param_1)
 * body: 00448cd0-00448d0d
 */

void __cdecl FUN_00448cd0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_004e4130;
  do {
    if (*piVar1 == 0) goto LAB_00448cf7;
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x4e50d0);
  FUN_00463cf0((byte *)s__get_free_physics_list_entry__no_00497e38);
  iVar2 = -1;
LAB_00448cf7:
  (&DAT_004e4130)[iVar2 * 2] = 1;
  (&DAT_004e4134)[iVar2 * 2] = param_1;
  return;
}


