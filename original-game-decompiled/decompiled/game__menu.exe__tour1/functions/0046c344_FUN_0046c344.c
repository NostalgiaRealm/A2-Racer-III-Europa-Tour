
/* ==== FUN_0046c344 @ 0046c344 ==== 
 * signature: int __register FUN_0046c344(int param_1)
 * body: 0046c344-0046c394
 */

int FUN_0046c344(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_00448198(*(int *)(param_1 + 4));
  iVar4 = uVar1 - 1;
  if (SBORROW4(uVar1,1)) {
    thunk_FUN_00402738(uVar1);
  }
  uVar1 = FUN_00448198(*(int *)(param_1 + 4));
  if (SBORROW4(uVar1,1)) {
    thunk_FUN_00402738(uVar1);
  }
  if (-1 < (int)(uVar1 - 1)) {
    iVar3 = 0;
    do {
      iVar2 = FUN_0046c3a4(param_1,iVar3);
      if (*(char *)(iVar2 + 4) != '\0') {
        iVar4 = iVar3;
      }
      iVar3 = iVar3 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return iVar4;
}


