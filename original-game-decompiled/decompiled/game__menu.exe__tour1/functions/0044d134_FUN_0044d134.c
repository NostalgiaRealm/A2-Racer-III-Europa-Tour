
/* ==== FUN_0044d134 @ 0044d134 ==== 
 * signature: undefined FUN_0044d134(void)
 * body: 0044d134-0044d1c1
 */

void FUN_0044d134(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = FUN_00448198(*(int *)(param_1 + 4));
  if (iVar1 < 4) {
    iVar1 = FUN_00448198(*(int *)(param_1 + 4));
    if (-1 < iVar1) goto LAB_0044d166;
  }
  FUN_00403a20("BestLapList.Count out of range.");
LAB_0044d166:
  uVar2 = FUN_00448198(*(int *)(param_1 + 4));
  if (SBORROW4(uVar2,1)) {
    thunk_FUN_00402738(uVar2);
  }
  if (-1 < (int)(uVar2 - 1)) {
    iVar1 = 0;
    do {
      iVar3 = FUN_0044d2a4(param_1,iVar1);
      *(undefined1 *)(iVar3 + 0x2c) = 0;
      iVar1 = iVar1 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  uVar2 = FUN_00448198(*(int *)(param_1 + 8));
  if (SBORROW4(uVar2,1)) {
    thunk_FUN_00402738(uVar2);
  }
  if (-1 < (int)(uVar2 - 1)) {
    iVar1 = 0;
    do {
      iVar3 = FUN_0044d2c4(param_1,iVar1);
      *(undefined1 *)(iVar3 + 0x2c) = 0;
      iVar1 = iVar1 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}


