
/* ==== FUN_004651b8 @ 004651b8 ==== 
 * signature: undefined __register FUN_004651b8(int param_1, int param_2)
 * body: 004651b8-004652e6
 */

void FUN_004651b8(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004034e0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar2 = FUN_00448198(*(int *)(*(int *)(param_1 + 0x380) + 4));
  if (iVar2 < 1) {
    FUN_00453e34(*(int **)(param_1 + 0x2f4),'\0');
  }
  else {
    FUN_0046b674(*(int *)(param_1 + 0x380),param_2);
    iVar2 = FUN_0046b608(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c),param_2);
    FUN_00465354(param_1,*(undefined1 *)(iVar2 + 0xd));
    iVar2 = FUN_0046b608(*(int *)(param_1 + 0x380),param_2);
    iVar2 = FUN_0046b45c(iVar2,extraout_EDX);
    FUN_00403c5c((int *)&local_c,(byte *)(iVar2 + 0x4c));
    FUN_00403d04((int *)&local_8,*(undefined4 **)(*(int *)PTR_DAT_00474d78 + 0x110),local_c);
    TAnimate_set_FileName(*(int **)(param_1 + 0x2f4),local_8);
    TAnimate_set_Active(*(int **)(param_1 + 0x2f4),'\x01');
    iVar2 = FUN_004658e4(param_1);
    FUN_0046535c(param_1,*(int *)(iVar2 + 4));
    iVar2 = FUN_00465380(param_1);
    iVar3 = FUN_004658e4(param_1);
    uVar4 = FUN_0046b45c(iVar3,extraout_EDX_00);
    lVar1 = (longlong)iVar2 * (longlong)*(int *)(uVar4 + 0xc0);
    iVar2 = (int)lVar1;
    if (iVar2 != lVar1) {
      thunk_FUN_00402738(uVar4);
    }
    *(int *)(param_1 + 0x39c) = iVar2;
    *(undefined1 *)(param_1 + 0x3a0) = 0;
    uVar5 = FUN_00465380(param_1);
    *(undefined4 *)(param_1 + 0x394) = uVar5;
    *(undefined1 *)(param_1 + 0x398) = 0;
  }
  FUN_00465900(param_1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004652ee;
  pcStack_1c = (code *)0x4652e6;
  FUN_00403a60((int *)&local_c,2);
  return;
}


