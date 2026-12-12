
/* ==== FUN_0042c66b @ 0042c66b ==== 
 * signature: int __stdcall FUN_0042c66b(void)
 * body: 0042c66b-0042c66f
 */

int FUN_0042c66b(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_0042c4b0(iVar2);
    if (*(int *)(&DAT_004cc498 + iVar1 * 0x134) == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 100);
  return -1;
}


