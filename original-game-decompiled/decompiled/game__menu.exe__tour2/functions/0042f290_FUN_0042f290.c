
/* ==== FUN_0042f290 @ 0042f290 ==== 
 * signature: undefined FUN_0042f290(void)
 * body: 0042f290-0042f391
 */

void FUN_0042f290(int *param_1,char param_2,int param_3)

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
    puStack_30 = (undefined1 *)0x42f2a5;
    param_1 = (int *)FUN_0040315c((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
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
  puStack_30 = (undefined1 *)0x42f2fe;
  iVar2 = FUN_0042edb4((int *)FUN_004245a0,'\x01',(int)param_1);
  param_1[0x18] = iVar2;
  puStack_30 = (undefined1 *)0x42f310;
  piVar3 = FUN_00416e44((int *)&PTR_TPersistent_vmt_000_004153e8,'\x01',extraout_ECX_00);
  param_1[4] = (int)piVar3;
  puStack_30 = (undefined1 *)0x42f324;
  uVar4 = FUN_0041d9dc(0,0xffffff);
  puStack_30 = (undefined1 *)0x42f32d;
  FUN_00416fc4(piVar3,uVar4);
  puStack_30 = (undefined1 *)0x42f335;
  FUN_0042f44c((int)param_1);
  puStack_34 = &UNK_0042f392;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  iVar2 = FUN_0042a3c0(param_3);
  if (-1 < iVar2 + -1) {
    iVar5 = 0;
    do {
      uVar6 = 0;
      uVar4 = FUN_0042a384(param_3,iVar5);
      (**(code **)(*param_1 + 8))(param_1,uVar4,3,uVar6);
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_0042ef90(param_1[0x18]);
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &UNK_0042f399;
  puStack_34 = (undefined *)0x42f391;
  FUN_0042f450((int)param_1);
  return;
}


