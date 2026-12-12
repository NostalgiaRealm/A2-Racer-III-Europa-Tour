
/* ==== FUN_00469f14 @ 00469f14 ==== 
 * signature: undefined FUN_00469f14(void)
 * body: 00469f14-0046a90f
 */

void FUN_00469f14(int param_1)

{
  undefined1 uVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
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
  int extraout_EDX_16;
  int extraout_EDX_17;
  int extraout_EDX_18;
  undefined4 extraout_EDX_19;
  undefined4 extraout_EDX_20;
  undefined4 extraout_EDX_21;
  undefined4 extraout_EDX_22;
  undefined4 extraout_EDX_23;
  undefined4 *in_FS_OFFSET;
  bool bVar9;
  uint **ppuVar10;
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
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  byte abStack_3c [36];
  int iStack_18;
  char cStack_11;
  int *piStack_10;
  int iStack_c;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  puStack_74 = &stack0xfffffffc;
  puStack_4c = (uint *)0x0;
  puStack_78 = &UNK_0046a910;
  uStack_7c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_7c;
  FUN_0046ac8c(param_1);
  iVar3 = FUN_00448198(*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c) + 4));
  if (iVar3 < 1) {
    FUN_00403a20("Back from league, but no cars in garage.");
  }
  iVar3 = *(int *)(*(int *)PTR_DAT_004750ac + 0x48);
  uVar1 = *(undefined1 *)(iVar3 + 4);
  *(undefined1 *)(param_1 + 0x2dc) = uVar1;
  iStack_c = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                          CONCAT31((int3)((uint)iVar3 >> 8),uVar1));
  iVar3 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                       CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_1 + 0x2dc)));
  *(undefined4 *)(param_1 + 0x2d8) = *(undefined4 *)(iVar3 + 8);
  *PTR_DAT_00474ce0 = 2;
  if (*(char *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114) + 0x10) == '\0') {
    piVar4 = (int *)FUN_0044f6e0((int)FUN_00466310);
    piVar4 = (int *)FUN_00403010(piVar4,(int)FUN_00466310);
    (**(code **)(*piVar4 + 0xe0))();
    goto LAB_0046a8fa;
  }
  piStack_10 = (int *)TTrackStandings_vmt_000(FUN_0046b22c,1);
  FUN_0046d2a4(*(int *)PTR_DAT_004750ac,abStack_3c);
  bVar9 = abStack_3c[0] + 1 == 0;
  FUN_00402b18((int *)abStack_3c,(int *)"\ndebugger23",abStack_3c[0] + 1);
  if (bVar9) {
    FUN_004468d4((uint *)"add racerresults");
  }
  iVar3 = FUN_0044bc04(*(undefined4 *)(*(int *)PTR_DAT_00474d78 + 0x114));
  uVar5 = iVar3 - 1;
  if (SBORROW4(iVar3,1)) {
    uVar5 = thunk_FUN_00402738(uVar5);
  }
  if (-1 < (int)uVar5) {
    iStack_18 = uVar5 + 1;
    iVar3 = 0;
    do {
      uStack_8 = CONCAT11(uStack_8._1_1_,*(undefined1 *)(param_1 + 0x2dc));
      FUN_0044bc0c(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114),iVar3,&uStack_48);
      uStack_8 = CONCAT11((char)uStack_48,(undefined1)uStack_8);
      piVar4 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046b1c0,'\x01');
      FUN_0044bc0c(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114),iVar3,&uStack_48);
      uVar5 = uStack_48;
      iVar6 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                           CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                    *(undefined1 *)(param_1 + 0x2dc)));
      iVar6 = FUN_004707e4(iVar6,uVar5);
      FUN_0046c1a4(piVar4,iVar6 + 0x25);
      FUN_0046c150(piVar4,CONCAT22(extraout_var,uStack_8));
      FUN_0044bc0c(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114),iVar3,&uStack_48);
      FUN_0046c1d4(piVar4,uStack_40);
      FUN_0044bc0c(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114),iVar3,&uStack_48);
      FUN_0046c17c(piVar4,uStack_44);
      FUN_0046c190(piVar4,0);
      FUN_00448030(piStack_10[1],piVar4);
      iVar3 = iVar3 + 1;
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
  }
  piVar4 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046b1c0,'\x01');
  FUN_0046d2a4(*(int *)PTR_DAT_004750ac,abStack_3c);
  FUN_0046c1a4(piVar4,abStack_3c);
  FUN_0046c1d4(piVar4,*(undefined4 *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114) + 0x14));
  FUN_0046c17c(piVar4,*(undefined4 *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114) + 0x18));
  FUN_0046c190(piVar4,1);
  uStack_8 = CONCAT11(uStack_8._1_1_,*(undefined1 *)(param_1 + 0x2dc));
  iVar3 = FUN_0046b628(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c));
  uStack_8 = CONCAT11(*(undefined1 *)(iVar3 + 0xe),(undefined1)uStack_8);
  FUN_0046c150(piVar4,CONCAT22(extraout_var_00,uStack_8));
  FUN_00448030(piStack_10[1],piVar4);
  FUN_00448320(piStack_10[1],0x4691f8);
  iVar3 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                       CONCAT31((int3)((uint)extraout_EDX_01 >> 8),*(undefined1 *)(param_1 + 0x2dc))
                      );
  iVar6 = FUN_004707cc(iVar3,*(int *)(param_1 + 0x2d8));
  iVar3 = *(int *)(*(int *)PTR_DAT_00474d78 + 0x114);
  if (iVar6 != *(int *)(iVar3 + 0x20)) {
    ppuVar10 = &puStack_4c;
    uStack_58 = 0;
    iStack_5c = *(int *)(iVar3 + 0x20);
    iVar3 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                         CONCAT31((int3)((uint)iVar3 >> 8),*(undefined1 *)(param_1 + 0x2dc)));
    uStack_54 = FUN_004707cc(iVar3,*(int *)(param_1 + 0x2d8));
    uStack_50 = 0;
    FUN_0040886c((byte *)
                 "Nr of laps read out of GAME.INI (LAPCOUNT = %d) does not correspond to nr of laps for this track in league (= %d)"
                 ,&iStack_5c,1,(int *)ppuVar10);
    FUN_00403a20(puStack_4c);
    iVar3 = extraout_EDX_02;
  }
  iVar3 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                       CONCAT31((int3)((uint)iVar3 >> 8),*(undefined1 *)(param_1 + 0x2dc)));
  iVar3 = FUN_004707cc(iVar3,*(int *)(param_1 + 0x2d8));
  uVar5 = iVar3 - 1;
  uVar7 = extraout_EDX_03;
  if (SBORROW4(iVar3,1)) {
    uVar5 = thunk_FUN_00402738(uVar5);
    uVar7 = extraout_EDX_04;
  }
  if (-1 < (int)uVar5) {
    iStack_18 = uVar5 + 1;
    iVar3 = 0;
    do {
      uVar7 = FUN_0044bc34(*(undefined4 *)(*(int *)PTR_DAT_00474d78 + 0x114),iVar3);
      FUN_004486f0(piStack_10[2],uVar7);
      iVar3 = iVar3 + 1;
      iStack_18 = iStack_18 + -1;
      uVar7 = extraout_EDX_05;
    } while (iStack_18 != 0);
  }
  iVar3 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                       CONCAT31((int3)((uint)uVar7 >> 8),*(undefined1 *)(param_1 + 0x2dc)));
  FUN_00448030(*(int *)(iVar3 + 0x18),piStack_10);
  FUN_0046d2a4(*(int *)PTR_DAT_004750ac,abStack_3c);
  bVar9 = abStack_3c[0] + 1 == 0;
  FUN_00402b18((int *)abStack_3c,(int *)"\ndebugger23",abStack_3c[0] + 1);
  uVar7 = extraout_EDX_06;
  if (bVar9) {
    FUN_004468d4((uint *)"fill leaguepoints");
    uVar7 = extraout_EDX_07;
  }
  uVar7 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                       CONCAT31((int3)((uint)uVar7 >> 8),*(undefined1 *)(param_1 + 0x2dc)));
  FUN_0046c820(uVar7,*(undefined4 *)(param_1 + 0x2d8));
  iVar3 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                       CONCAT31((int3)((uint)extraout_EDX_08 >> 8),*(undefined1 *)(param_1 + 0x2dc))
                      );
  iVar3 = *(int *)(iVar3 + 0x44);
  iVar6 = FUN_0046c8d8(iStack_c);
  uVar7 = extraout_EDX_09;
  if (iVar3 < iVar6) {
LAB_0046a366:
    cStack_11 = '\0';
  }
  else {
    iVar3 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                         CONCAT31((int3)((uint)extraout_EDX_09 >> 8),
                                  *(undefined1 *)(param_1 + 0x2dc)));
    iVar3 = FUN_00470894(iVar3);
    uVar5 = iVar3 - 1;
    uVar7 = extraout_EDX_10;
    if (SBORROW4(iVar3,1)) {
      uVar5 = thunk_FUN_00402738(uVar5);
      uVar7 = extraout_EDX_11;
    }
    if (uVar5 != *(uint *)(param_1 + 0x2d8)) goto LAB_0046a366;
    cStack_11 = '\x01';
  }
  if (cStack_11 != '\0') {
    iVar3 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                         CONCAT31((int3)((uint)uVar7 >> 8),*(undefined1 *)(param_1 + 0x2dc)));
    *(undefined1 *)(iVar3 + 4) = 2;
  }
  FUN_0046d2a4(*(int *)PTR_DAT_004750ac,abStack_3c);
  bVar9 = abStack_3c[0] + 1 == 0;
  FUN_00402b18((int *)abStack_3c,(int *)"\ndebugger23",abStack_3c[0] + 1);
  if (bVar9) {
    iVar3 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                         CONCAT31((int3)((uint)extraout_EDX_12 >> 8),
                                  *(undefined1 *)(param_1 + 0x2dc)));
    if (*(char *)(iVar3 + 4) == '\x02') {
      FUN_004468d4((uint *)"leaguestate = finished");
    }
    else {
      FUN_004468d4((uint *)"leaguestate = not finished");
    }
  }
  iVar3 = *(int *)(*(int *)PTR_DAT_004750ac + 0x48);
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114) + 0x24)
  ;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114) + 0x28);
  *(undefined4 *)(iVar3 + 0x1c) = uVar7;
  iVar3 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                       CONCAT31((int3)((uint)uVar7 >> 8),*(undefined1 *)(param_1 + 0x2dc)));
  lVar2 = (longlong)*(int *)(iVar3 + 0x4c) *
          (longlong)*(int *)(*(uint *)(*(int *)PTR_DAT_004750ac + 0x48) + 0x1c);
  iVar3 = (int)lVar2;
  uVar7 = extraout_EDX_13;
  if (iVar3 != lVar2) {
    thunk_FUN_00402738(*(uint *)(*(int *)PTR_DAT_004750ac + 0x48));
    uVar7 = extraout_EDX_14;
  }
  iVar6 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                       CONCAT31((int3)((uint)uVar7 >> 8),*(undefined1 *)(param_1 + 0x2dc)));
  iVar6 = FUN_0046c650(iVar6,*(int *)(param_1 + 0x2d8));
  iVar6 = FUN_0046c344(iVar6);
  iVar8 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                       CONCAT31((int3)((uint)extraout_EDX_15 >> 8),*(undefined1 *)(param_1 + 0x2dc))
                      );
  iVar8 = FUN_004707c0(iVar8,iVar6);
  uVar7 = FUN_0046d2a0(*(int *)PTR_DAT_004750ac);
  piVar4 = (int *)FUN_0044f6e0(0x45fc88);
  iVar6 = FUN_00403010(piVar4,0x45fc88);
  *(undefined4 *)(iVar6 + 0x360) = uVar7;
  piVar4 = (int *)FUN_0044f6e0(0x45fc88);
  iVar6 = FUN_00403010(piVar4,0x45fc88);
  *(int *)(iVar6 + 0x364) = iVar8;
  piVar4 = (int *)FUN_0044f6e0(0x45fc88);
  iVar6 = FUN_00403010(piVar4,0x45fc88);
  *(int *)(iVar6 + 0x368) = iVar3;
  uVar5 = FUN_0046d2a0(*(int *)PTR_DAT_004750ac);
  iVar6 = uVar5 + iVar8;
  if (SCARRY4(uVar5,iVar8)) {
    uVar5 = thunk_FUN_00402738(uVar5);
    iVar6 = extraout_EDX_16;
  }
  iVar8 = iVar6 + iVar3;
  if (SCARRY4(iVar6,iVar3)) {
    thunk_FUN_00402738(uVar5);
    iVar8 = extraout_EDX_17;
  }
  piVar4 = (int *)(*(uint *)(*(int *)PTR_DAT_004750ac + 0x48) + 0x18);
  iVar3 = iVar8 + *piVar4;
  if (SCARRY4(iVar8,*piVar4)) {
    thunk_FUN_00402738(*(uint *)(*(int *)PTR_DAT_004750ac + 0x48));
    iVar3 = extraout_EDX_18;
  }
  FUN_0046d520(*(int *)PTR_DAT_004750ac,iVar3);
  iVar3 = FUN_0046b628(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c));
  FUN_0046b514(iVar3,*(int *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114) + 8));
  FUN_0046d2a4(*(int *)PTR_DAT_004750ac,abStack_3c);
  bVar9 = abStack_3c[0] + 1 == 0;
  FUN_00402b18((int *)abStack_3c,(int *)"\ndebugger23",abStack_3c[0] + 1);
  uVar7 = extraout_EDX_19;
  if (bVar9) {
    ppuVar10 = &puStack_4c;
    iVar3 = FUN_0046b628(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c));
    iStack_64 = *(int *)(iVar3 + 4);
    uStack_60 = 0;
    FUN_0040886c((byte *)"Damage from game.ini = %d]",&iStack_64,0,(int *)ppuVar10);
    FUN_004468d4(puStack_4c);
    uVar7 = extraout_EDX_20;
  }
  iVar3 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                       CONCAT31((int3)((uint)uVar7 >> 8),*(undefined1 *)(param_1 + 0x2dc)));
  iVar3 = FUN_004707b4(iVar3,*(int *)(param_1 + 0x2d8));
  FUN_0046d2a4(*(int *)PTR_DAT_004750ac,abStack_3c);
  bVar9 = abStack_3c[0] + 1 == 0;
  FUN_00402b18((int *)abStack_3c,(int *)"\ndebugger23",abStack_3c[0] + 1);
  uVar7 = extraout_EDX_21;
  if (bVar9) {
    uStack_60 = 0;
    iStack_64 = iVar3;
    FUN_0040886c((byte *)"Get trackhighscores [tracknr = %d]",&iStack_64,0,(int *)&puStack_4c);
    FUN_004468d4(puStack_4c);
    uVar7 = extraout_EDX_22;
  }
  iVar6 = FUN_0044d4f4(*(int *)PTR_DAT_00474d70,
                       CONCAT31((int3)((uint)uVar7 >> 8),*(undefined1 *)(param_1 + 0x2dc)));
  iVar3 = FUN_0044d3a4(iVar6,iVar3);
  FUN_0046d2a4(*(int *)PTR_DAT_004750ac,abStack_3c);
  bVar9 = abStack_3c[0] + 1 == 0;
  FUN_00402b18((int *)abStack_3c,(int *)"\ndebugger23",abStack_3c[0] + 1);
  if (bVar9) {
    iStack_64 = *(int *)(param_1 + 0x2d8);
    uStack_60 = 0;
    FUN_0040886c((byte *)"before set to old. trackIdx = %d",&iStack_64,0,(int *)&puStack_4c);
    FUN_004468d4(puStack_4c);
  }
  FUN_0044d134(iVar3);
  iVar6 = FUN_0046b628(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c));
  if (*(char *)(iVar6 + 0xe) != '\a') {
    iVar6 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                         CONCAT31((int3)((uint)extraout_EDX_23 >> 8),
                                  *(undefined1 *)(param_1 + 0x2dc)));
    iVar6 = FUN_004707cc(iVar6,*(int *)(param_1 + 0x2d8));
    uVar5 = iVar6 - 1;
    if (SBORROW4(iVar6,1)) {
      uVar5 = thunk_FUN_00402738(uVar5);
    }
    if (-1 < (int)uVar5) {
      iStack_18 = uVar5 + 1;
      iVar6 = 0;
      do {
        piVar4 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0044cdb0,'\x01');
        *(undefined1 *)(piVar4 + 0xb) = 1;
        iVar8 = FUN_0046c398(piStack_10,iVar6);
        piVar4[10] = iVar8;
        FUN_0046d2a4(*(int *)PTR_DAT_004750ac,abStack_3c);
        FUN_00402a64((byte *)(piVar4 + 1),abStack_3c,0x20);
        iVar8 = FUN_0046b628(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c));
        uStack_6 = CONCAT11(uStack_6._1_1_,*(undefined1 *)(iVar8 + 0xd));
        iVar8 = FUN_0046b628(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c));
        uStack_6 = CONCAT11(*(undefined1 *)(iVar8 + 0xe),(undefined1)uStack_6);
        *(undefined2 *)((int)piVar4 + 0x25) = uStack_6;
        FUN_00448030(*(int *)(iVar3 + 4),piVar4);
        iVar6 = iVar6 + 1;
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
    }
    FUN_00448320(*(int *)(iVar3 + 4),0x4691e8);
    FUN_004480b8(*(undefined4 *)(iVar3 + 4),3);
    FUN_0046d2a4(*(int *)PTR_DAT_004750ac,abStack_3c);
    bVar9 = abStack_3c[0] + 1 == 0;
    FUN_00402b18((int *)abStack_3c,(int *)"\ndebugger23",abStack_3c[0] + 1);
    if (bVar9) {
      FUN_004468d4((uint *)"handle totalhighscores");
    }
    piVar4 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0044cdb0,'\x01');
    *(undefined1 *)(piVar4 + 0xb) = 1;
    piVar4[10] = *(int *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114) + 0x14);
    FUN_0046d2a4(*(int *)PTR_DAT_004750ac,abStack_3c);
    FUN_00402a64((byte *)(piVar4 + 1),abStack_3c,0x20);
    iVar6 = FUN_0046b628(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c));
    uStack_6 = CONCAT11(uStack_6._1_1_,*(undefined1 *)(iVar6 + 0xd));
    iVar6 = FUN_0046b628(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c));
    uStack_6 = CONCAT11(*(undefined1 *)(iVar6 + 0xe),(undefined1)uStack_6);
    *(undefined2 *)((int)piVar4 + 0x25) = uStack_6;
    FUN_00448030(*(int *)(iVar3 + 8),piVar4);
    FUN_00448320(*(int *)(iVar3 + 8),0x4691e8);
    FUN_004480b8(*(undefined4 *)(iVar3 + 8),3);
  }
  piVar4 = (int *)FUN_0044f6e0((int)FUN_00466310);
  iVar6 = FUN_00403010(piVar4,(int)FUN_00466310);
  *(undefined1 *)(iVar6 + 0x341) = 0;
  if (cStack_11 == '\x01') {
    if (*(char *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x48) + 4) == '\x02') {
      piVar4 = (int *)FUN_0044f6e0(0x468424);
      piVar4 = (int *)FUN_00403010(piVar4,0x468424);
      (**(code **)(*piVar4 + 0xe0))();
    }
    else {
      piVar4 = (int *)FUN_0044f6e0((int)FUN_00466310);
      iVar3 = FUN_00403010(piVar4,(int)FUN_00466310);
      *(undefined1 *)(iVar3 + 0x341) = 1;
      piVar4 = (int *)FUN_0044f6e0(0x467fec);
      piVar4 = (int *)FUN_00403010(piVar4,0x467fec);
      (**(code **)(*piVar4 + 0xe0))();
    }
  }
  else {
    uVar7 = FUN_0044d224(iVar3);
    if ((char)uVar7 == '\0') {
      uVar7 = FUN_0044d264(iVar3);
      if ((char)uVar7 == '\0') {
        piVar4 = (int *)FUN_0044f6e0((int)FUN_00460268);
        piVar4 = (int *)FUN_00403010(piVar4,(int)FUN_00460268);
        (**(code **)(*piVar4 + 0xe0))();
        goto LAB_0046a8fa;
      }
    }
    piVar4 = (int *)FUN_0044f6e0((int)FUN_0046049c);
    piVar4 = (int *)FUN_00403010(piVar4,(int)FUN_0046049c);
    (**(code **)(*piVar4 + 0xe0))();
  }
LAB_0046a8fa:
  *in_FS_OFFSET = uStack_7c;
  puStack_74 = &UNK_0046a917;
  puStack_78 = (undefined *)0x46a90f;
  FUN_00403a3c((int *)&puStack_4c);
  return;
}


