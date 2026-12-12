
/* ==== FUN_00454970 @ 00454970 ==== 
 * signature: undefined __cdecl FUN_00454970(int * param_1, int param_2, int param_3)
 * body: 00454970-004549ad
 */

void __cdecl FUN_00454970(int *param_1,int param_2,int param_3)

{
  FUN_004548d0((uint)(param_1 != (int *)0x0),(byte *)s__s___d__NULL_pointer_passed_to_C_00499848);
  if (*param_1 < param_2) {
    *param_1 = param_2;
  }
  if (param_3 < *param_1) {
    *param_1 = param_3;
  }
  return;
}


