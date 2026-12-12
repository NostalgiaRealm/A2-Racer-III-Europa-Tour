
/* ==== FUN_00403c96 @ 00403c96 ==== 
 * signature: undefined FUN_00403c96(void)
 * body: 00403c96-00403ca9
 */

int FUN_00403c96(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_00405421();
  if (DAT_00416c5c != '\0') {
    iVar4 = 0;
    iVar2 = 3;
    if (3 < DAT_00418020) {
      do {
        pFVar1 = *(FILE **)(DAT_00417008 + iVar2 * 4);
        if (pFVar1 != (FILE *)0x0) {
          if ((pFVar1->_flag & 0x83) != 0) {
            iVar3 = FUN_00405ad5(pFVar1);
            if (iVar3 != -1) {
              iVar4 = iVar4 + 1;
            }
          }
          if (0x13 < iVar2) {
            FUN_004043f0(*(LPVOID *)(DAT_00417008 + iVar2 * 4));
            *(undefined4 *)(DAT_00417008 + iVar2 * 4) = 0;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_00418020);
    }
    return iVar4;
  }
  return iVar2;
}


