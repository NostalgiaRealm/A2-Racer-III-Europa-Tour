
/* ==== FUN_0046d080 @ 0046d080 ==== 
 * signature: int * __cdecl FUN_0046d080(LPCSTR param_1)
 * body: 0046d080-0046d1e3
 */

int * __cdecl FUN_0046d080(LPCSTR param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if ((DAT_00510c14 == 0) || (DAT_00510c18 == 1)) {
    piVar2 = (int *)FUN_00472b95(param_1,&DAT_0049e27c);
    if (piVar2 == (int *)0x0) {
      FUN_00463b40((byte *)s__s__d____file_open_failed___s__0049eb94);
      return (int *)0x0;
    }
  }
  else {
    iVar3 = 0;
    if (0 < DAT_00510c08) {
      iVar4 = 0;
      do {
        iVar1 = __strcmpi((char *)(iVar4 + DAT_00510c0c),param_1);
        if (iVar1 == 0) {
          DAT_00510c10 = *(int *)(DAT_00510c0c + 0x14 + iVar3 * 0x1c);
          DAT_00510bfc = *(int *)(DAT_00510c0c + iVar3 * 0x1c + 0x18) + DAT_00510c10;
          break;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x1c;
      } while (iVar3 < DAT_00510c08);
    }
    if (iVar3 != (short)DAT_00510c08) {
      FUN_00473d27(DAT_00510c04,DAT_00510c10,0);
      FUN_004800fd((int)DAT_00510c04);
      FUN_00463b40((byte *)s__s__d____file_open_succeeded___s_0049eb5c);
      return DAT_00510c04;
    }
    piVar2 = (int *)FUN_00472b95(param_1,&DAT_0049e27c);
    if (piVar2 == (int *)0x0) {
      FUN_00463b40((byte *)s__s__d____file_open_failed___s__0049eb94);
      return (int *)0x0;
    }
  }
  FUN_00463b40((byte *)s__s__d____file_open_succeeded___s_0049eb34);
  return piVar2;
}


