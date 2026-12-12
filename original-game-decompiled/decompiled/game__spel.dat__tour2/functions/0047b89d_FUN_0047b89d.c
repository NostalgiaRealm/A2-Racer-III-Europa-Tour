
/* ==== FUN_0047b89d @ 0047b89d ==== 
 * signature: bool __cdecl FUN_0047b89d(FARPROC param_1)
 * body: 0047b89d-0047b8b4
 */

bool __cdecl FUN_0047b89d(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


