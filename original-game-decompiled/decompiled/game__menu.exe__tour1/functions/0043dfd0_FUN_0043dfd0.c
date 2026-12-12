
/* ==== FUN_0043dfd0 @ 0043dfd0 ==== 
 * signature: undefined4 __register FUN_0043dfd0(int * param_1)
 * body: 0043dfd0-0043e02c
 */

undefined4 FUN_0043dfd0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0042d24c(param_1);
  iVar1 = (**(code **)PTR_DAT_00474eac)();
  iVar2 = FUN_00441c40(DAT_004767b0);
  if (-1 < iVar2 + -1) {
    iVar5 = 0;
    do {
      iVar3 = FUN_00441c2c(DAT_004767b0,iVar5);
      if (iVar1 == *(int *)(iVar3 + 4)) {
        uVar4 = FUN_00441c2c(DAT_004767b0,iVar5);
        return uVar4;
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 0;
}


