
/* ==== FUN_0044ef44 @ 0044ef44 ==== 
 * signature: undefined __register FUN_0044ef44(uint * param_1, byte param_2, byte param_3)
 * body: 0044ef44-0044f168
 */

void FUN_0044ef44(uint *param_1,byte param_2,byte param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 uVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x44ef5c;
  FUN_00403e5c((int)param_1);
  pcStack_20 = thunk_FUN_004034d0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_28 = (code *)0x44ef78;
  puStack_1c = &stack0xfffffffc;
  piVar1 = TCaptionForm_vmt_02c((int *)&PTR_TWinControl_vmt_000_0044edc0,'\x01',0);
  pcStack_2c = thunk_FUN_004034d0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  TLabel_set_Caption(piVar1[0xb1],param_1);
  TLabel_set_Visible((int *)piVar1[0xb2],0,extraout_ECX);
  TLabel_set_Visible((int *)piVar1[0xb3],0,extraout_ECX_00);
  TLabel_set_Visible((int *)piVar1[0xb4],0,extraout_ECX_01);
  TLabel_set_Visible((int *)piVar1[0xb5],0,extraout_ECX_02);
  iVar5 = 0;
  uVar3 = extraout_ECX_03;
  uVar4 = extraout_EDX;
  if ((param_2 & 1) != 0) {
    iVar5 = ((int *)piVar1[0xb2])[0xe];
    TLabel_set_Visible((int *)piVar1[0xb2],CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                       extraout_ECX_03);
    uVar3 = extraout_ECX_04;
    uVar4 = extraout_EDX_00;
  }
  if ((param_2 & 2) != 0) {
    iVar5 = iVar5 + ((int *)piVar1[0xb3])[0xe];
    TLabel_set_Visible((int *)piVar1[0xb3],CONCAT31((int3)((uint)uVar4 >> 8),1),uVar3);
    uVar3 = extraout_ECX_05;
    uVar4 = extraout_EDX_01;
  }
  if ((param_2 & 4) != 0) {
    iVar5 = iVar5 + ((int *)piVar1[0xb4])[0xe];
    TLabel_set_Visible((int *)piVar1[0xb4],CONCAT31((int3)((uint)uVar4 >> 8),1),uVar3);
    uVar3 = extraout_ECX_06;
    uVar4 = extraout_EDX_02;
  }
  if ((param_2 & 8) != 0) {
    iVar5 = iVar5 + ((int *)piVar1[0xb5])[0xe];
    TLabel_set_Visible((int *)piVar1[0xb5],CONCAT31((int3)((uint)uVar4 >> 8),1),uVar3);
    uVar3 = extraout_ECX_07;
    uVar4 = extraout_EDX_03;
  }
  iVar2 = piVar1[0xe] - iVar5 >> 1;
  if (iVar2 < 0) {
    iVar2 = iVar2 + (uint)((piVar1[0xe] - iVar5 & 1U) != 0);
  }
  if (*(char *)(piVar1[0xb2] + 0x47) != '\0') {
    TControl_set_Left((int *)piVar1[0xb2],iVar2);
    iVar2 = iVar2 + ((int *)piVar1[0xb2])[0xe] + -1;
    TForm_set_ActiveControl(piVar1,(int *)piVar1[0xb2],extraout_ECX_08);
    uVar3 = extraout_ECX_09;
    uVar4 = extraout_EDX_04;
  }
  if (*(char *)(piVar1[0xb4] + 0x47) != '\0') {
    TControl_set_Left((int *)piVar1[0xb4],iVar2);
    iVar2 = iVar2 + ((int *)piVar1[0xb4])[0xe] + -1;
    TForm_set_ActiveControl(piVar1,(int *)piVar1[0xb4],extraout_ECX_10);
    uVar3 = extraout_ECX_11;
    uVar4 = extraout_EDX_05;
  }
  if (*(char *)(piVar1[0xb5] + 0x47) != '\0') {
    TControl_set_Left((int *)piVar1[0xb5],iVar2);
    iVar2 = iVar2 + *(int *)(piVar1[0xb5] + 0x38) + -1;
    uVar3 = extraout_ECX_12;
    uVar4 = extraout_EDX_06;
  }
  if (*(char *)(piVar1[0xb3] + 0x47) != '\0') {
    TControl_set_Left((int *)piVar1[0xb3],iVar2);
    uVar3 = extraout_ECX_13;
    uVar4 = extraout_EDX_07;
  }
  TLabel_set_WordWrap((int *)piVar1[0xb1],CONCAT31((int3)((uint)uVar4 >> 8),(param_3 & 1) != 0),
                      uVar3);
  if (*PTR_DAT_00473ccc != '\0') {
    FUN_0044e288(*(int *)PTR_DAT_00473d78,*(int *)(*(int *)PTR_DAT_00473d78 + 0xbc),0xffffffff);
  }
  (**(code **)(*piVar1 + 0xcc))();
  if (*PTR_DAT_00473ccc != '\0') {
    FUN_0044e288(*(int *)PTR_DAT_00473d78,*(int *)(*(int *)PTR_DAT_00473d78 + 0xb8),0xffffffff);
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0044f170;
  pcStack_2c = (code *)0x44f168;
  FUN_00402e70(piVar1);
  return;
}


