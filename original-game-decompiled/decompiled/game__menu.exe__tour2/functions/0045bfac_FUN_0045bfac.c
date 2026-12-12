
/* ==== FUN_0045bfac @ 0045bfac ==== 
 * signature: undefined FUN_0045bfac(void)
 * body: 0045bfac-0045bfd3
 */

int FUN_0045bfac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x310);
  if (-1 < iVar2 + -1) {
    iVar1 = 0;
    do {
      if (param_2 == *(int *)(param_1 + 0x4dc + iVar1 * 4)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 0;
}


