
/* ==== FUN_00444364 @ 00444364 ==== 
 * signature: undefined __register FUN_00444364(undefined4 param_1, uint param_2)
 * body: 00444364-0044439c
 */

void FUN_00444364(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00441c60(DAT_004757b0);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      uVar4 = 0;
      iVar2 = FUN_00441c4c(DAT_004757b0,iVar3);
      FUN_00428514(iVar2,param_2 & 0xffff,0,uVar4);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


