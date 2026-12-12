
/* ==== FUN_0047dc4d @ 0047dc4d ==== 
 * signature: undefined8 __cdecl FUN_0047dc4d(uint param_1, LONG param_2, LONG param_3, DWORD param_4)
 * body: 0047dc4d-0047dcfd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __cdecl FUN_0047dc4d(uint param_1,LONG param_2,LONG param_3,DWORD param_4)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG local_8;
  
  if (param_1 < DAT_0051c1a0) {
    iVar4 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_0051c0a0)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_0047dce3;
    local_8 = param_3;
    hFile = (HANDLE)FUN_0047bb72(param_1);
    if (hFile != (HANDLE)0xffffffff) {
      DVar3 = SetFilePointer(hFile,param_2,&local_8,param_4);
      if (DVar3 == 0xffffffff) {
        DVar2 = GetLastError();
        if (DVar2 != 0) {
          FUN_0047b985(DVar2);
          goto LAB_0047dcf4;
        }
      }
      pbVar1 = (byte *)((&DAT_0051c0a0)[(int)param_1 >> 5] + 4 + iVar4);
      *pbVar1 = *pbVar1 & 0xfd;
      goto LAB_0047dcfa;
    }
    _DAT_0051bb34 = 9;
  }
  else {
LAB_0047dce3:
    DAT_0051bb38 = 0;
    _DAT_0051bb34 = 9;
  }
LAB_0047dcf4:
  DVar3 = 0xffffffff;
  local_8 = -1;
LAB_0047dcfa:
  return CONCAT44(local_8,DVar3);
}


