
/* ==== FUN_0047ac65 @ 0047ac65 ==== 
 * signature: undefined4 __cdecl FUN_0047ac65(uint param_1)
 * body: 0047ac65-0047acbb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0047ac65(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = DAT_0051bb38;
  if ((param_1 < DAT_0051c1a0) &&
     ((*(byte *)((&DAT_0051c0a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_0047bb72(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    if (DVar2 == 0) {
      return 0;
    }
  }
  DAT_0051bb38 = DVar2;
  _DAT_0051bb34 = 9;
  return 0xffffffff;
}


