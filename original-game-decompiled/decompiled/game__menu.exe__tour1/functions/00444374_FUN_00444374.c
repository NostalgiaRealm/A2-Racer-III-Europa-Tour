
/* ==== FUN_00444374 @ 00444374 ==== 
 * signature: undefined __register FUN_00444374(undefined4 param_1, uint param_2)
 * body: 00444374-004443ac
 */

void FUN_00444374(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00441c70(DAT_004767b0);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      uVar4 = 0;
      iVar2 = FUN_00441c5c(DAT_004767b0,iVar3);
      FUN_00428524(iVar2,param_2 & 0xffff,0,uVar4);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


