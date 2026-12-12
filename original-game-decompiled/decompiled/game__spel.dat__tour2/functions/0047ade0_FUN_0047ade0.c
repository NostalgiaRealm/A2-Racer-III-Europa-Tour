
/* ==== FUN_0047ade0 @ 0047ade0 ==== 
 * signature: int __cdecl FUN_0047ade0(LPSTR param_1, WCHAR param_2)
 * body: 0047ade0-0047ae47
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_0047ade0(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_0051bb8c == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_0051bb9c,0x220,&param_2,1,lpMultiByteStr,DAT_0049fe9c,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  _DAT_0051bb34 = 0x2a;
  return -1;
}


