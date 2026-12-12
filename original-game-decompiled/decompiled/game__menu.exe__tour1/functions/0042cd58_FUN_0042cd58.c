
/* ==== FUN_0042cd58 @ 0042cd58 ==== 
 * signature: undefined __register FUN_0042cd58(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042cd58-0042cd9c
 */

void FUN_0042cd58(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_0042a3d0(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_0042a394(param_1,iVar3);
      FUN_0040305c(piVar2,param_2,param_3);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


