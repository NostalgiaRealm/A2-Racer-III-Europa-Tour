
/* ==== FUN_00472f49 @ 00472f49 ==== 
 * signature: undefined4 __cdecl FUN_00472f49(HANDLE param_1)
 * body: 00472f49-00472f67
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00472f49(HANDLE param_1)

{
  BOOL BVar1;
  
  BVar1 = FindClose(param_1);
  if (BVar1 == 0) {
    _DAT_0051bb34 = 0x16;
    return 0xffffffff;
  }
  return 0;
}


