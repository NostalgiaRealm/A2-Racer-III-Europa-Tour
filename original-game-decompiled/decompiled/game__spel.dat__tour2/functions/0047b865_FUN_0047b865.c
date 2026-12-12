
/* ==== FUN_0047b865 @ 0047b865 ==== 
 * signature: bool __cdecl FUN_0047b865(void * param_1, UINT_PTR param_2)
 * body: 0047b865-0047b880
 */

bool __cdecl FUN_0047b865(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


