
/* ==== FUN_0046f490 @ 0046f490 ==== 
 * signature: undefined4 __stdcall FUN_0046f490(void)
 * body: 0046f490-0046f4e7
 */

undefined4 FUN_0046f490(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_0051b028 != 0) {
    iVar3 = 0;
    if (0 < DAT_0051b024) {
      iVar2 = 0;
      iVar1 = DAT_0051b020;
      do {
        if (((*(int *)(iVar2 + iVar1) != -1) && (*(int *)(iVar2 + 4 + iVar1) != -1)) &&
           (*(int *)(iVar2 + 8 + iVar1) != 0)) {
          FUN_0046f410(*(int *)(iVar2 + iVar1));
          iVar1 = DAT_0051b020;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0xc;
      } while (iVar3 < DAT_0051b024);
    }
    return 0;
  }
  return 0;
}


