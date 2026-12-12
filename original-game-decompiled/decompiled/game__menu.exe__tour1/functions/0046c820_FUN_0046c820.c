
/* ==== FUN_0046c820 @ 0046c820 ==== 
 * signature: undefined FUN_0046c820(void)
 * body: 0046c820-0046c8d5
 */

void FUN_0046c820(int param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iStack_14;
  
  FUN_00448158(*(int *)(param_1 + 0x1c),param_2,param_3);
  iVar2 = FUN_0046c650(param_1,param_2);
  iVar2 = FUN_00448198(*(int *)(iVar2 + 4));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402738(uVar3);
  }
  if (-1 < (int)uVar3) {
    iStack_14 = uVar3 + 1;
    iVar2 = 0;
    do {
      piVar4 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046b298,'\x01');
      iVar5 = FUN_0046c650(param_1,param_2);
      iVar5 = FUN_0046c3a4(iVar5,iVar2);
      uVar1 = FUN_0046c268(iVar5);
      iVar5 = FUN_0046c690(param_1,uVar1);
      piVar4[1] = iVar5;
      iVar5 = FUN_0046c650(param_1,param_2);
      iVar5 = FUN_0046c3a4(iVar5,iVar2);
      *(undefined1 *)((int)piVar4 + 10) = *(undefined1 *)(iVar5 + 4);
      iVar5 = FUN_0046c650(param_1,param_2);
      iVar5 = FUN_0046c3a4(iVar5,iVar2);
      *(undefined2 *)(piVar4 + 2) = *(undefined2 *)(iVar5 + 0x10);
      FUN_00448030(*(int *)(param_1 + 0x1c),piVar4);
      iVar2 = iVar2 + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  FUN_00448320(*(int *)(param_1 + 0x1c),0x46c810);
  return;
}


