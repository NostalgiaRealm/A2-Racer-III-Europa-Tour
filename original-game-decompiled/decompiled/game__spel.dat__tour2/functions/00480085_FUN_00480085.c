
/* ==== FUN_00480085 @ 00480085 ==== 
 * signature: DWORD __cdecl FUN_00480085(uint param_1)
 * body: 00480085-004800fc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_00480085(uint param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if ((param_1 < DAT_0051c1a0) &&
     ((*(byte *)((&DAT_0051c0a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    DVar1 = FUN_0047a2b9(param_1,0,1);
    DVar2 = 0xffffffff;
    if (DVar1 != 0xffffffff) {
      DVar2 = FUN_0047a2b9(param_1,0,2);
      if (DVar1 != DVar2) {
        FUN_0047a2b9(param_1,DVar1,0);
      }
    }
    return DVar2;
  }
  DAT_0051bb38 = 0;
  _DAT_0051bb34 = 9;
  return 0xffffffff;
}


