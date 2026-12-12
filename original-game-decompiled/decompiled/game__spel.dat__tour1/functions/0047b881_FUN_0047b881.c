
/* ==== FUN_0047b881 @ 0047b881 ==== 
 * signature: bool __cdecl FUN_0047b881(LPVOID param_1, UINT_PTR param_2)
 * body: 0047b881-0047b89c
 */

bool __cdecl FUN_0047b881(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


