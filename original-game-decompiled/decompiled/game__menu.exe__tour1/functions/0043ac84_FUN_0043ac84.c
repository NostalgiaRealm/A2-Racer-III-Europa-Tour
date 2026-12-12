
/* ==== FUN_0043ac84 @ 0043ac84 ==== 
 * signature: undefined FUN_0043ac84(void)
 * body: 0043ac84-0043acfa
 */

int FUN_0043ac84(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_00441c70(DAT_004767b0);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_00441c5c(DAT_004767b0,iVar4);
      iVar3 = FUN_00407978(param_1,*(char **)(iVar2 + 8));
      if (iVar3 == 0) {
        return iVar2;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = FUN_00442070(DAT_004767b0);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_0044205c(DAT_004767b0,iVar4);
      iVar3 = FUN_00407978(param_1,*(char **)(iVar2 + 8));
      if (iVar3 == 0) {
        return iVar2;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}


