
/* ==== FUN_00402f30 @ 00402f30 ==== 
 * signature: bool __cdecl FUN_00402f30(int param_1)
 * body: 00402f30-00402f5c
 */

bool __cdecl FUN_00402f30(int param_1)

{
  return *(int *)(*(int *)(&DAT_004a2770 + param_1 * 0xa8) +
                 *(int *)(&DAT_004a2768 + param_1 * 0xa8) * 8) == -1;
}


