
/* ==== FUN_0046baec @ 0046baec ==== 
 * signature: undefined FUN_0046baec(void)
 * body: 0046baec-0046bb98
 */

void FUN_0046baec(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_14;
  
  FUN_00448114(*(int *)(param_1 + 0x1c),param_2,param_3);
  iVar1 = FUN_0046b94c(param_1,param_2);
  iStack_14 = FUN_0044814c(*(int *)(iVar1 + 4));
  if (-1 < iStack_14 + -1) {
    iVar1 = 0;
    do {
      piVar2 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046a5d4,'\x01');
      iVar3 = FUN_0046b94c(param_1,param_2);
      FUN_0046b6a0(iVar3,iVar1);
      uVar4 = FUN_0046b578();
      iVar3 = FUN_0046b98c(param_1,uVar4);
      piVar2[1] = iVar3;
      iVar3 = FUN_0046b94c(param_1,param_2);
      iVar3 = FUN_0046b6a0(iVar3,iVar1);
      *(undefined1 *)((int)piVar2 + 10) = *(undefined1 *)(iVar3 + 4);
      iVar3 = FUN_0046b94c(param_1,param_2);
      iVar3 = FUN_0046b6a0(iVar3,iVar1);
      *(undefined2 *)(piVar2 + 2) = *(undefined2 *)(iVar3 + 0x10);
      FUN_00447ff4(*(int *)(param_1 + 0x1c),piVar2);
      iVar1 = iVar1 + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  FUN_004482d4(*(int *)(param_1 + 0x1c),0x46bae0);
  return;
}


