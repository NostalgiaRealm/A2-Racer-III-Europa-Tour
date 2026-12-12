
/* ==== FUN_0042b5a0 @ 0042b5a0 ==== 
 * signature: int __stdcall FUN_0042b5a0(void)
 * body: 0042b5a0-0042b5d2
 */

int FUN_0042b5a0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_0042b540(iVar2);
    if (*(int *)(&DAT_004ae6b4 + iVar1 * 0x1910) == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x14);
  return -1;
}


