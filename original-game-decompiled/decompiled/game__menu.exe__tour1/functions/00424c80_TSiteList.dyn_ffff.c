
/* ==== TSiteList.dyn_ffff @ 00424c80 ==== 
 * signature: undefined TSiteList.dyn_ffff(void)
 * body: 00424c80-00424cb1
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TSiteList_dyn_ffff(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[2];
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      iVar1 = FUN_0040f128(param_1,iVar3);
      FUN_004026c4(iVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  TList_dyn_ffff(param_1);
  return;
}


