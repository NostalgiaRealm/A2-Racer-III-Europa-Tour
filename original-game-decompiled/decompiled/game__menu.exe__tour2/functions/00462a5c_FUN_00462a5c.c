
/* ==== FUN_00462a5c @ 00462a5c ==== 
 * signature: undefined FUN_00462a5c(void)
 * body: 00462a5c-00462b59
 */

void FUN_00462a5c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined2 extraout_var;
  int iVar6;
  undefined4 uStack_14;
  
  FUN_00448114(*(int *)(param_1 + 0x30c),param_2,param_3);
  iVar3 = FUN_0044814c(*(int *)(*(int *)(param_1 + 800) + 0x18));
  if (*(int *)(param_1 + 0x310) < iVar3) {
    iVar3 = FUN_0046b94c(*(int *)(param_1 + 800),*(int *)(param_1 + 0x310));
    iVar3 = FUN_0044814c(*(int *)(iVar3 + 4));
    if (-1 < iVar3 + -1) {
      iVar6 = 0;
      do {
        piVar4 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046a5d4,'\x01');
        iVar5 = FUN_0046b94c(*(int *)(param_1 + 800),*(int *)(param_1 + 0x310));
        FUN_0046b6a0(iVar5,iVar6);
        uVar2 = FUN_0046b578();
        iVar5 = FUN_0046b9b0(*(undefined4 *)(param_1 + 800),CONCAT22(extraout_var,uVar2),
                             *(undefined4 *)(param_1 + 0x310));
        piVar4[1] = iVar5;
        uStack_14._3_1_ = (undefined1)((ushort)uVar2 >> 8);
        uStack_14 = CONCAT31(CONCAT21(uVar2,uStack_14._3_1_),*(undefined1 *)(param_1 + 0x324));
        *(undefined2 *)(piVar4 + 2) = (undefined2)uStack_14;
        iVar5 = FUN_0046b94c(*(int *)(param_1 + 800),*(int *)(param_1 + 0x310));
        FUN_0046b6a0(iVar5,iVar6);
        uVar1 = FUN_0046b578();
        *(undefined1 *)((int)piVar4 + 10) = uVar1;
        FUN_00447ff4(*(int *)(param_1 + 0x30c),piVar4);
        iVar6 = iVar6 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  FUN_004482d4(*(int *)(param_1 + 0x30c),0x462a2c);
  return;
}


