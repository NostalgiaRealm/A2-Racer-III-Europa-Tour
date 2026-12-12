
/* ==== FUN_00464dcc @ 00464dcc ==== 
 * signature: undefined __register FUN_00464dcc(int param_1)
 * body: 00464dcc-00465049;0046505e-00465616
 */

void FUN_00464dcc(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined4 uVar5;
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
  undefined4 extraout_EDX_20;
  undefined4 extraout_EDX_21;
  undefined4 extraout_EDX_22;
  undefined4 extraout_EDX_23;
  undefined4 extraout_EDX_24;
  undefined4 extraout_EDX_25;
  undefined4 extraout_EDX_26;
  undefined4 extraout_EDX_27;
  undefined4 extraout_EDX_28;
  uint uVar6;
  undefined4 *in_FS_OFFSET;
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
  pcStack_2c = thunk_FUN_004034d0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  iVar3 = FUN_0044814c(*(int *)(*(int *)(param_1 + 0x380) + 4));
  (**(code **)(**(int **)(param_1 + 0x348) + 0x60))(*(int **)(param_1 + 0x348),0 < iVar3);
  iVar3 = FUN_0044814c(*(int *)(*(int *)(param_1 + 0x380) + 4));
  if ((iVar3 < 1) ||
     (iVar3 = *(int *)(param_1 + 0x380), iVar4 = FUN_0044814c(*(int *)(iVar3 + 4)),
     iVar4 < *(int *)(iVar3 + 8))) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  (**(code **)(**(int **)(param_1 + 0x2f0) + 0x60))(*(int **)(param_1 + 0x2f0),uVar5);
  iVar3 = FUN_0044814c(*(int *)(*(int *)(param_1 + 0x380) + 4));
  if ((iVar3 < 1) || (*(int *)(*(int *)(param_1 + 0x380) + 8) < 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  (**(code **)(**(int **)(param_1 + 0x2ec) + 0x60))(*(int **)(param_1 + 0x2ec),uVar5);
  (**(code **)(**(int **)(param_1 + 0x34c) + 0x60))
            (*(int **)(param_1 + 0x34c),*(undefined1 *)(param_1 + 0x398));
  TLabel_set_Caption(*(int *)(param_1 + 0x358),(uint *)0x0);
  iVar3 = FUN_0044814c(*(int *)(*(int *)(param_1 + 0x380) + 4));
  if (iVar3 < 1) {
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
    FUN_004539a0(*(int **)(param_1 + 0x2f4),'\0');
    TLabel_set_Caption(*(int *)(param_1 + 0x330),(uint *)0x0);
    goto LAB_004655cc;
  }
  iVar3 = FUN_00464db0(param_1);
  cVar2 = *(char *)(iVar3 + 0xd);
  if (cVar2 == '\0') {
    TLabel_set_Caption(*(int *)(param_1 + 0x364),*(uint **)(PTR_DAT_00473f60 + 0x100));
  }
  else if (cVar2 == '\x01') {
    TLabel_set_Caption(*(int *)(param_1 + 0x364),*(uint **)(PTR_DAT_00473f60 + 0x104));
  }
  else if (cVar2 == '\x02') {
    TLabel_set_Caption(*(int *)(param_1 + 0x364),*(uint **)(PTR_DAT_00473f60 + 0x108));
  }
  iVar3 = FUN_004648ac(param_1);
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x350),iVar3);
  FUN_0044ea78(*(undefined4 *)PTR_DAT_00473d78,*(undefined4 *)(param_1 + 0x39c),(int *)&local_8,
               (undefined1 *)((int)&uStack_10 + 3),(int *)&local_c);
  TLabel_set_Caption(*(int *)(param_1 + 0x36c),local_8);
  TLabel_set_Caption(*(int *)(param_1 + 0x354),local_c);
  TLabel_set_Alignment(*(int **)(param_1 + 0x354),uStack_10._3_1_);
  iVar3 = FUN_004648ac(param_1);
  if (iVar3 < 1) {
LAB_00464f82:
    uVar5 = 0;
  }
  else {
    iVar3 = FUN_00464db0(param_1);
    iVar3 = FUN_0046a798(iVar3,extraout_EDX);
    if (*(int *)(param_1 + 0x374) < *(int *)(iVar3 + 0xc0) * 5) goto LAB_00464f82;
    uVar5 = 1;
  }
  (**(code **)(**(int **)(param_1 + 0x360) + 0x60))(*(int **)(param_1 + 0x360),uVar5);
  iVar3 = FUN_00464db0(param_1);
  uVar1 = FUN_0046a7b4(iVar3,0);
  (**(code **)(**(int **)(param_1 + 0x31c) + 0xbc))(*(int **)(param_1 + 0x31c),uVar1);
  iVar3 = FUN_00464db0(param_1);
  uVar1 = FUN_0046a7b4(iVar3,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1));
  (**(code **)(**(int **)(param_1 + 800) + 0xbc))(*(int **)(param_1 + 800),uVar1);
  iVar3 = FUN_00464db0(param_1);
  uVar1 = FUN_0046a7b4(iVar3,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),2));
  (**(code **)(**(int **)(param_1 + 0x324) + 0xbc))(*(int **)(param_1 + 0x324),uVar1);
  iVar3 = FUN_00464db0(param_1);
  uVar1 = FUN_0046a7b4(iVar3,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),3));
  (**(code **)(**(int **)(param_1 + 0x328) + 0xbc))(*(int **)(param_1 + 0x328),uVar1);
  iVar3 = FUN_00464db0(param_1);
  uVar1 = FUN_0046a7b4(iVar3,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),4));
  (**(code **)(**(int **)(param_1 + 0x32c) + 0xbc))(*(int **)(param_1 + 0x32c),uVar1);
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
    iVar3 = FUN_00464db0(param_1);
    iVar3 = FUN_0046a798(iVar3,extraout_EDX_04);
    iVar3 = FUN_0046f800(iVar3,CONCAT31((int3)((uint)extraout_EDX_05 >> 8),
                                        *(undefined1 *)(param_1 + 0x378)));
    FUN_0044ec00(*(undefined4 *)PTR_DAT_00473d78,*(undefined4 *)(iVar3 + 0x28),(int *)&local_14);
    TLabel_set_Caption(*(int *)(param_1 + 0x358),local_14);
  }
  iVar3 = FUN_00464db0(param_1);
  uVar1 = FUN_0046a7b4(iVar3,0);
  (**(code **)(**(int **)(param_1 + 0x31c) + 0x60))
            (*(int **)(param_1 + 0x31c),CONCAT31(extraout_var,uVar1) ^ 1);
  iVar3 = FUN_00464db0(param_1);
  uVar1 = FUN_0046a7b4(iVar3,CONCAT31((int3)((uint)extraout_EDX_06 >> 8),1));
  (**(code **)(**(int **)(param_1 + 800) + 0x60))
            (*(int **)(param_1 + 800),CONCAT31(extraout_var_00,uVar1) ^ 1);
  iVar3 = FUN_00464db0(param_1);
  uVar1 = FUN_0046a7b4(iVar3,CONCAT31((int3)((uint)extraout_EDX_07 >> 8),2));
  (**(code **)(**(int **)(param_1 + 0x324) + 0x60))
            (*(int **)(param_1 + 0x324),CONCAT31(extraout_var_01,uVar1) ^ 1);
  iVar3 = FUN_00464db0(param_1);
  uVar1 = FUN_0046a7b4(iVar3,CONCAT31((int3)((uint)extraout_EDX_08 >> 8),3));
  (**(code **)(**(int **)(param_1 + 0x328) + 0x60))
            (*(int **)(param_1 + 0x328),CONCAT31(extraout_var_02,uVar1) ^ 1);
  iVar3 = FUN_00464db0(param_1);
  uVar1 = FUN_0046a7b4(iVar3,CONCAT31((int3)((uint)extraout_EDX_09 >> 8),4));
  (**(code **)(**(int **)(param_1 + 0x32c) + 0x60))
            (*(int **)(param_1 + 0x32c),CONCAT31(extraout_var_03,uVar1) ^ 1);
  iVar3 = FUN_00464db0(param_1);
  iVar3 = FUN_0046a798(iVar3,extraout_EDX_10);
  *(undefined4 *)(param_1 + 0x390) = *(undefined4 *)(iVar3 + 200);
  uVar6 = 0;
  do {
    iVar3 = FUN_00464db0(param_1);
    cVar2 = FUN_0046a7b4(iVar3,uVar6);
    if (cVar2 != '\0') {
      iVar3 = FUN_00464db0(param_1);
      iVar3 = FUN_0046a798(iVar3,extraout_EDX_11);
      iVar3 = FUN_0046f800(iVar3,uVar6);
      *(int *)(param_1 + 0x390) = *(int *)(param_1 + 0x390) + *(int *)(iVar3 + 0x30);
    }
    uVar6 = uVar6 + 1;
  } while ((char)uVar6 != '\x05');
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x33c),*(int *)(param_1 + 0x390));
  iVar3 = FUN_00464db0(param_1);
  iVar3 = FUN_0046a798(iVar3,extraout_EDX_12);
  *(undefined4 *)(param_1 + 0x388) = *(undefined4 *)(iVar3 + 0xc4);
  uVar6 = 0;
  do {
    iVar3 = FUN_00464db0(param_1);
    cVar2 = FUN_0046a7b4(iVar3,uVar6);
    if (cVar2 != '\0') {
      iVar3 = FUN_00464db0(param_1);
      iVar3 = FUN_0046a798(iVar3,extraout_EDX_13);
      iVar3 = FUN_0046f800(iVar3,uVar6);
      *(int *)(param_1 + 0x388) = *(int *)(param_1 + 0x388) + *(int *)(iVar3 + 0x2c);
    }
    uVar6 = uVar6 + 1;
  } while ((char)uVar6 != '\x05');
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x338),*(int *)(param_1 + 0x388));
  iVar3 = FUN_00464db0(param_1);
  iVar3 = FUN_0046a798(iVar3,extraout_EDX_14);
  *(undefined4 *)(param_1 + 900) = *(undefined4 *)(iVar3 + 0xcc);
  uVar6 = 0;
  do {
    iVar3 = FUN_00464db0(param_1);
    cVar2 = FUN_0046a7b4(iVar3,uVar6);
    if (cVar2 != '\0') {
      iVar3 = FUN_00464db0(param_1);
      iVar3 = FUN_0046a798(iVar3,extraout_EDX_15);
      iVar3 = FUN_0046f800(iVar3,uVar6);
      *(int *)(param_1 + 900) = *(int *)(param_1 + 900) + *(int *)(iVar3 + 0x34);
    }
    uVar6 = uVar6 + 1;
  } while ((char)uVar6 != '\x05');
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x344),*(int *)(param_1 + 900));
  iVar3 = FUN_00464db0(param_1);
  iVar3 = FUN_0046a798(iVar3,extraout_EDX_16);
  *(undefined4 *)(param_1 + 0x38c) = *(undefined4 *)(iVar3 + 0xd0);
  uVar6 = 0;
  do {
    iVar3 = FUN_00464db0(param_1);
    cVar2 = FUN_0046a7b4(iVar3,uVar6);
    if (cVar2 != '\0') {
      iVar3 = FUN_00464db0(param_1);
      iVar3 = FUN_0046a798(iVar3,extraout_EDX_17);
      iVar3 = FUN_0046f800(iVar3,uVar6);
      *(int *)(param_1 + 0x38c) = *(int *)(param_1 + 0x38c) + *(int *)(iVar3 + 0x38);
    }
    uVar6 = uVar6 + 1;
  } while ((char)uVar6 != '\x05');
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x340),*(int *)(param_1 + 0x38c));
  uVar6 = 0;
  do {
    iVar3 = FUN_00464db0(param_1);
    cVar2 = FUN_0046a7b4(iVar3,uVar6);
    if (cVar2 != '\0') {
      iVar3 = FUN_00464db0(param_1);
      iVar3 = FUN_0046a798(iVar3,extraout_EDX_18);
      FUN_0046f800(iVar3,uVar6);
    }
    uVar6 = uVar6 + 1;
  } while ((char)uVar6 != '\x05');
  iVar3 = FUN_00464db0(param_1);
  FUN_0046a798(iVar3,extraout_EDX_19);
  uVar5 = FUN_004029b8();
  *(undefined4 *)(param_1 + 0x37c) = uVar5;
  iVar3 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                       CONCAT31((int3)((uint)extraout_EDX_20 >> 8),*(undefined1 *)(param_1 + 0x370))
                      );
  iVar3 = *(int *)(iVar3 + 0x40);
  iVar4 = FUN_004648ac(param_1);
  *(int *)(param_1 + 0x37c) = *(int *)(param_1 + 0x37c) - iVar3 * iVar4 * 2;
  in_stack_ffffffc0 = (undefined1 *)((int)&uStack_10 + 3);
  FUN_0044ea78(*(undefined4 *)PTR_DAT_00473d78,*(undefined4 *)(param_1 + 0x37c),(int *)&local_8,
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
    iVar3 = FUN_00464db0(param_1);
    iVar3 = FUN_0046a798(iVar3,extraout_EDX_21);
    iVar3 = FUN_0046f800(iVar3,CONCAT31((int3)((uint)extraout_EDX_22 >> 8),
                                        *(undefined1 *)(param_1 + 0x378)));
    TDaviStatusIndicator_set_Delta(*(int **)(param_1 + 0x344),*(int *)(iVar3 + 0x34));
    iVar3 = FUN_00464db0(param_1);
    iVar3 = FUN_0046a798(iVar3,extraout_EDX_23);
    iVar3 = FUN_0046f800(iVar3,CONCAT31((int3)((uint)extraout_EDX_24 >> 8),
                                        *(undefined1 *)(param_1 + 0x378)));
    TDaviStatusIndicator_set_Delta(*(int **)(param_1 + 0x340),*(int *)(iVar3 + 0x38));
    iVar3 = FUN_00464db0(param_1);
    iVar3 = FUN_0046a798(iVar3,extraout_EDX_25);
    iVar3 = FUN_0046f800(iVar3,CONCAT31((int3)((uint)extraout_EDX_26 >> 8),
                                        *(undefined1 *)(param_1 + 0x378)));
    TDaviStatusIndicator_set_Delta(*(int **)(param_1 + 0x33c),*(int *)(iVar3 + 0x30));
    iVar3 = FUN_00464db0(param_1);
    iVar3 = FUN_0046a798(iVar3,extraout_EDX_27);
    iVar3 = FUN_0046f800(iVar3,CONCAT31((int3)((uint)extraout_EDX_28 >> 8),
                                        *(undefined1 *)(param_1 + 0x378)));
    TDaviStatusIndicator_set_Delta(*(int **)(param_1 + 0x338),*(int *)(iVar3 + 0x2c));
  }
LAB_004655cc:
  if (*(char *)(param_1 + 0x398) == '\0') {
    FUN_0044ec00(*(undefined4 *)PTR_DAT_00473d78,0,(int *)&local_14);
    TLabel_set_Caption(*(int *)(param_1 + 0x358),local_14);
  }
  *in_FS_OFFSET = in_stack_ffffffc0;
  FUN_00403a2c((int *)&local_14);
  FUN_00403a50((int *)&local_c,2);
  return;
}


