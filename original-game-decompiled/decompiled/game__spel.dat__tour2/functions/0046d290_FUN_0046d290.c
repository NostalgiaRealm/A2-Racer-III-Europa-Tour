
/* ==== FUN_0046d290 @ 0046d290 ==== 
 * signature: undefined4 __cdecl FUN_0046d290(LPCSTR param_1)
 * body: 0046d290-0046d31a
 */

undefined4 __cdecl FUN_0046d290(LPCSTR param_1)

{
  int iVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  
  if ((DAT_00510c14 == 0) || (DAT_00510c18 == 1)) {
    pFVar2 = (FILE *)FUN_00472b95(param_1,&DAT_0049e27c);
    if (pFVar2 == (FILE *)0x0) {
      return 0;
    }
  }
  else {
    iVar4 = 0;
    if (0 < DAT_00510c08) {
      iVar3 = 0;
      do {
        iVar1 = __strcmpi((char *)(iVar3 + DAT_00510c0c),param_1);
        if (iVar1 == 0) {
          return 1;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x1c;
      } while (iVar4 < DAT_00510c08);
    }
    pFVar2 = (FILE *)FUN_00472b95(param_1,&DAT_0049e27c);
    if (pFVar2 == (FILE *)0x0) {
      return 0;
    }
  }
  FUN_00472a15(pFVar2);
  return 1;
}


