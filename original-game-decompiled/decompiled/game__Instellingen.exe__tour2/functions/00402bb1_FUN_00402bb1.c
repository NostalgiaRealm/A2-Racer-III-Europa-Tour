
/* ==== FUN_00402bb1 @ 00402bb1 ==== 
 * signature: undefined4 __cdecl FUN_00402bb1(int * param_1)
 * body: 00402bb1-00402bbd
 */

undefined4 __cdecl FUN_00402bb1(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined4 *)(*param_1 + -4);
}


