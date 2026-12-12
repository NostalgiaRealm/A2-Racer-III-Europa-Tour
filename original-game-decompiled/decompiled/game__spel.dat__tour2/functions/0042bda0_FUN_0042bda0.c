
/* ==== FUN_0042bda0 @ 0042bda0 ==== 
 * signature: undefined __stdcall FUN_0042bda0(void)
 * body: 0042bda0-0042be3f
 */

void FUN_0042bda0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = FUN_0042b540(iVar3);
    if (*(int *)(&DAT_004ae6b4 + iVar1 * 0x1910) != 0) {
      iVar1 = FUN_0042b540(iVar3);
      *(int *)(&DAT_004ae6bc + iVar1 * 0x1910) = *(int *)(&DAT_004ae6bc + iVar1 * 0x1910) + 1;
      iVar1 = FUN_0042b540(iVar3);
      iVar2 = FUN_0042b540(iVar3);
      if (*(int *)(&DAT_004ae6bc + iVar2 * 0x1910) < *(int *)(&DAT_004ae6b8 + iVar1 * 0x1910)) {
        FUN_0042bc40(iVar3);
      }
      else {
        FUN_0042bb80(iVar3);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x14);
  return;
}


