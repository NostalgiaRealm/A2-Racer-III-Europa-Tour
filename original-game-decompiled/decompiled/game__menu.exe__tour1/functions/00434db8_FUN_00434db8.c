
/* ==== FUN_00434db8 @ 00434db8 ==== 
 * signature: undefined4 __register FUN_00434db8(int * param_1, undefined * param_2)
 * body: 00434db8-00434e13
 */

undefined4 FUN_00434db8(int *param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  PCNZCH pCVar3;
  PCNZCH pCVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  iVar1 = FUN_00403cb8(*param_1);
  iVar2 = FUN_00403cb8((int)param_2);
  if (iVar2 <= iVar1) {
    iVar1 = FUN_00403cb8((int)param_2);
    pCVar3 = FUN_00403e7c(param_2);
    pCVar4 = FUN_00403e7c((undefined *)*param_1);
    iVar1 = FUN_00407a38(pCVar4,pCVar3,iVar1);
    if (iVar1 == 0) {
      uVar5 = 1;
      iVar1 = FUN_00403cb8((int)param_2);
      FUN_00403efc(param_1,1,iVar1);
    }
  }
  return uVar5;
}


