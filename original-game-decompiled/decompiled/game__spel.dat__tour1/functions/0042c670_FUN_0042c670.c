
/* ==== FUN_0042c670 @ 0042c670 ==== 
 * signature: int __stdcall FUN_0042c670(void)
 * body: 0042c670-0042c69e
 */

int FUN_0042c670(void)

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


