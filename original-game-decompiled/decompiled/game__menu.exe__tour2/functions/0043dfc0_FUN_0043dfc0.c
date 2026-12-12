
/* ==== FUN_0043dfc0 @ 0043dfc0 ==== 
 * signature: undefined4 __register FUN_0043dfc0(int * param_1)
 * body: 0043dfc0-0043e01c
 */

undefined4 FUN_0043dfc0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0042d23c(param_1);
  iVar1 = (**(code **)PTR_DAT_00473eac)();
  iVar2 = FUN_00441c30(DAT_004757b0);
  if (-1 < iVar2 + -1) {
    iVar5 = 0;
    do {
      iVar3 = FUN_00441c1c(DAT_004757b0,iVar5);
      if (iVar1 == *(int *)(iVar3 + 4)) {
        uVar4 = FUN_00441c1c(DAT_004757b0,iVar5);
        return uVar4;
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 0;
}


