
/* ==== FUN_0042f2a0 @ 0042f2a0 ==== 
 * signature: undefined FUN_0042f2a0(void)
 * body: 0042f2a0-0042f3a1
 */

void FUN_0042f2a0(int *param_1,char param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  
  if (param_2 != '\0') {
    puStack_30 = (undefined1 *)0x42f2b5;
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
  }
  param_1[3] = 4;
  param_1[5] = param_3;
  param_1[0x1b] = 0x40000;
  param_1[6] = 0xb;
  if ((*(char *)(param_3 + 0x4b) == '\x01') || (*(char *)(param_3 + 0x4b) == '\x02')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 7) = uVar1;
  puStack_30 = (undefined1 *)0x42f30e;
  iVar2 = FUN_0042edc4((int *)FUN_004245b0,'\x01',(int)param_1);
  param_1[0x18] = iVar2;
  puStack_30 = (undefined1 *)0x42f320;
  piVar3 = FUN_00416e54((int *)&PTR_TPersistent_vmt_000_004153f8,'\x01',extraout_ECX_00);
  param_1[4] = (int)piVar3;
  puStack_30 = (undefined1 *)0x42f334;
  uVar4 = FUN_0041d9ec(0,0xffffff);
  puStack_30 = (undefined1 *)0x42f33d;
  FUN_00416fd4(piVar3,uVar4);
  puStack_30 = (undefined1 *)0x42f345;
  FUN_0042f45c((int)param_1);
  puStack_34 = &UNK_0042f3a2;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  iVar2 = FUN_0042a3d0(param_3);
  if (-1 < iVar2 + -1) {
    iVar5 = 0;
    do {
      uVar6 = 0;
      uVar4 = FUN_0042a394(param_3,iVar5);
      (**(code **)(*param_1 + 8))(param_1,uVar4,3,uVar6);
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_0042efa0(param_1[0x18]);
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &UNK_0042f3a9;
  puStack_34 = (undefined *)0x42f3a1;
  FUN_0042f460((int)param_1);
  return;
}


