
/* ==== FUN_00468978 @ 00468978 ==== 
 * signature: undefined FUN_00468978(void)
 * body: 00468978-00468e80
 */

void FUN_00468978(char *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar6;
  undefined4 unaff_EBX;
  uint uVar7;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_6c;
  code *pcStack_68;
  code *pcStack_64;
  int iStack_54;
  undefined1 uStack_50;
  int iStack_4c;
  undefined1 uStack_48;
  int iStack_44;
  byte abStack_40 [36];
  undefined1 auStack_1c [4];
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  char cStack_7;
  undefined2 uStack_6;
  
  *param_2 = *param_2 + unaff_EDI;
  *param_1 = *param_1 + (char)param_1;
  pcStack_64 = (code *)&stack0xfffffffc;
  iStack_44 = 0;
  pcStack_68 = thunk_FUN_004034d0;
  uStack_6c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_6c;
  FUN_00469fc8(param_1);
  *PTR_DAT_00473ce0 = 0;
  *(undefined4 *)(param_1 + 0x2d8) = *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c) + 8);
  cVar1 = *(char *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c) + 5);
  param_1[0x2dc] = cVar1;
  iVar2 = FUN_0044d330(*(int *)PTR_DAT_00473d70,CONCAT31((int3)((uint)unaff_EBX >> 8),cVar1));
  iStack_c = FUN_0044d1ec(iVar2,*(int *)(param_1 + 0x2d8));
  if (*(char *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114) + 0x10) == '\0') {
    piVar4 = (int *)FUN_0044f48c((int)&PTR_TWinControl_vmt_000_00460d64);
    piVar4 = (int *)FUN_00403000(piVar4,(int)&PTR_TWinControl_vmt_000_00460d64);
    (**(code **)(*piVar4 + 0xe0))();
  }
  else {
    iVar2 = FUN_0046b1fc(*(int *)(*(int *)PTR_DAT_004740ac + 0x54),*(int *)(param_1 + 0x2d8));
    cStack_7 = iVar2 == 0;
    iVar3 = FUN_0046b1fc(*(int *)(*(int *)PTR_DAT_004740ac + 0x54),*(int *)(param_1 + 0x2d8));
    iVar2 = *(int *)(*(int *)PTR_DAT_00473d78 + 0x114);
    uVar5 = extraout_ECX;
    if (*(int *)(iVar2 + 0x18) < iVar3) {
      FUN_0046b2fc(*(int *)(*(int *)PTR_DAT_004740ac + 0x54),*(int *)(param_1 + 0x2d8),
                   *(int *)(iVar2 + 0x18));
      uVar5 = extraout_ECX_00;
      iVar2 = extraout_EDX;
    }
    FUN_00448114(*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x54) + 0x30),iVar2,uVar5);
    iVar2 = FUN_0044bac4(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114));
    if (-1 < iVar2 + -1) {
      uVar7 = 0;
      iStack_10 = iVar2;
      do {
        uStack_6 = CONCAT11(uStack_6._1_1_,param_1[0x2dc]);
        FUN_0044bacc(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114),uVar7,(undefined4 *)auStack_1c);
        uStack_6 = CONCAT11(auStack_1c[0],(undefined1)uStack_6);
        piVar4 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046a4fc,'\x01');
        iVar2 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                             CONCAT31((int3)((uint)extraout_EDX_00 >> 8),param_1[0x2dc]));
        iVar2 = FUN_0046fa74(iVar2,uVar7);
        FUN_0046b4b4((int)piVar4,(byte *)(iVar2 + 0x25));
        FUN_0046b460((int)piVar4,uStack_6);
        FUN_0044bacc(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114),uVar7,(undefined4 *)auStack_1c);
        FUN_0046b4e4((int)piVar4,iStack_14);
        FUN_0044bacc(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114),uVar7,(undefined4 *)auStack_1c);
        FUN_0046b48c((int)piVar4,iStack_18);
        FUN_0046b4a0((int)piVar4,'\0');
        FUN_00447ff4(*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x54) + 0x30),piVar4);
        uVar7 = uVar7 + 1;
        iStack_10 = iStack_10 + -1;
      } while (iStack_10 != 0);
    }
    piVar4 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046a4fc,'\x01');
    FUN_0046c548(*(int *)PTR_DAT_004740ac,abStack_40);
    FUN_0046b4b4((int)piVar4,abStack_40);
    FUN_0046b4e4((int)piVar4,*(int *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114) + 0x14));
    FUN_0046b48c((int)piVar4,*(int *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114) + 0x18));
    uStack_6 = CONCAT11(*(undefined1 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c) + 4),
                        param_1[0x2dc]);
    FUN_0046b460((int)piVar4,uStack_6);
    FUN_0046b4a0((int)piVar4,'\x01');
    FUN_00447ff4(*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x54) + 0x30),piVar4);
    FUN_004482d4(*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x54) + 0x30),0x4685d8);
    iVar2 = *(int *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114) + 0x20);
    iVar3 = *(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c) + 0xc);
    uVar5 = extraout_ECX_01;
    uVar6 = extraout_EDX_01;
    if (iVar2 != iVar3) {
      uStack_50 = 0;
      uStack_48 = 0;
      iStack_54 = iVar2;
      iStack_4c = iVar3;
      FUN_0040885c("GAME.INI lapcount = %d, while quickrace nr of laps = %d.",&iStack_54,1,
                   &iStack_44);
      FUN_00403a10(iStack_44);
      uVar5 = extraout_ECX_02;
      uVar6 = extraout_EDX_02;
    }
    FUN_00448698(*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x54) + 0x34),uVar6,uVar5);
    iVar2 = *(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c) + 0xc);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      iStack_10 = iVar2;
      do {
        uVar5 = FUN_0044baf4(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114),iVar3);
        FUN_0044868c(*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x54) + 0x34),uVar5);
        iVar3 = iVar3 + 1;
        iStack_10 = iStack_10 + -1;
      } while (iStack_10 != 0);
    }
    FUN_0044cfa0(iStack_c);
    if (*(char *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c) + 4) != '\a') {
      iVar2 = *(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c) + 0xc);
      if (-1 < iVar2 + -1) {
        iVar3 = 0;
        iStack_10 = iVar2;
        do {
          piVar4 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0044cc1c,'\x01');
          iVar2 = FUN_0046b3b8(*(int *)(*(int *)PTR_DAT_004740ac + 0x54),iVar3);
          piVar4[10] = iVar2;
          FUN_0046c548(*(int *)PTR_DAT_004740ac,abStack_40);
          FUN_00402a64((byte *)(piVar4 + 1),abStack_40,0x20);
          uStack_6 = CONCAT11(*(undefined1 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c) + 4),
                              param_1[0x2dc]);
          *(undefined2 *)((int)piVar4 + 0x25) = uStack_6;
          *(undefined1 *)(piVar4 + 0xb) = 1;
          FUN_00447ff4(*(int *)(iStack_c + 4),piVar4);
          iVar3 = iVar3 + 1;
          iStack_10 = iStack_10 + -1;
        } while (iStack_10 != 0);
      }
      FUN_004482d4(*(int *)(iStack_c + 4),0x4685d0);
      FUN_0044807c(*(int *)(iStack_c + 4),3);
    }
    iVar2 = FUN_004700d8(*(int *)PTR_DAT_00473fb0,
                         *(int *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114) + 0x18));
    iVar3 = FUN_0046c544(*(int *)PTR_DAT_004740ac);
    FUN_0046c7c4(*(int *)PTR_DAT_004740ac,iVar2 + iVar3);
    if ((*(int *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114) + 0x18) == 0) && (cStack_7 == '\0')) {
      piVar4 = (int *)FUN_0044f48c((int)FUN_00468070);
      piVar4 = (int *)FUN_00403000(piVar4,(int)FUN_00468070);
      (**(code **)(*piVar4 + 0xe0))();
    }
    else {
      uVar5 = FUN_0044d07c(iStack_c);
      if ((char)uVar5 == '\0') {
        piVar4 = (int *)FUN_0044f48c((int)FUN_004604c8);
        piVar4 = (int *)FUN_00403000(piVar4,(int)FUN_004604c8);
        (**(code **)(*piVar4 + 0xe0))();
      }
      else {
        piVar4 = (int *)FUN_0044f48c((int)&PTR_TWinControl_vmt_000_0045fbd8);
        piVar4 = (int *)FUN_00403000(piVar4,(int)&PTR_TWinControl_vmt_000_0045fbd8);
        (**(code **)(*piVar4 + 0xe0))();
      }
    }
  }
  *in_FS_OFFSET = uStack_6c;
  pcStack_64 = FUN_00468e88;
  pcStack_68 = (code *)0x468e80;
  FUN_00403a2c(&iStack_44);
  return;
}


