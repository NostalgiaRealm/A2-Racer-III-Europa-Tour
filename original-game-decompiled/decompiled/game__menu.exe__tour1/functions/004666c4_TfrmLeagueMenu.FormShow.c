
/* ==== TfrmLeagueMenu.FormShow @ 004666c4 ==== 
 * signature: undefined TfrmLeagueMenu.FormShow(void)
 * body: 004666c4-00466c4b
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueMenu_FormShow(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  int extraout_EDX_05;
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
  undefined4 extraout_EDX_29;
  undefined4 unaff_EBX;
  uint uVar7;
  undefined3 uVar8;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar9;
  uint **ppuVar10;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  undefined4 uStack_8;
  
  puVar2 = PTR_DAT_004750ac;
  puStack_2c = &stack0xfffffffc;
  puStack_c = (uint *)0x0;
  puStack_10 = (uint *)0x0;
  uStack_14 = 0;
  puStack_18 = (undefined4 *)0x0;
  puStack_1c = (undefined4 *)0x0;
  puStack_30 = &UNK_00466c4c;
  puStack_34 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_34;
  uStack_8 = param_2;
  TGameMenuScreen_FormShow();
  cVar1 = *(char *)(*(int *)(*(int *)puVar2 + 0x48) + 4);
  uVar7 = CONCAT31((int3)((uint)unaff_EBX >> 8),cVar1);
  *(char *)(param_1 + 0x340) = cVar1;
  if (*(char *)(param_1 + 0x341) == '\0') {
    iVar3 = FUN_0046cc60(*(int *)(*(int *)puVar2 + 0x48),uVar7);
    iVar3 = *(int *)(iVar3 + 8);
    iVar6 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                         CONCAT31((int3)((uint)extraout_EDX_03 >> 8),
                                  *(undefined1 *)(param_1 + 0x340)));
    iVar6 = FUN_00470894(iVar6);
    uVar5 = iVar6 - 1;
    if (SBORROW4(iVar6,1)) {
      uVar5 = thunk_FUN_00402738(uVar5);
    }
    if (iVar3 < (int)uVar5) {
      iVar3 = FUN_0046cc60(*(int *)(*(int *)puVar2 + 0x48),
                           CONCAT31((int3)((uint)iVar3 >> 8),*(undefined1 *)(param_1 + 0x340)));
      iVar3 = FUN_00448198(*(int *)(iVar3 + 0x18));
      iVar6 = FUN_0046cc60(*(int *)(*(int *)puVar2 + 0x48),
                           CONCAT31((int3)((uint)extraout_EDX_04 >> 8),
                                    *(undefined1 *)(param_1 + 0x340)));
      FUN_0046ca40(iVar6,iVar3);
      iVar3 = extraout_EDX_05;
    }
  }
  else {
    if (cVar1 == '\0') {
      FUN_0046cd04(*(int *)(*(int *)puVar2 + 0x48),'\x01');
      uVar4 = extraout_EDX_00;
    }
    else {
      uVar4 = extraout_EDX;
      if (cVar1 == '\x01') {
        FUN_0046cd04(*(int *)(*(int *)puVar2 + 0x48),'\x02');
        uVar4 = extraout_EDX_01;
      }
    }
    uVar7 = *(uint *)(*(int *)puVar2 + 0x48);
    iVar3 = FUN_0046cc60(uVar7,CONCAT31((int3)((uint)uVar4 >> 8),*(undefined1 *)(uVar7 + 4)));
    FUN_0046ca40(iVar3,0);
    *(undefined1 *)(param_1 + 0x341) = 0;
    *(undefined1 *)(param_1 + 0x340) = *(undefined1 *)(*(int *)(*(int *)puVar2 + 0x48) + 4);
    iVar3 = extraout_EDX_02;
  }
  iVar3 = FUN_0046cc60(*(int *)(*(int *)puVar2 + 0x48),
                       CONCAT31((int3)((uint)iVar3 >> 8),*(undefined1 *)(param_1 + 0x340)));
  *(undefined1 *)(iVar3 + 4) = 1;
  cVar1 = *(char *)(param_1 + 0x340);
  if (cVar1 == '\0') {
    TLabel_set_Caption(*(int *)(param_1 + 0x2d8),*(uint **)(PTR_DAT_00474f60 + 0x100));
    TLabel_set_Caption(*(int *)(param_1 + 0x330),*(uint **)(PTR_DAT_00474f60 + 0x88));
  }
  else if (cVar1 == '\x01') {
    TLabel_set_Caption(*(int *)(param_1 + 0x2d8),*(uint **)(PTR_DAT_00474f60 + 0x104));
    TLabel_set_Caption(*(int *)(param_1 + 0x330),*(uint **)(PTR_DAT_00474f60 + 0x8c));
  }
  else if (cVar1 == '\x02') {
    TLabel_set_Caption(*(int *)(param_1 + 0x2d8),*(uint **)(PTR_DAT_00474f60 + 0x108));
    TLabel_set_Caption(*(int *)(param_1 + 0x330),*(uint **)(PTR_DAT_00474f60 + 0x90));
  }
  ppuVar10 = &puStack_10;
  puVar9 = (undefined1 *)((int)&uStack_14 + 3);
  uVar4 = FUN_0046d2a0(*(int *)puVar2);
  FUN_0044ec7c(*(undefined4 *)PTR_DAT_00474d78,uVar4,(int *)&puStack_c,puVar9,(int *)ppuVar10);
  TLabel_set_Caption(*(int *)(param_1 + 0x33c),puStack_c);
  TLabel_set_Caption(*(int *)(param_1 + 0x308),puStack_10);
  TLabel_set_Alignment(*(int **)(param_1 + 0x308),uStack_14._3_1_);
  TFont_set_Color(*(int **)(*(int *)(param_1 + 0x31c) + 0x58),0xffff,extraout_ECX);
  iVar3 = FUN_0046cc60(*(int *)(*(int *)puVar2 + 0x48),
                       CONCAT31((int3)((uint)extraout_EDX_06 >> 8),*(undefined1 *)(param_1 + 0x340))
                      );
  iVar3 = FUN_00448198(*(int *)(iVar3 + 0x18));
  if (iVar3 < 1) {
    uVar5 = *(int *)(*(int *)PTR_DAT_00474fb0 + 0x18) + 1;
    if (SCARRY4(*(int *)(*(int *)PTR_DAT_00474fb0 + 0x18),1)) {
      uVar5 = thunk_FUN_00402738(uVar5);
    }
    uVar5 = uVar5 - 1;
    if (6 < uVar5) {
      uVar5 = thunk_FUN_00402738(uVar5);
    }
    TLabel_set_Caption(*(int *)(param_1 + 0x31c),*(uint **)(PTR_DAT_00474cf4 + (uVar5 + 1) * 4 + -4)
                      );
    uVar4 = extraout_EDX_09;
  }
  else {
    iVar3 = FUN_0046cc60(*(int *)(*(int *)puVar2 + 0x48),
                         CONCAT31((int3)((uint)extraout_EDX_07 >> 8),
                                  *(undefined1 *)(param_1 + 0x340)));
    iVar3 = FUN_0046c8d8(iVar3);
    uVar5 = iVar3 + 1;
    if (SCARRY4(iVar3,1)) {
      uVar5 = thunk_FUN_00402738(uVar5);
    }
    uVar5 = uVar5 - 1;
    if (6 < uVar5) {
      uVar5 = thunk_FUN_00402738(uVar5);
    }
    TLabel_set_Caption(*(int *)(param_1 + 0x31c),*(uint **)(PTR_DAT_00474cf4 + (uVar5 + 1) * 4 + -4)
                      );
    uVar4 = extraout_EDX_08;
  }
  cVar1 = *PTR_DAT_00474e2c;
  uVar8 = (undefined3)(uVar7 >> 8);
  if (cVar1 == '\0') {
    if ((*(char *)(param_1 + 0x340) == '\x01') &&
       (iVar3 = FUN_0046cc60(*(int *)(*(int *)puVar2 + 0x48),
                             CONCAT31(uVar8,*(char *)(param_1 + 0x340))), uVar4 = extraout_EDX_10,
       *(int *)(iVar3 + 8) == 4)) {
      FUN_0046c054(*(int *)(*(int *)puVar2 + 0x54),7,CONCAT31((int3)((uint)extraout_ECX_00 >> 8),1))
      ;
      uVar4 = extraout_EDX_11;
    }
    if ((*(char *)(param_1 + 0x340) == '\x02') &&
       (iVar3 = FUN_0046cc60(*(int *)(*(int *)puVar2 + 0x48),
                             CONCAT31(uVar8,*(char *)(param_1 + 0x340))), uVar4 = extraout_EDX_12,
       *(int *)(iVar3 + 8) == 7)) {
      FUN_0046c054(*(int *)(*(int *)puVar2 + 0x54),6,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),1))
      ;
      uVar4 = extraout_EDX_13;
    }
  }
  else if (cVar1 == '\x01') {
    if ((*(char *)(param_1 + 0x340) == '\x01') &&
       (iVar3 = FUN_0046cc60(*(int *)(*(int *)puVar2 + 0x48),
                             CONCAT31(uVar8,*(char *)(param_1 + 0x340))), uVar4 = extraout_EDX_14,
       *(int *)(iVar3 + 8) == 7)) {
      FUN_0046c054(*(int *)(*(int *)puVar2 + 0x54),7,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),1))
      ;
      uVar4 = extraout_EDX_15;
    }
    if ((*(char *)(param_1 + 0x340) == '\x02') &&
       (iVar3 = FUN_0046cc60(*(int *)(*(int *)puVar2 + 0x48),
                             CONCAT31(uVar8,*(char *)(param_1 + 0x340))), uVar4 = extraout_EDX_16,
       *(int *)(iVar3 + 8) == 8)) {
      FUN_0046c054(*(int *)(*(int *)puVar2 + 0x54),8,CONCAT31((int3)((uint)extraout_ECX_03 >> 8),1))
      ;
      uVar4 = extraout_EDX_17;
    }
  }
  else if (cVar1 == '\x02') {
    if ((*(char *)(param_1 + 0x340) == '\x01') &&
       (iVar3 = FUN_0046cc60(*(int *)(*(int *)puVar2 + 0x48),
                             CONCAT31(uVar8,*(char *)(param_1 + 0x340))), uVar4 = extraout_EDX_22,
       *(int *)(iVar3 + 8) == 4)) {
      FUN_0046c054(*(int *)(*(int *)puVar2 + 0x54),7,CONCAT31((int3)((uint)extraout_ECX_06 >> 8),1))
      ;
      uVar4 = extraout_EDX_23;
    }
    if ((*(char *)(param_1 + 0x340) == '\x02') &&
       (iVar3 = FUN_0046cc60(*(int *)(*(int *)puVar2 + 0x48),
                             CONCAT31(uVar8,*(char *)(param_1 + 0x340))), uVar4 = extraout_EDX_24,
       *(int *)(iVar3 + 8) == 7)) {
      FUN_0046c054(*(int *)(*(int *)puVar2 + 0x54),6,CONCAT31((int3)((uint)extraout_ECX_07 >> 8),1))
      ;
      uVar4 = extraout_EDX_25;
    }
  }
  else if (cVar1 == '\x03') {
    if ((*(char *)(param_1 + 0x340) == '\x01') &&
       (iVar3 = FUN_0046cc60(*(int *)(*(int *)puVar2 + 0x48),
                             CONCAT31(uVar8,*(char *)(param_1 + 0x340))), uVar4 = extraout_EDX_18,
       *(int *)(iVar3 + 8) == 7)) {
      FUN_0046c054(*(int *)(*(int *)puVar2 + 0x54),7,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),1))
      ;
      uVar4 = extraout_EDX_19;
    }
    if ((*(char *)(param_1 + 0x340) == '\x02') &&
       (iVar3 = FUN_0046cc60(*(int *)(*(int *)puVar2 + 0x48),
                             CONCAT31(uVar8,*(char *)(param_1 + 0x340))), uVar4 = extraout_EDX_20,
       *(int *)(iVar3 + 8) == 8)) {
      FUN_0046c054(*(int *)(*(int *)puVar2 + 0x54),8,CONCAT31((int3)((uint)extraout_ECX_05 >> 8),1))
      ;
      uVar4 = extraout_EDX_21;
    }
  }
  iVar3 = FUN_0046cc60(*(int *)(*(int *)puVar2 + 0x48),
                       CONCAT31((int3)((uint)uVar4 >> 8),*(undefined1 *)(param_1 + 0x340)));
  iVar3 = FUN_00448198(*(int *)(iVar3 + 0x18));
  uVar4 = extraout_EDX_26;
  if (iVar3 == 0) {
    (**(code **)(**(int **)(param_1 + 0x2f0) + 0x60))(*(int **)(param_1 + 0x2f0),0);
    uVar4 = extraout_EDX_27;
  }
  iVar3 = FUN_0046cc60(*(int *)(*(int *)puVar2 + 0x48),
                       CONCAT31((int3)((uint)uVar4 >> 8),*(undefined1 *)(param_1 + 0x340)));
  iVar3 = *(int *)(iVar3 + 8);
  iVar6 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                       CONCAT31((int3)((uint)extraout_EDX_28 >> 8),*(undefined1 *)(param_1 + 0x340))
                      );
  iVar3 = FUN_004707b4(iVar6,iVar3);
  iVar3 = FUN_00470e28(*(int *)PTR_DAT_00474fb0,iVar3);
  FUN_004199e8(*(int **)(*(int *)(param_1 + 0x304) + 0x118),*(undefined4 **)(iVar3 + 0x70));
  iVar3 = FUN_00448198(*(int *)(*(int *)(*(int *)puVar2 + 0x3c) + 4));
  if (iVar3 < 1) {
    FUN_00453e34(*(int **)(param_1 + 0x300),'\0');
  }
  else {
    iVar3 = FUN_0046b628(*(int *)(*(int *)puVar2 + 0x3c));
    iVar3 = FUN_0046b45c(iVar3,extraout_EDX_29);
    FUN_00403c5c((int *)&puStack_1c,(byte *)(iVar3 + 0x4c));
    FUN_00403d04((int *)&puStack_18,*(undefined4 **)(*(int *)PTR_DAT_00474d78 + 0x110),puStack_1c);
    TAnimate_set_FileName(*(int **)(param_1 + 0x300),puStack_18);
    TAnimate_set_Active(*(int **)(param_1 + 0x300),'\x01');
    iVar3 = FUN_0046b628(*(int *)(*(int *)puVar2 + 0x3c));
    TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x324),*(int *)(iVar3 + 4));
  }
  (**(code **)(**(int **)(param_1 + 0x2f4) + 0xb4))();
  *in_FS_OFFSET = puVar9;
  puStack_34 = &UNK_00466c53;
  FUN_00403a60((int *)&puStack_1c,2);
  FUN_00403a60((int *)&puStack_10,2);
  return;
}


