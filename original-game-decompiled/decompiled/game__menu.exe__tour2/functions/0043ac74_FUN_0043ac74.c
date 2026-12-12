
/* ==== FUN_0043ac74 @ 0043ac74 ==== 
 * signature: undefined FUN_0043ac74(void)
 * body: 0043ac74-0043acea
 */

int FUN_0043ac74(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_00441c60(DAT_004757b0);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_00441c4c(DAT_004757b0,iVar4);
      iVar3 = FUN_00407968(param_1,*(char **)(iVar2 + 8));
      if (iVar3 == 0) {
        return iVar2;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = FUN_00442060(DAT_004757b0);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_0044204c(DAT_004757b0,iVar4);
      iVar3 = FUN_00407968(param_1,*(char **)(iVar2 + 8));
      if (iVar3 == 0) {
        return iVar2;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}


