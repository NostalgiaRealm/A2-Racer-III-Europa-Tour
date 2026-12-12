
/* ==== FUN_0047a197 @ 0047a197 ==== 
 * signature: int __stdcall FUN_0047a197(void)
 * body: 0047a197-0047a1ee
 */

int FUN_0047a197(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_0051d1e0) {
    do {
      pFVar1 = *(FILE **)(DAT_0051c1c0 + iVar3 * 4);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83) != 0) {
          iVar2 = FUN_00472a15(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x13 < iVar3) {
          FUN_00473bdc(*(LPVOID *)(DAT_0051c1c0 + iVar3 * 4));
          *(undefined4 *)(DAT_0051c1c0 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0051d1e0);
  }
  return iVar4;
}


