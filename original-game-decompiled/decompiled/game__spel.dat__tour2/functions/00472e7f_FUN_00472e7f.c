
/* ==== FUN_00472e7f @ 00472e7f ==== 
 * signature: HANDLE __cdecl FUN_00472e7f(LPCSTR param_1, uint * param_2)
 * body: 00472e7f-00472f48
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

HANDLE __cdecl FUN_00472e7f(LPCSTR param_1,uint *param_2)

{
  HANDLE pvVar1;
  DWORD DVar2;
  uint uVar3;
  _WIN32_FIND_DATAA local_144;
  
  pvVar1 = FindFirstFileA(param_1,&local_144);
  if (pvVar1 != (HANDLE)0xffffffff) {
    *param_2 = -(uint)(local_144.dwFileAttributes != 0x80) & local_144.dwFileAttributes;
    uVar3 = ___timet_from_ft(&local_144.ftCreationTime);
    param_2[1] = uVar3;
    uVar3 = ___timet_from_ft(&local_144.ftLastAccessTime);
    param_2[2] = uVar3;
    uVar3 = ___timet_from_ft(&local_144.ftLastWriteTime);
    param_2[3] = uVar3;
    param_2[4] = local_144.nFileSizeLow;
    FUN_00477730(param_2 + 5,(uint *)local_144.cFileName);
    return pvVar1;
  }
  DVar2 = GetLastError();
  if (1 < DVar2) {
    if (DVar2 < 4) {
      _DAT_0051bb34 = 2;
      return (HANDLE)0xffffffff;
    }
    if (DVar2 == 8) {
      _DAT_0051bb34 = 0xc;
      return (HANDLE)0xffffffff;
    }
    if (DVar2 == 0x12) {
      _DAT_0051bb34 = 2;
      return (HANDLE)0xffffffff;
    }
  }
  _DAT_0051bb34 = 0x16;
  return (HANDLE)0xffffffff;
}


