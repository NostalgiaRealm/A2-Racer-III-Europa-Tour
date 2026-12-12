
/* ==== FUN_00402529 @ 00402529 ==== 
 * signature: bool __stdcall FUN_00402529(int param_1)
 * body: 00402529-0040252f
 */

bool FUN_00402529(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004189e0(*(int *)(&DAT_004a2790 + param_1 * 0xa8));
  return (bool)('\x01' - (iVar1 != 0));
}


