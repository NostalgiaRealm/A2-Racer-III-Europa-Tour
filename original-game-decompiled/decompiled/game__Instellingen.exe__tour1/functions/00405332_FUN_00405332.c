
/* ==== FUN_00405332 @ 00405332 ==== 
 * signature: undefined FUN_00405332(void)
 * body: 00405332-00405389
 */

int FUN_00405332(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_00418020) {
    do {
      pFVar1 = *(FILE **)(DAT_00417008 + iVar3 * 4);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83) != 0) {
          iVar2 = FUN_00405ad5(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x13 < iVar3) {
          FUN_004043f0(*(LPVOID *)(DAT_00417008 + iVar3 * 4));
          *(undefined4 *)(DAT_00417008 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00418020);
  }
  return iVar4;
}


