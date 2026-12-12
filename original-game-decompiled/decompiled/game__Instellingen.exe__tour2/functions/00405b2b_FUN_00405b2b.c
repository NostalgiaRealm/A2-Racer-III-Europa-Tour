
/* ==== FUN_00405b2b @ 00405b2b ==== 
 * signature: undefined4 __cdecl FUN_00405b2b(uint param_1)
 * body: 00405b2b-00405b81
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00405b2b(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = _DAT_00416c20;
  if ((param_1 < DAT_00418140) &&
     ((*(byte *)((&DAT_00418040)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_00405278(param_1);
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
  _DAT_00416c20 = DVar2;
  _DAT_00416c1c = 9;
  return 0xffffffff;
}


