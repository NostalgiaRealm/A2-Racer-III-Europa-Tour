
/* ==== FUN_0047680c @ 0047680c ==== 
 * signature: undefined4 __cdecl FUN_0047680c(uint param_1)
 * body: 0047680c-004768be
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0047680c(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_0051c1a0 <= param_1) {
    DAT_0051bb38 = 0;
    _DAT_0051bb34 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_0051c0a0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_0051bb34 = 9;
    DAT_0051bb38 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_0047bb72(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_0047bb72(2);
      iVar2 = FUN_0047bb72(1);
      if (iVar2 == iVar1) goto LAB_00476885;
    }
    hObject = (HANDLE)FUN_0047bb72(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00476887;
    }
  }
LAB_00476885:
  DVar4 = 0;
LAB_00476887:
  FUN_0047baf8(param_1);
  *(undefined1 *)((&DAT_0051c0a0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_0047b985(DVar4);
  return 0xffffffff;
}


