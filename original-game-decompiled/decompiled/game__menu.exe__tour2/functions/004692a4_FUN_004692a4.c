
/* ==== FUN_004692a4 @ 004692a4 ==== 
 * signature: undefined FUN_004692a4(void)
 * body: 004692a4-00469c5f
 */

void FUN_004692a4(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int extraout_EDX_02;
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
  int iVar6;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  bool bVar8;
  uint **ppuVar9;
  undefined4 uStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  int iStack_64;
  undefined1 uStack_60;
  int iStack_5c;
  undefined1 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  uint *puStack_4c;
  undefined1 auStack_48 [4];
  int iStack_44;
  int iStack_40;
  byte abStack_3c [36];
  int iStack_18;
  char cStack_11;
  int *piStack_10;
  int iStack_c;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  puStack_74 = &stack0xfffffffc;
  puStack_4c = (uint *)0x0;
  puStack_78 = &UNK_00469c60;
  uStack_7c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_7c;
  FUN_00469fc8(param_1);
  iVar2 = FUN_0044814c(*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c) + 4));
  if (iVar2 < 1) {
    FUN_00403a10("Back from league, but no cars in garage.");
  }
  iVar2 = *(int *)(*(int *)PTR_DAT_004740ac + 0x48);
  uVar1 = *(undefined1 *)(iVar2 + 4);
  *(undefined1 *)(param_1 + 0x2dc) = uVar1;
  iStack_c = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                          CONCAT31((int3)((uint)iVar2 >> 8),uVar1));
  iVar2 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                       CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_1 + 0x2dc)));
  *(undefined4 *)(param_1 + 0x2d8) = *(undefined4 *)(iVar2 + 8);
  *PTR_DAT_00473ce0 = 2;
  if (*(char *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114) + 0x10) == '\0') {
    piVar3 = (int *)FUN_0044f48c((int)FUN_0046578c);
    piVar3 = (int *)FUN_00403000(piVar3,(int)FUN_0046578c);
    (**(code **)(*piVar3 + 0xe0))();
    goto LAB_00469c4a;
  }
  piStack_10 = (int *)TTrackStandings_vmt_000(&PTR_TTrackStandings_vmt_000_0046a568,1);
  FUN_0046c548(*(int *)PTR_DAT_004740ac,abStack_3c);
  bVar8 = abStack_3c[0] + 1 == 0;
  FUN_00402b18((int *)abStack_3c,(int *)"\ndebugger23",abStack_3c[0] + 1);
  if (bVar8) {
    FUN_004468c4((uint *)"add racerresults");
  }
  iVar2 = FUN_0044bac4(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114));
  if (-1 < iVar2 + -1) {
    iVar7 = 0;
    iStack_18 = iVar2;
    do {
      uStack_8 = CONCAT11(uStack_8._1_1_,*(undefined1 *)(param_1 + 0x2dc));
      FUN_0044bacc(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114),iVar7,(undefined4 *)auStack_48);
      uStack_8 = CONCAT11(auStack_48[0],(undefined1)uStack_8);
      piVar3 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046a4fc,'\x01');
      uVar4 = FUN_0044bacc(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114),iVar7,(undefined4 *)auStack_48
                          );
      uVar5 = CONCAT31((int3)((uint)uVar4 >> 8),auStack_48[0]);
      iVar2 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                           CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                    *(undefined1 *)(param_1 + 0x2dc)));
      iVar2 = FUN_0046fa74(iVar2,uVar5);
      FUN_0046b4b4((int)piVar3,(byte *)(iVar2 + 0x25));
      FUN_0046b460((int)piVar3,uStack_8);
      FUN_0044bacc(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114),iVar7,(undefined4 *)auStack_48);
      FUN_0046b4e4((int)piVar3,iStack_40);
      FUN_0044bacc(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114),iVar7,(undefined4 *)auStack_48);
      FUN_0046b48c((int)piVar3,iStack_44);
      FUN_0046b4a0((int)piVar3,'\0');
      FUN_00447ff4(piStack_10[1],piVar3);
      iVar7 = iVar7 + 1;
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
  }
  piVar3 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046a4fc,'\x01');
  FUN_0046c548(*(int *)PTR_DAT_004740ac,abStack_3c);
  FUN_0046b4b4((int)piVar3,abStack_3c);
  FUN_0046b4e4((int)piVar3,*(int *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114) + 0x14));
  FUN_0046b48c((int)piVar3,*(int *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114) + 0x18));
  FUN_0046b4a0((int)piVar3,'\x01');
  uStack_8 = CONCAT11(uStack_8._1_1_,*(undefined1 *)(param_1 + 0x2dc));
  iVar2 = FUN_0046a964(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c));
  uStack_8 = CONCAT11(*(undefined1 *)(iVar2 + 0xe),(undefined1)uStack_8);
  FUN_0046b460((int)piVar3,uStack_8);
  FUN_00447ff4(piStack_10[1],piVar3);
  FUN_004482d4(piStack_10[1],0x4685d8);
  iVar2 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                       CONCAT31((int3)((uint)extraout_EDX_01 >> 8),*(undefined1 *)(param_1 + 0x2dc))
                      );
  iVar7 = FUN_0046fa5c(iVar2,*(int *)(param_1 + 0x2d8));
  iVar2 = *(int *)(*(int *)PTR_DAT_00473d78 + 0x114);
  if (iVar7 != *(int *)(iVar2 + 0x20)) {
    ppuVar9 = &puStack_4c;
    uStack_58 = 0;
    iStack_5c = *(int *)(iVar2 + 0x20);
    iVar2 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                         CONCAT31((int3)((uint)iVar2 >> 8),*(undefined1 *)(param_1 + 0x2dc)));
    uStack_54 = FUN_0046fa5c(iVar2,*(int *)(param_1 + 0x2d8));
    uStack_50 = 0;
    FUN_0040885c("Nr of laps read out of GAME.INI (LAPCOUNT = %d) does not correspond to nr of laps for this track in league (= %d)"
                 ,&iStack_5c,1,ppuVar9);
    FUN_00403a10(puStack_4c);
    iVar2 = extraout_EDX_02;
  }
  iVar2 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                       CONCAT31((int3)((uint)iVar2 >> 8),*(undefined1 *)(param_1 + 0x2dc)));
  iVar2 = FUN_0046fa5c(iVar2,*(int *)(param_1 + 0x2d8));
  uVar4 = extraout_EDX_03;
  if (-1 < iVar2 + -1) {
    iVar7 = 0;
    iStack_18 = iVar2;
    do {
      uVar4 = FUN_0044baf4(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114),iVar7);
      FUN_0044868c(piStack_10[2],uVar4);
      iVar7 = iVar7 + 1;
      iStack_18 = iStack_18 + -1;
      uVar4 = extraout_EDX_04;
    } while (iStack_18 != 0);
  }
  iVar2 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                       CONCAT31((int3)((uint)uVar4 >> 8),*(undefined1 *)(param_1 + 0x2dc)));
  FUN_00447ff4(*(int *)(iVar2 + 0x18),piStack_10);
  FUN_0046c548(*(int *)PTR_DAT_004740ac,abStack_3c);
  bVar8 = abStack_3c[0] + 1 == 0;
  FUN_00402b18((int *)abStack_3c,(int *)"\ndebugger23",abStack_3c[0] + 1);
  uVar4 = extraout_EDX_05;
  if (bVar8) {
    FUN_004468c4((uint *)"fill leaguepoints");
    uVar4 = extraout_EDX_06;
  }
  uVar4 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                       CONCAT31((int3)((uint)uVar4 >> 8),*(undefined1 *)(param_1 + 0x2dc)));
  FUN_0046baec(uVar4,*(undefined4 *)(param_1 + 0x2d8));
  iVar2 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                       CONCAT31((int3)((uint)extraout_EDX_07 >> 8),*(undefined1 *)(param_1 + 0x2dc))
                      );
  iVar2 = *(int *)(iVar2 + 0x44);
  iVar7 = FUN_0046bb9c(iStack_c);
  uVar4 = extraout_EDX_08;
  if (iVar2 < iVar7) {
LAB_004696db:
    cStack_11 = '\0';
  }
  else {
    iVar2 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                         CONCAT31((int3)((uint)extraout_EDX_08 >> 8),
                                  *(undefined1 *)(param_1 + 0x2dc)));
    iVar2 = FUN_0046fb24(iVar2);
    uVar4 = extraout_EDX_09;
    if (iVar2 + -1 != *(int *)(param_1 + 0x2d8)) goto LAB_004696db;
    cStack_11 = '\x01';
  }
  if (cStack_11 != '\0') {
    iVar2 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                         CONCAT31((int3)((uint)uVar4 >> 8),*(undefined1 *)(param_1 + 0x2dc)));
    *(undefined1 *)(iVar2 + 4) = 2;
  }
  FUN_0046c548(*(int *)PTR_DAT_004740ac,abStack_3c);
  bVar8 = abStack_3c[0] + 1 == 0;
  FUN_00402b18((int *)abStack_3c,(int *)"\ndebugger23",abStack_3c[0] + 1);
  if (bVar8) {
    iVar2 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                         CONCAT31((int3)((uint)extraout_EDX_10 >> 8),
                                  *(undefined1 *)(param_1 + 0x2dc)));
    if (*(char *)(iVar2 + 4) == '\x02') {
      FUN_004468c4((uint *)"leaguestate = finished");
    }
    else {
      FUN_004468c4((uint *)"leaguestate = not finished");
    }
  }
  iVar2 = *(int *)(*(int *)PTR_DAT_004740ac + 0x48);
  *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114) + 0x24)
  ;
  uVar4 = *(undefined4 *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114) + 0x28);
  *(undefined4 *)(iVar2 + 0x1c) = uVar4;
  iVar2 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                       CONCAT31((int3)((uint)uVar4 >> 8),*(undefined1 *)(param_1 + 0x2dc)));
  iVar6 = *(int *)(iVar2 + 0x4c) * *(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x48) + 0x1c);
  iVar2 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                       CONCAT31((int3)((uint)extraout_EDX_11 >> 8),*(undefined1 *)(param_1 + 0x2dc))
                      );
  iVar2 = FUN_0046b94c(iVar2,*(int *)(param_1 + 0x2d8));
  iVar2 = FUN_0046b654(iVar2);
  iVar7 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                       CONCAT31((int3)((uint)extraout_EDX_12 >> 8),*(undefined1 *)(param_1 + 0x2dc))
                      );
  iVar2 = FUN_0046fa50(iVar7,iVar2);
  uVar4 = FUN_0046c544(*(int *)PTR_DAT_004740ac);
  piVar3 = (int *)FUN_0044f48c(0x45f3f4);
  iVar7 = FUN_00403000(piVar3,0x45f3f4);
  *(undefined4 *)(iVar7 + 0x360) = uVar4;
  piVar3 = (int *)FUN_0044f48c(0x45f3f4);
  iVar7 = FUN_00403000(piVar3,0x45f3f4);
  *(int *)(iVar7 + 0x364) = iVar2;
  piVar3 = (int *)FUN_0044f48c(0x45f3f4);
  iVar7 = FUN_00403000(piVar3,0x45f3f4);
  *(int *)(iVar7 + 0x368) = iVar6;
  iVar7 = FUN_0046c544(*(int *)PTR_DAT_004740ac);
  FUN_0046c7c4(*(int *)PTR_DAT_004740ac,
               iVar7 + iVar2 + iVar6 + *(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x48) + 0x18));
  iVar2 = FUN_0046a964(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c));
  FUN_0046a850(iVar2,*(int *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114) + 8));
  FUN_0046c548(*(int *)PTR_DAT_004740ac,abStack_3c);
  bVar8 = abStack_3c[0] + 1 == 0;
  FUN_00402b18((int *)abStack_3c,(int *)"\ndebugger23",abStack_3c[0] + 1);
  uVar4 = extraout_EDX_13;
  if (bVar8) {
    ppuVar9 = &puStack_4c;
    iVar2 = FUN_0046a964(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c));
    iStack_64 = *(int *)(iVar2 + 4);
    uStack_60 = 0;
    FUN_0040885c("Damage from game.ini = %d]",&iStack_64,0,ppuVar9);
    FUN_004468c4(puStack_4c);
    uVar4 = extraout_EDX_14;
  }
  iVar2 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                       CONCAT31((int3)((uint)uVar4 >> 8),*(undefined1 *)(param_1 + 0x2dc)));
  iVar2 = FUN_0046fa44(iVar2,*(int *)(param_1 + 0x2d8));
  FUN_0046c548(*(int *)PTR_DAT_004740ac,abStack_3c);
  bVar8 = abStack_3c[0] + 1 == 0;
  FUN_00402b18((int *)abStack_3c,(int *)"\ndebugger23",abStack_3c[0] + 1);
  uVar4 = extraout_EDX_15;
  if (bVar8) {
    uStack_60 = 0;
    iStack_64 = iVar2;
    FUN_0040885c("Get trackhighscores [tracknr = %d]",&iStack_64,0,&puStack_4c);
    FUN_004468c4(puStack_4c);
    uVar4 = extraout_EDX_16;
  }
  iVar7 = FUN_0044d330(*(int *)PTR_DAT_00473d70,
                       CONCAT31((int3)((uint)uVar4 >> 8),*(undefined1 *)(param_1 + 0x2dc)));
  iVar2 = FUN_0044d1ec(iVar7,iVar2);
  FUN_0046c548(*(int *)PTR_DAT_004740ac,abStack_3c);
  bVar8 = abStack_3c[0] + 1 == 0;
  FUN_00402b18((int *)abStack_3c,(int *)"\ndebugger23",abStack_3c[0] + 1);
  if (bVar8) {
    iStack_64 = *(int *)(param_1 + 0x2d8);
    uStack_60 = 0;
    FUN_0040885c("before set to old. trackIdx = %d",&iStack_64,0,&puStack_4c);
    FUN_004468c4(puStack_4c);
  }
  FUN_0044cfa0(iVar2);
  iVar7 = FUN_0046a964(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c));
  if (*(char *)(iVar7 + 0xe) != '\a') {
    iVar7 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                         CONCAT31((int3)((uint)extraout_EDX_17 >> 8),
                                  *(undefined1 *)(param_1 + 0x2dc)));
    iVar7 = FUN_0046fa5c(iVar7,*(int *)(param_1 + 0x2d8));
    if (-1 < iVar7 + -1) {
      iVar6 = 0;
      iStack_18 = iVar7;
      do {
        piVar3 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0044cc1c,'\x01');
        *(undefined1 *)(piVar3 + 0xb) = 1;
        iVar7 = FUN_0046b694(piStack_10,iVar6);
        piVar3[10] = iVar7;
        FUN_0046c548(*(int *)PTR_DAT_004740ac,abStack_3c);
        FUN_00402a64((byte *)(piVar3 + 1),abStack_3c,0x20);
        iVar7 = FUN_0046a964(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c));
        uStack_6 = CONCAT11(uStack_6._1_1_,*(undefined1 *)(iVar7 + 0xd));
        iVar7 = FUN_0046a964(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c));
        uStack_6 = CONCAT11(*(undefined1 *)(iVar7 + 0xe),(undefined1)uStack_6);
        *(undefined2 *)((int)piVar3 + 0x25) = uStack_6;
        FUN_00447ff4(*(int *)(iVar2 + 4),piVar3);
        iVar6 = iVar6 + 1;
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
    }
    FUN_004482d4(*(int *)(iVar2 + 4),0x4685d0);
    FUN_0044807c(*(int *)(iVar2 + 4),3);
    FUN_0046c548(*(int *)PTR_DAT_004740ac,abStack_3c);
    bVar8 = abStack_3c[0] + 1 == 0;
    FUN_00402b18((int *)abStack_3c,(int *)"\ndebugger23",abStack_3c[0] + 1);
    if (bVar8) {
      FUN_004468c4((uint *)"handle totalhighscores");
    }
    piVar3 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0044cc1c,'\x01');
    *(undefined1 *)(piVar3 + 0xb) = 1;
    piVar3[10] = *(int *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114) + 0x14);
    FUN_0046c548(*(int *)PTR_DAT_004740ac,abStack_3c);
    FUN_00402a64((byte *)(piVar3 + 1),abStack_3c,0x20);
    iVar7 = FUN_0046a964(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c));
    uStack_6 = CONCAT11(uStack_6._1_1_,*(undefined1 *)(iVar7 + 0xd));
    iVar7 = FUN_0046a964(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c));
    uStack_6 = CONCAT11(*(undefined1 *)(iVar7 + 0xe),(undefined1)uStack_6);
    *(undefined2 *)((int)piVar3 + 0x25) = uStack_6;
    FUN_00447ff4(*(int *)(iVar2 + 8),piVar3);
    FUN_004482d4(*(int *)(iVar2 + 8),0x4685d0);
    FUN_0044807c(*(int *)(iVar2 + 8),3);
  }
  piVar3 = (int *)FUN_0044f48c((int)FUN_0046578c);
  iVar7 = FUN_00403000(piVar3,(int)FUN_0046578c);
  *(undefined1 *)(iVar7 + 0x341) = 0;
  if (cStack_11 == '\x01') {
    if (*(char *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x48) + 4) == '\x02') {
      piVar3 = (int *)FUN_0044f48c(0x46781c);
      piVar3 = (int *)FUN_00403000(piVar3,0x46781c);
      (**(code **)(*piVar3 + 0xe0))();
    }
    else {
      piVar3 = (int *)FUN_0044f48c((int)FUN_0046578c);
      iVar2 = FUN_00403000(piVar3,(int)FUN_0046578c);
      *(undefined1 *)(iVar2 + 0x341) = 1;
      piVar3 = (int *)FUN_0044f48c(0x4673f8);
      piVar3 = (int *)FUN_00403000(piVar3,0x4673f8);
      (**(code **)(*piVar3 + 0xe0))();
    }
  }
  else {
    uVar4 = FUN_0044d07c(iVar2);
    if ((char)uVar4 == '\0') {
      uVar4 = FUN_0044d0b4(iVar2);
      if ((char)uVar4 == '\0') {
        piVar3 = (int *)FUN_0044f48c((int)FUN_0045f9a4);
        piVar3 = (int *)FUN_00403000(piVar3,(int)FUN_0045f9a4);
        (**(code **)(*piVar3 + 0xe0))();
        goto LAB_00469c4a;
      }
    }
    piVar3 = (int *)FUN_0044f48c((int)&PTR_TWinControl_vmt_000_0045fbd8);
    piVar3 = (int *)FUN_00403000(piVar3,(int)&PTR_TWinControl_vmt_000_0045fbd8);
    (**(code **)(*piVar3 + 0xe0))();
  }
LAB_00469c4a:
  *in_FS_OFFSET = uStack_7c;
  puStack_74 = &UNK_00469c67;
  puStack_78 = (undefined *)0x469c5f;
  FUN_00403a2c((int *)&puStack_4c);
  return;
}


