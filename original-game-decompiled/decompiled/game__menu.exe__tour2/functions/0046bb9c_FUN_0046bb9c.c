
/* ==== FUN_0046bb9c @ 0046bb9c ==== 
 * signature: int __register FUN_0046bb9c(int param_1)
 * body: 0046bb9c-0046bbf1
 */

int FUN_0046bb9c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0044814c(*(int *)(param_1 + 0x1c));
  if (iVar1 < 1) {
    FUN_00403a10("LeaguePointsList not filled");
  }
  iVar1 = 0;
  iVar2 = FUN_0044814c(*(int *)(param_1 + 0x1c));
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      iVar3 = FUN_0046b96c(param_1,iVar4);
      if (*(char *)(iVar3 + 10) != '\0') {
        iVar1 = iVar4;
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return iVar1;
}


