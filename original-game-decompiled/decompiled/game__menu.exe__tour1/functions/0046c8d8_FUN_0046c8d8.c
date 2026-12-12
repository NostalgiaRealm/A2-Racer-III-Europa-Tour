
/* ==== FUN_0046c8d8 @ 0046c8d8 ==== 
 * signature: int __register FUN_0046c8d8(int param_1)
 * body: 0046c8d8-0046c936
 */

int FUN_0046c8d8(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_00448198(*(int *)(param_1 + 0x1c));
  if (iVar1 < 1) {
    FUN_00403a20("LeaguePointsList not filled");
  }
  iVar1 = 0;
  uVar2 = FUN_00448198(*(int *)(param_1 + 0x1c));
  if (SBORROW4(uVar2,1)) {
    thunk_FUN_00402738(uVar2);
  }
  if (-1 < (int)(uVar2 - 1)) {
    iVar4 = 0;
    do {
      iVar3 = FUN_0046c670(param_1,iVar4);
      if (*(char *)(iVar3 + 10) != '\0') {
        iVar1 = iVar4;
      }
      iVar4 = iVar4 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return iVar1;
}


