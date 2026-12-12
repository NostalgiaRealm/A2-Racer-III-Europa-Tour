
/* ==== FUN_00465900 @ 00465900 ==== 
 * signature: undefined __register FUN_00465900(int param_1)
 * body: 00465900-00465b82;00465b97-0046619d
 */

void FUN_00465900(int param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  uint uVar8;
  undefined4 uVar9;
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
  undefined4 extraout_EDX_13;
  undefined4 extraout_EDX_14;
  undefined4 extraout_EDX_15;
  undefined4 extraout_EDX_16;
  undefined4 extraout_EDX_17;
  undefined4 extraout_EDX_18;
  undefined4 extraout_EDX_19;
  int extraout_EDX_20;
  int extraout_EDX_21;
  undefined4 extraout_EDX_22;
  undefined4 extraout_EDX_23;
  undefined4 extraout_EDX_24;
  undefined4 extraout_EDX_25;
  undefined4 extraout_EDX_26;
  undefined4 extraout_EDX_27;
  undefined4 extraout_EDX_28;
  undefined4 extraout_EDX_29;
  undefined4 *in_FS_OFFSET;
  bool bVar10;
  undefined1 *in_stack_ffffffc0;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  uint *local_14;
  undefined4 uStack_10;
  uint *local_c;
  uint *local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = (uint *)0x0;
  uStack_10 = 0;
  local_14 = (uint *)0x0;
  pcStack_2c = thunk_FUN_004034e0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  iVar5 = FUN_00448198(*(int *)(*(int *)(param_1 + 0x380) + 4));
  (**(code **)(**(int **)(param_1 + 0x348) + 0x60))(*(int **)(param_1 + 0x348),0 < iVar5);
  iVar5 = FUN_00448198(*(int *)(*(int *)(param_1 + 0x380) + 4));
  if ((iVar5 < 1) ||
     (iVar5 = *(int *)(param_1 + 0x380), iVar6 = FUN_00448198(*(int *)(iVar5 + 4)),
     iVar6 < *(int *)(iVar5 + 8))) {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  (**(code **)(**(int **)(param_1 + 0x2f0) + 0x60))(*(int **)(param_1 + 0x2f0),uVar9);
  iVar5 = FUN_00448198(*(int *)(*(int *)(param_1 + 0x380) + 4));
  if ((iVar5 < 1) || (*(int *)(*(int *)(param_1 + 0x380) + 8) < 0)) {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  (**(code **)(**(int **)(param_1 + 0x2ec) + 0x60))(*(int **)(param_1 + 0x2ec),uVar9);
  (**(code **)(**(int **)(param_1 + 0x34c) + 0x60))
            (*(int **)(param_1 + 0x34c),*(undefined1 *)(param_1 + 0x398));
  TLabel_set_Caption(*(int *)(param_1 + 0x358),(uint *)0x0);
  iVar5 = FUN_00448198(*(int *)(*(int *)(param_1 + 0x380) + 4));
  if (iVar5 < 1) {
    (**(code **)(**(int **)(param_1 + 0x31c) + 0xbc))(*(int **)(param_1 + 0x31c),0);
    (**(code **)(**(int **)(param_1 + 800) + 0xbc))(*(int **)(param_1 + 800),0);
    (**(code **)(**(int **)(param_1 + 0x324) + 0xbc))(*(int **)(param_1 + 0x324),0);
    (**(code **)(**(int **)(param_1 + 0x328) + 0xbc))(*(int **)(param_1 + 0x328),0);
    (**(code **)(**(int **)(param_1 + 0x32c) + 0xbc))(*(int **)(param_1 + 0x32c),0);
    (**(code **)(**(int **)(param_1 + 0x31c) + 0x60))(*(int **)(param_1 + 0x31c),0);
    (**(code **)(**(int **)(param_1 + 800) + 0x60))(*(int **)(param_1 + 800),0);
    (**(code **)(**(int **)(param_1 + 0x324) + 0x60))(*(int **)(param_1 + 0x324),0);
    (**(code **)(**(int **)(param_1 + 0x328) + 0x60))(*(int **)(param_1 + 0x328),0);
    (**(code **)(**(int **)(param_1 + 0x32c) + 0x60))(*(int **)(param_1 + 0x32c),0);
    (**(code **)(**(int **)(param_1 + 0x34c) + 0x60))(*(int **)(param_1 + 0x34c),0);
    (**(code **)(**(int **)(param_1 + 0x360) + 0x60))(*(int **)(param_1 + 0x360),0);
    TLabel_set_Caption(*(int *)(param_1 + 0x354),(uint *)0x0);
    TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x350),0);
    TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x33c),0);
    TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x344),0);
    TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x340),0);
    TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x338),0);
    FUN_00453e34(*(int **)(param_1 + 0x2f4),'\0');
    TLabel_set_Caption(*(int *)(param_1 + 0x330),(uint *)0x0);
    goto LAB_00466153;
  }
  iVar5 = FUN_004658e4(param_1);
  cVar4 = *(char *)(iVar5 + 0xd);
  if (cVar4 == '\0') {
    TLabel_set_Caption(*(int *)(param_1 + 0x364),*(uint **)(PTR_DAT_00474f60 + 0x100));
  }
  else if (cVar4 == '\x01') {
    TLabel_set_Caption(*(int *)(param_1 + 0x364),*(uint **)(PTR_DAT_00474f60 + 0x104));
  }
  else if (cVar4 == '\x02') {
    TLabel_set_Caption(*(int *)(param_1 + 0x364),*(uint **)(PTR_DAT_00474f60 + 0x108));
  }
  iVar5 = FUN_00465380(param_1);
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x350),iVar5);
  FUN_0044ec7c(*(undefined4 *)PTR_DAT_00474d78,*(undefined4 *)(param_1 + 0x39c),(int *)&local_8,
               (undefined1 *)((int)&uStack_10 + 3),(int *)&local_c);
  TLabel_set_Caption(*(int *)(param_1 + 0x36c),local_8);
  TLabel_set_Caption(*(int *)(param_1 + 0x354),local_c);
  TLabel_set_Alignment(*(int **)(param_1 + 0x354),uStack_10._3_1_);
  iVar5 = FUN_00465380(param_1);
  if (iVar5 < 1) {
LAB_00465abb:
    uVar9 = 0;
  }
  else {
    iVar5 = FUN_004658e4(param_1);
    iVar5 = FUN_0046b45c(iVar5,extraout_EDX);
    lVar2 = (longlong)*(int *)(iVar5 + 0xc0) * 5;
    uVar7 = (uint)lVar2;
    if ((int)uVar7 != lVar2) {
      uVar7 = thunk_FUN_00402738(uVar7);
    }
    if (*(int *)(param_1 + 0x374) < (int)uVar7) goto LAB_00465abb;
    uVar9 = 1;
  }
  (**(code **)(**(int **)(param_1 + 0x360) + 0x60))(*(int **)(param_1 + 0x360),uVar9);
  iVar5 = FUN_004658e4(param_1);
  uVar3 = FUN_0046b478(iVar5,0);
  (**(code **)(**(int **)(param_1 + 0x31c) + 0xbc))(*(int **)(param_1 + 0x31c),uVar3);
  iVar5 = FUN_004658e4(param_1);
  uVar3 = FUN_0046b478(iVar5,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1));
  (**(code **)(**(int **)(param_1 + 800) + 0xbc))(*(int **)(param_1 + 800),uVar3);
  iVar5 = FUN_004658e4(param_1);
  uVar3 = FUN_0046b478(iVar5,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),2));
  (**(code **)(**(int **)(param_1 + 0x324) + 0xbc))(*(int **)(param_1 + 0x324),uVar3);
  iVar5 = FUN_004658e4(param_1);
  uVar3 = FUN_0046b478(iVar5,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),3));
  (**(code **)(**(int **)(param_1 + 0x328) + 0xbc))(*(int **)(param_1 + 0x328),uVar3);
  iVar5 = FUN_004658e4(param_1);
  uVar3 = FUN_0046b478(iVar5,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),4));
  (**(code **)(**(int **)(param_1 + 0x32c) + 0xbc))(*(int **)(param_1 + 0x32c),uVar3);
  if (*(char *)(param_1 + 0x398) != '\0') {
    switch(*(undefined1 *)(param_1 + 0x378)) {
    case 0:
      (**(code **)(**(int **)(param_1 + 0x31c) + 0xbc))(*(int **)(param_1 + 0x31c),1);
      break;
    case 1:
      (**(code **)(**(int **)(param_1 + 800) + 0xbc))(*(int **)(param_1 + 800),1);
      break;
    case 2:
      (**(code **)(**(int **)(param_1 + 0x324) + 0xbc))(*(int **)(param_1 + 0x324),1);
      break;
    case 3:
      (**(code **)(**(int **)(param_1 + 0x328) + 0xbc))(*(int **)(param_1 + 0x328),1);
      break;
    case 4:
      (**(code **)(**(int **)(param_1 + 0x32c) + 0xbc))(*(int **)(param_1 + 0x32c),1);
    }
  }
  if (*(char *)(param_1 + 0x398) != '\0') {
    iVar5 = FUN_004658e4(param_1);
    iVar5 = FUN_0046b45c(iVar5,extraout_EDX_04);
    iVar5 = FUN_00470570(iVar5,CONCAT31((int3)((uint)extraout_EDX_05 >> 8),
                                        *(undefined1 *)(param_1 + 0x378)));
    FUN_0044ee04(*(undefined4 *)PTR_DAT_00474d78,*(undefined4 *)(iVar5 + 0x28),(int *)&local_14);
    TLabel_set_Caption(*(int *)(param_1 + 0x358),local_14);
  }
  iVar5 = FUN_004658e4(param_1);
  uVar3 = FUN_0046b478(iVar5,0);
  (**(code **)(**(int **)(param_1 + 0x31c) + 0x60))
            (*(int **)(param_1 + 0x31c),CONCAT31(extraout_var,uVar3) ^ 1);
  iVar5 = FUN_004658e4(param_1);
  uVar3 = FUN_0046b478(iVar5,CONCAT31((int3)((uint)extraout_EDX_06 >> 8),1));
  (**(code **)(**(int **)(param_1 + 800) + 0x60))
            (*(int **)(param_1 + 800),CONCAT31(extraout_var_00,uVar3) ^ 1);
  iVar5 = FUN_004658e4(param_1);
  uVar3 = FUN_0046b478(iVar5,CONCAT31((int3)((uint)extraout_EDX_07 >> 8),2));
  (**(code **)(**(int **)(param_1 + 0x324) + 0x60))
            (*(int **)(param_1 + 0x324),CONCAT31(extraout_var_01,uVar3) ^ 1);
  iVar5 = FUN_004658e4(param_1);
  uVar3 = FUN_0046b478(iVar5,CONCAT31((int3)((uint)extraout_EDX_08 >> 8),3));
  (**(code **)(**(int **)(param_1 + 0x328) + 0x60))
            (*(int **)(param_1 + 0x328),CONCAT31(extraout_var_02,uVar3) ^ 1);
  iVar5 = FUN_004658e4(param_1);
  uVar3 = FUN_0046b478(iVar5,CONCAT31((int3)((uint)extraout_EDX_09 >> 8),4));
  (**(code **)(**(int **)(param_1 + 0x32c) + 0x60))
            (*(int **)(param_1 + 0x32c),CONCAT31(extraout_var_03,uVar3) ^ 1);
  iVar5 = FUN_004658e4(param_1);
  iVar5 = FUN_0046b45c(iVar5,extraout_EDX_10);
  *(undefined4 *)(param_1 + 0x390) = *(undefined4 *)(iVar5 + 200);
  uVar7 = 0;
  do {
    iVar5 = FUN_004658e4(param_1);
    cVar4 = FUN_0046b478(iVar5,uVar7);
    if (cVar4 != '\0') {
      iVar5 = FUN_004658e4(param_1);
      iVar5 = FUN_0046b45c(iVar5,extraout_EDX_11);
      iVar5 = FUN_00470570(iVar5,uVar7);
      uVar8 = *(uint *)(iVar5 + 0x30);
      piVar1 = (int *)(param_1 + 0x390);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + uVar8;
      if (SCARRY4(iVar5,uVar8)) {
        thunk_FUN_00402738(uVar8);
      }
    }
    uVar7 = uVar7 + 1;
  } while ((char)uVar7 != '\x05');
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x33c),*(int *)(param_1 + 0x390));
  iVar5 = FUN_004658e4(param_1);
  iVar5 = FUN_0046b45c(iVar5,extraout_EDX_12);
  *(undefined4 *)(param_1 + 0x388) = *(undefined4 *)(iVar5 + 0xc4);
  uVar7 = 0;
  do {
    iVar5 = FUN_004658e4(param_1);
    cVar4 = FUN_0046b478(iVar5,uVar7);
    if (cVar4 != '\0') {
      iVar5 = FUN_004658e4(param_1);
      iVar5 = FUN_0046b45c(iVar5,extraout_EDX_13);
      iVar5 = FUN_00470570(iVar5,uVar7);
      uVar8 = *(uint *)(iVar5 + 0x2c);
      piVar1 = (int *)(param_1 + 0x388);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + uVar8;
      if (SCARRY4(iVar5,uVar8)) {
        thunk_FUN_00402738(uVar8);
      }
    }
    uVar7 = uVar7 + 1;
  } while ((char)uVar7 != '\x05');
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x338),*(int *)(param_1 + 0x388));
  iVar5 = FUN_004658e4(param_1);
  iVar5 = FUN_0046b45c(iVar5,extraout_EDX_14);
  *(undefined4 *)(param_1 + 900) = *(undefined4 *)(iVar5 + 0xcc);
  uVar7 = 0;
  do {
    iVar5 = FUN_004658e4(param_1);
    cVar4 = FUN_0046b478(iVar5,uVar7);
    if (cVar4 != '\0') {
      iVar5 = FUN_004658e4(param_1);
      iVar5 = FUN_0046b45c(iVar5,extraout_EDX_15);
      iVar5 = FUN_00470570(iVar5,uVar7);
      uVar8 = *(uint *)(iVar5 + 0x34);
      piVar1 = (int *)(param_1 + 900);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + uVar8;
      if (SCARRY4(iVar5,uVar8)) {
        thunk_FUN_00402738(uVar8);
      }
    }
    uVar7 = uVar7 + 1;
  } while ((char)uVar7 != '\x05');
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x344),*(int *)(param_1 + 900));
  iVar5 = FUN_004658e4(param_1);
  iVar5 = FUN_0046b45c(iVar5,extraout_EDX_16);
  *(undefined4 *)(param_1 + 0x38c) = *(undefined4 *)(iVar5 + 0xd0);
  uVar7 = 0;
  do {
    iVar5 = FUN_004658e4(param_1);
    cVar4 = FUN_0046b478(iVar5,uVar7);
    if (cVar4 != '\0') {
      iVar5 = FUN_004658e4(param_1);
      iVar5 = FUN_0046b45c(iVar5,extraout_EDX_17);
      iVar5 = FUN_00470570(iVar5,uVar7);
      uVar8 = *(uint *)(iVar5 + 0x38);
      piVar1 = (int *)(param_1 + 0x38c);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + uVar8;
      if (SCARRY4(iVar5,uVar8)) {
        thunk_FUN_00402738(uVar8);
      }
    }
    uVar7 = uVar7 + 1;
  } while ((char)uVar7 != '\x05');
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x340),*(int *)(param_1 + 0x38c));
  iVar5 = 0;
  uVar7 = 0;
  do {
    iVar6 = FUN_004658e4(param_1);
    cVar4 = FUN_0046b478(iVar6,uVar7);
    if (cVar4 != '\0') {
      iVar6 = FUN_004658e4(param_1);
      iVar6 = FUN_0046b45c(iVar6,extraout_EDX_18);
      uVar8 = FUN_00470570(iVar6,uVar7);
      bVar10 = SCARRY4(iVar5,*(int *)(uVar8 + 0x28));
      iVar5 = iVar5 + *(int *)(uVar8 + 0x28);
      if (bVar10) {
        thunk_FUN_00402738(uVar8);
      }
    }
    uVar7 = uVar7 + 1;
  } while ((char)uVar7 != '\x05');
  iVar6 = FUN_004658e4(param_1);
  uVar7 = FUN_0046b45c(iVar6,extraout_EDX_19);
  if (SCARRY4(iVar5,*(int *)(uVar7 + 0x48))) {
    thunk_FUN_00402738(uVar7);
  }
  uVar7 = FUN_004029b8();
  iVar5 = extraout_EDX_20;
  if ((int)uVar7 >> 0x1f != extraout_EDX_20) {
    uVar7 = thunk_FUN_00402738(uVar7);
    iVar5 = extraout_EDX_21;
  }
  *(uint *)(param_1 + 0x37c) = uVar7;
  iVar5 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                       CONCAT31((int3)((uint)iVar5 >> 8),*(undefined1 *)(param_1 + 0x370)));
  iVar5 = *(int *)(iVar5 + 0x40);
  iVar6 = FUN_00465380(param_1);
  uVar7 = (uint)((longlong)iVar6 * 2);
  if ((longlong)(int)uVar7 != (longlong)iVar6 * 2) {
    uVar7 = thunk_FUN_00402738(uVar7);
  }
  lVar2 = (longlong)iVar5 * (longlong)(int)uVar7;
  iVar5 = (int)lVar2;
  if (iVar5 != lVar2) {
    uVar7 = thunk_FUN_00402738(uVar7);
  }
  piVar1 = (int *)(param_1 + 0x37c);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 - iVar5;
  if (SBORROW4(iVar6,iVar5)) {
    thunk_FUN_00402738(uVar7);
  }
  in_stack_ffffffc0 = (undefined1 *)((int)&uStack_10 + 3);
  FUN_0044ec7c(*(undefined4 *)PTR_DAT_00474d78,*(undefined4 *)(param_1 + 0x37c),(int *)&local_8,
               in_stack_ffffffc0,(int *)&local_c);
  TLabel_set_Caption(*(int *)(param_1 + 0x368),local_8);
  TLabel_set_Caption(*(int *)(param_1 + 0x330),local_c);
  TLabel_set_Alignment(*(int **)(param_1 + 0x330),uStack_10._3_1_);
  if (*(char *)(param_1 + 0x398) == '\0') {
    TDaviStatusIndicator_set_Delta(*(int **)(param_1 + 0x344),0);
    TDaviStatusIndicator_set_Delta(*(int **)(param_1 + 0x340),0);
    TDaviStatusIndicator_set_Delta(*(int **)(param_1 + 0x33c),0);
    TDaviStatusIndicator_set_Delta(*(int **)(param_1 + 0x338),0);
  }
  else {
    iVar5 = FUN_004658e4(param_1);
    iVar5 = FUN_0046b45c(iVar5,extraout_EDX_22);
    iVar5 = FUN_00470570(iVar5,CONCAT31((int3)((uint)extraout_EDX_23 >> 8),
                                        *(undefined1 *)(param_1 + 0x378)));
    TDaviStatusIndicator_set_Delta(*(int **)(param_1 + 0x344),*(int *)(iVar5 + 0x34));
    iVar5 = FUN_004658e4(param_1);
    iVar5 = FUN_0046b45c(iVar5,extraout_EDX_24);
    iVar5 = FUN_00470570(iVar5,CONCAT31((int3)((uint)extraout_EDX_25 >> 8),
                                        *(undefined1 *)(param_1 + 0x378)));
    TDaviStatusIndicator_set_Delta(*(int **)(param_1 + 0x340),*(int *)(iVar5 + 0x38));
    iVar5 = FUN_004658e4(param_1);
    iVar5 = FUN_0046b45c(iVar5,extraout_EDX_26);
    iVar5 = FUN_00470570(iVar5,CONCAT31((int3)((uint)extraout_EDX_27 >> 8),
                                        *(undefined1 *)(param_1 + 0x378)));
    TDaviStatusIndicator_set_Delta(*(int **)(param_1 + 0x33c),*(int *)(iVar5 + 0x30));
    iVar5 = FUN_004658e4(param_1);
    iVar5 = FUN_0046b45c(iVar5,extraout_EDX_28);
    iVar5 = FUN_00470570(iVar5,CONCAT31((int3)((uint)extraout_EDX_29 >> 8),
                                        *(undefined1 *)(param_1 + 0x378)));
    TDaviStatusIndicator_set_Delta(*(int **)(param_1 + 0x338),*(int *)(iVar5 + 0x2c));
  }
LAB_00466153:
  if (*(char *)(param_1 + 0x398) == '\0') {
    FUN_0044ee04(*(undefined4 *)PTR_DAT_00474d78,0,(int *)&local_14);
    TLabel_set_Caption(*(int *)(param_1 + 0x358),local_14);
  }
  *in_FS_OFFSET = in_stack_ffffffc0;
  FUN_00403a3c((int *)&local_14);
  FUN_00403a60((int *)&local_c,2);
  return;
}


