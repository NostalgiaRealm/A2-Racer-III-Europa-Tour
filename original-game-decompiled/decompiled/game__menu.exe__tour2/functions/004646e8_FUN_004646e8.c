
/* ==== FUN_004646e8 @ 004646e8 ==== 
 * signature: undefined __register FUN_004646e8(int param_1, int param_2)
 * body: 004646e8-0046480f
 */

void FUN_004646e8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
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
  pcStack_1c = thunk_FUN_004034d0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar1 = FUN_0044814c(*(int *)(*(int *)(param_1 + 0x380) + 4));
  if (iVar1 < 1) {
    FUN_004539a0(*(int **)(param_1 + 0x2f4),'\0');
  }
  else {
    FUN_0046a9b0(*(int *)(param_1 + 0x380),param_2);
    iVar1 = FUN_0046a944(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c),param_2);
    FUN_00464880(param_1,*(undefined1 *)(iVar1 + 0xd));
    iVar1 = FUN_0046a944(*(int *)(param_1 + 0x380),param_2);
    iVar1 = FUN_0046a798(iVar1,extraout_EDX);
    FUN_00403c4c((int *)&local_c,(byte *)(iVar1 + 0x4c));
    FUN_00403cf4((int *)&local_8,*(undefined4 **)(*(int *)PTR_DAT_00473d78 + 0x110),local_c);
    TAnimate_set_FileName(*(int **)(param_1 + 0x2f4),local_8);
    TAnimate_set_Active(*(int **)(param_1 + 0x2f4),'\x01');
    iVar1 = FUN_00464db0(param_1);
    FUN_00464888(param_1,*(int *)(iVar1 + 4));
    iVar1 = FUN_004648ac(param_1);
    iVar2 = FUN_00464db0(param_1);
    iVar2 = FUN_0046a798(iVar2,extraout_EDX_00);
    *(int *)(param_1 + 0x39c) = iVar1 * *(int *)(iVar2 + 0xc0);
    *(undefined1 *)(param_1 + 0x3a0) = 0;
    uVar3 = FUN_004648ac(param_1);
    *(undefined4 *)(param_1 + 0x394) = uVar3;
    *(undefined1 *)(param_1 + 0x398) = 0;
  }
  FUN_00464dcc(param_1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00464817;
  pcStack_1c = (code *)0x46480f;
  FUN_00403a50((int *)&local_c,2);
  return;
}


