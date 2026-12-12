
/* ==== FUN_004634bc @ 004634bc ==== 
 * signature: undefined __register FUN_004634bc(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004634bc-004635c2
 */

void FUN_004634bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_14;
  
  FUN_00448158(*(int *)(param_1 + 0x30c),param_2,param_3);
  iVar2 = FUN_00448198(*(int *)(*(int *)(param_1 + 800) + 0x18));
  if (*(int *)(param_1 + 0x310) < iVar2) {
    iVar2 = FUN_0046c650(*(int *)(param_1 + 800),*(int *)(param_1 + 0x310));
    uVar3 = FUN_00448198(*(int *)(iVar2 + 4));
    if (SBORROW4(uVar3,1)) {
      thunk_FUN_00402738(uVar3);
    }
    if (-1 < (int)(uVar3 - 1)) {
      iVar2 = 0;
      do {
        piVar4 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046b298,'\x01');
        iVar5 = FUN_0046c650(*(int *)(param_1 + 800),*(int *)(param_1 + 0x310));
        iVar5 = FUN_0046c3a4(iVar5,iVar2);
        uVar1 = FUN_0046c268(iVar5);
        iVar5 = FUN_0046c6bc(*(int *)(param_1 + 800),uVar1,*(int *)(param_1 + 0x310));
        piVar4[1] = iVar5;
        uStack_14._3_1_ = (undefined1)((ushort)uVar1 >> 8);
        uStack_14 = CONCAT31(CONCAT21(uVar1,uStack_14._3_1_),*(undefined1 *)(param_1 + 0x324));
        *(undefined2 *)(piVar4 + 2) = (undefined2)uStack_14;
        iVar5 = FUN_0046c650(*(int *)(param_1 + 800),*(int *)(param_1 + 0x310));
        iVar5 = FUN_0046c3a4(iVar5,iVar2);
        uVar1 = FUN_0046c268(iVar5);
        *(char *)((int)piVar4 + 10) = (char)uVar1;
        FUN_00448030(*(int *)(param_1 + 0x30c),piVar4);
        iVar2 = iVar2 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  FUN_00448320(*(int *)(param_1 + 0x30c),0x463488);
  return;
}


