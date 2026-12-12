
/* ==== FUN_00402530 @ 00402530 ==== 
 * signature: bool __cdecl FUN_00402530(int param_1)
 * body: 00402530-00402555
 */

bool __cdecl FUN_00402530(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004189e0(*(int *)(&DAT_004a2790 + param_1 * 0xa8));
  return (bool)('\x01' - (iVar1 != 0));
}


