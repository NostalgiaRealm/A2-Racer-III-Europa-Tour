
/* ==== FUN_0044f148 @ 0044f148 ==== 
 * signature: undefined __register FUN_0044f148(uint * param_1, byte param_2, byte param_3)
 * body: 0044f148-0044f3bf
 */

/* WARNING: Removing unreachable block (ram,0x0044f1f4) */

void FUN_0044f148(uint *param_1,byte param_2,byte param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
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
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  undefined4 extraout_ECX_21;
  undefined4 extraout_ECX_22;
  undefined4 uVar4;
  undefined4 extraout_ECX_23;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 uVar5;
  undefined4 extraout_EDX_13;
  int iVar6;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  bool bVar8;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x44f160;
  FUN_00403e6c((int)param_1);
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_28 = (code *)0x44f17c;
  puStack_1c = &stack0xfffffffc;
  piVar1 = TCaptionForm_vmt_02c((int *)FUN_0044efc4,'\x01',0);
  pcStack_2c = thunk_FUN_004034e0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  TLabel_set_Caption(piVar1[0xb1],param_1);
  TLabel_set_Visible((int *)piVar1[0xb2],0,extraout_ECX);
  TLabel_set_Visible((int *)piVar1[0xb3],0,extraout_ECX_00);
  TLabel_set_Visible((int *)piVar1[0xb4],0,extraout_ECX_01);
  TLabel_set_Visible((int *)piVar1[0xb5],0,extraout_ECX_02);
  iVar6 = 0;
  uVar4 = extraout_ECX_03;
  uVar5 = extraout_EDX;
  if ((param_2 & 1) != 0) {
    iVar6 = ((int *)piVar1[0xb2])[0xe];
    TLabel_set_Visible((int *)piVar1[0xb2],CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                       extraout_ECX_03);
    uVar4 = extraout_ECX_04;
    uVar5 = extraout_EDX_00;
  }
  if ((param_2 & 2) != 0) {
    piVar2 = (int *)piVar1[0xb3];
    bVar8 = SCARRY4(iVar6,piVar2[0xe]);
    iVar6 = iVar6 + piVar2[0xe];
    if (bVar8) {
      piVar2 = (int *)thunk_FUN_00402738((uint)piVar2);
      uVar4 = extraout_ECX_05;
      uVar5 = extraout_EDX_01;
    }
    TLabel_set_Visible(piVar2,CONCAT31((int3)((uint)uVar5 >> 8),1),uVar4);
    uVar4 = extraout_ECX_06;
    uVar5 = extraout_EDX_02;
  }
  if ((param_2 & 4) != 0) {
    piVar2 = (int *)piVar1[0xb4];
    bVar8 = SCARRY4(iVar6,piVar2[0xe]);
    iVar6 = iVar6 + piVar2[0xe];
    if (bVar8) {
      piVar2 = (int *)thunk_FUN_00402738((uint)piVar2);
      uVar4 = extraout_ECX_07;
      uVar5 = extraout_EDX_03;
    }
    TLabel_set_Visible(piVar2,CONCAT31((int3)((uint)uVar5 >> 8),1),uVar4);
    uVar4 = extraout_ECX_08;
    uVar5 = extraout_EDX_04;
  }
  if ((param_2 & 8) != 0) {
    piVar2 = (int *)piVar1[0xb5];
    bVar8 = SCARRY4(iVar6,piVar2[0xe]);
    iVar6 = iVar6 + piVar2[0xe];
    if (bVar8) {
      piVar2 = (int *)thunk_FUN_00402738((uint)piVar2);
      uVar4 = extraout_ECX_09;
      uVar5 = extraout_EDX_05;
    }
    TLabel_set_Visible(piVar2,CONCAT31((int3)((uint)uVar5 >> 8),1),uVar4);
    uVar4 = extraout_ECX_10;
    uVar5 = extraout_EDX_06;
  }
  uVar3 = piVar1[0xe] - iVar6;
  if (SBORROW4(piVar1[0xe],iVar6)) {
    uVar3 = thunk_FUN_00402738(uVar3);
    uVar4 = extraout_ECX_11;
    uVar5 = extraout_EDX_07;
  }
  iVar6 = (int)uVar3 >> 1;
  if (iVar6 < 0) {
    iVar6 = iVar6 + (uint)((uVar3 & 1) != 0);
  }
  if (*(char *)(piVar1[0xb2] + 0x47) != '\0') {
    TControl_set_Left((int *)piVar1[0xb2],iVar6);
    piVar2 = (int *)piVar1[0xb2];
    iVar7 = iVar6 + piVar2[0xe];
    uVar4 = extraout_ECX_12;
    if (SCARRY4(iVar6,piVar2[0xe])) {
      piVar2 = (int *)thunk_FUN_00402738((uint)piVar2);
      uVar4 = extraout_ECX_13;
    }
    iVar6 = iVar7 + -1;
    if (SBORROW4(iVar7,1)) {
      piVar2 = (int *)thunk_FUN_00402738((uint)piVar2);
      uVar4 = extraout_ECX_14;
    }
    TForm_set_ActiveControl(piVar1,piVar2,uVar4);
    uVar4 = extraout_ECX_15;
    uVar5 = extraout_EDX_08;
  }
  if (*(char *)(piVar1[0xb4] + 0x47) != '\0') {
    TControl_set_Left((int *)piVar1[0xb4],iVar6);
    piVar2 = (int *)piVar1[0xb4];
    iVar7 = iVar6 + piVar2[0xe];
    uVar4 = extraout_ECX_16;
    if (SCARRY4(iVar6,piVar2[0xe])) {
      piVar2 = (int *)thunk_FUN_00402738((uint)piVar2);
      uVar4 = extraout_ECX_17;
    }
    iVar6 = iVar7 + -1;
    if (SBORROW4(iVar7,1)) {
      piVar2 = (int *)thunk_FUN_00402738((uint)piVar2);
      uVar4 = extraout_ECX_18;
    }
    TForm_set_ActiveControl(piVar1,piVar2,uVar4);
    uVar4 = extraout_ECX_19;
    uVar5 = extraout_EDX_09;
  }
  if (*(char *)(piVar1[0xb5] + 0x47) != '\0') {
    TControl_set_Left((int *)piVar1[0xb5],iVar6);
    uVar3 = piVar1[0xb5];
    iVar7 = iVar6 + *(int *)(uVar3 + 0x38);
    uVar4 = extraout_ECX_20;
    uVar5 = extraout_EDX_10;
    if (SCARRY4(iVar6,*(int *)(uVar3 + 0x38))) {
      uVar3 = thunk_FUN_00402738(uVar3);
      uVar4 = extraout_ECX_21;
      uVar5 = extraout_EDX_11;
    }
    iVar6 = iVar7 + -1;
    if (SBORROW4(iVar7,1)) {
      thunk_FUN_00402738(uVar3);
      uVar4 = extraout_ECX_22;
      uVar5 = extraout_EDX_12;
    }
  }
  if (*(char *)(piVar1[0xb3] + 0x47) != '\0') {
    TControl_set_Left((int *)piVar1[0xb3],iVar6);
    uVar4 = extraout_ECX_23;
    uVar5 = extraout_EDX_13;
  }
  TLabel_set_WordWrap((int *)piVar1[0xb1],CONCAT31((int3)((uint)uVar5 >> 8),(param_3 & 1) != 0),
                      uVar4);
  if (*PTR_DAT_00474ccc != '\0') {
    FUN_0044e454(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)PTR_DAT_00474d78 + 0xbc),0xffffffff);
  }
  (**(code **)(*piVar1 + 0xcc))();
  if (*PTR_DAT_00474ccc != '\0') {
    FUN_0044e454(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)PTR_DAT_00474d78 + 0xb8),0xffffffff);
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0044f3c7;
  pcStack_2c = (code *)0x44f3bf;
  FUN_00402e80(piVar1);
  return;
}


