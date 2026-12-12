
/* ==== FUN_0046b654 @ 0046b654 ==== 
 * signature: int __register FUN_0046b654(int param_1)
 * body: 0046b654-0046b692
 */

int FUN_0046b654(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0044814c(*(int *)(param_1 + 4));
  iVar1 = iVar1 + -1;
  iVar2 = FUN_0044814c(*(int *)(param_1 + 4));
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      iVar3 = FUN_0046b6a0(param_1,iVar4);
      if (*(char *)(iVar3 + 4) != '\0') {
        iVar1 = iVar4;
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return iVar1;
}


