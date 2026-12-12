
/* ==== FUN_00475be9 @ 00475be9 ==== 
 * signature: undefined4 __cdecl FUN_00475be9(int * param_1)
 * body: 00475be9-00475bf6
 */

undefined4 __cdecl FUN_00475be9(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}


