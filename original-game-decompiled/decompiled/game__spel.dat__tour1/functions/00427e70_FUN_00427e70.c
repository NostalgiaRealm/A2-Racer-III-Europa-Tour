
/* ==== FUN_00427e70 @ 00427e70 ==== 
 * signature: undefined __cdecl FUN_00427e70(undefined4 param_1)
 * body: 00427e70-00427eb2
 */

void __cdecl FUN_00427e70(undefined4 param_1)

{
  longlong lVar1;
  
  FUN_00449130(0x4e5de0);
  lVar1 = __ftol();
  DAT_004aaba8 = (int)lVar1;
  if ((int)lVar1 <= DAT_004aabac) {
    DAT_004aabac = 0;
    DAT_004aabb0 = param_1;
    return;
  }
  DAT_004aabb0 = param_1;
  return;
}


