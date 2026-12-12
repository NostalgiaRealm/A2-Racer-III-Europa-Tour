
/* ==== FUN_00480041 @ 00480041 ==== 
 * signature: undefined4 __cdecl FUN_00480041(LPCSTR param_1, byte param_2)
 * body: 00480041-00480084
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00480041(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_0047b985(DVar1);
  }
  else {
    if (((DVar1 & 1) == 0) || ((param_2 & 2) == 0)) {
      return 0;
    }
    _DAT_0051bb34 = 0xd;
    DAT_0051bb38 = 5;
  }
  return 0xffffffff;
}


