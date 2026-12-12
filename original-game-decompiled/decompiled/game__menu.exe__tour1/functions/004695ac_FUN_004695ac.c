
/* ==== FUN_004695ac @ 004695ac ==== 
 * signature: undefined FUN_004695ac(void)
 * body: 004695ac-00469ad2
 */

void FUN_004695ac(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar7;
  undefined4 unaff_EBX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_6c;
  undefined *puStack_68;
  undefined1 *puStack_64;
  int iStack_54;
  undefined1 uStack_50;
  int iStack_4c;
  undefined1 uStack_48;
  int iStack_44;
  byte abStack_40 [36];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  char cStack_7;
  undefined2 uStack_6;
  
  puStack_64 = &stack0xfffffffc;
  iStack_44 = 0;
  puStack_68 = &UNK_00469ad3;
  uStack_6c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_6c;
  FUN_0046ac8c(param_1);
  *PTR_DAT_00474ce0 = 0;
  *(undefined4 *)(param_1 + 0x2d8) = *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x4c) + 8);
  uVar1 = *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x4c) + 5);
  *(undefined1 *)(param_1 + 0x2dc) = uVar1;
  iVar2 = FUN_0044d4f4(*(int *)PTR_DAT_00474d70,CONCAT31((int3)((uint)unaff_EBX >> 8),uVar1));
  iStack_c = FUN_0044d3a4(iVar2,*(int *)(param_1 + 0x2d8));
  if (*(char *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114) + 0x10) == '\0') {
    piVar5 = (int *)FUN_0044f6e0((int)FUN_00461718);
    piVar5 = (int *)FUN_00403010(piVar5,(int)FUN_00461718);
    (**(code **)(*piVar5 + 0xe0))();
  }
  else {
    iVar2 = FUN_0046bee0(*(int *)(*(int *)PTR_DAT_004750ac + 0x54),*(int *)(param_1 + 0x2d8));
    cStack_7 = iVar2 == 0;
    iVar3 = FUN_0046bee0(*(int *)(*(int *)PTR_DAT_004750ac + 0x54),*(int *)(param_1 + 0x2d8));
    iVar2 = *(int *)(*(int *)PTR_DAT_00474d78 + 0x114);
    uVar6 = extraout_ECX;
    if (*(int *)(iVar2 + 0x18) < iVar3) {
      FUN_0046bfec(*(int *)(*(int *)PTR_DAT_004750ac + 0x54),*(int *)(param_1 + 0x2d8),
                   *(int *)(iVar2 + 0x18));
      uVar6 = extraout_ECX_00;
      iVar2 = extraout_EDX;
    }
    FUN_00448158(*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x54) + 0x30),iVar2,uVar6);
    iVar2 = FUN_0044bc04(*(undefined4 *)(*(int *)PTR_DAT_00474d78 + 0x114));
    uVar4 = iVar2 - 1;
    if (SBORROW4(iVar2,1)) {
      uVar4 = thunk_FUN_00402738(uVar4);
    }
    if (-1 < (int)uVar4) {
      iStack_10 = uVar4 + 1;
      uVar4 = 0;
      do {
        uStack_6 = CONCAT11(uStack_6._1_1_,*(undefined1 *)(param_1 + 0x2dc));
        FUN_0044bc0c(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114),uVar4,&uStack_1c);
        uStack_6 = CONCAT11((char)uStack_1c,(undefined1)uStack_6);
        piVar5 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046b1c0,'\x01');
        iVar2 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                             CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                      *(undefined1 *)(param_1 + 0x2dc)));
        iVar2 = FUN_004707e4(iVar2,uVar4);
        FUN_0046c1a4(piVar5,iVar2 + 0x25);
        FUN_0046c150(piVar5,CONCAT22(extraout_var,uStack_6));
        FUN_0044bc0c(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114),uVar4,&uStack_1c);
        FUN_0046c1d4(piVar5,uStack_14);
        FUN_0044bc0c(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114),uVar4,&uStack_1c);
        FUN_0046c17c(piVar5,uStack_18);
        FUN_0046c190(piVar5,0);
        FUN_00448030(*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x54) + 0x30),piVar5);
        uVar4 = uVar4 + 1;
        iStack_10 = iStack_10 + -1;
      } while (iStack_10 != 0);
    }
    piVar5 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046b1c0,'\x01');
    FUN_0046d2a4(*(int *)PTR_DAT_004750ac,abStack_40);
    FUN_0046c1a4(piVar5,abStack_40);
    FUN_0046c1d4(piVar5,*(undefined4 *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114) + 0x14));
    FUN_0046c17c(piVar5,*(undefined4 *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114) + 0x18));
    uStack_6 = CONCAT11(*(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x4c) + 4),
                        *(undefined1 *)(param_1 + 0x2dc));
    FUN_0046c150(piVar5,CONCAT22(extraout_var_00,uStack_6));
    FUN_0046c190(piVar5,1);
    FUN_00448030(*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x54) + 0x30),piVar5);
    FUN_00448320(*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x54) + 0x30),0x4691f8);
    iVar2 = *(int *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114) + 0x20);
    iVar3 = *(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x4c) + 0xc);
    uVar6 = extraout_ECX_01;
    uVar7 = extraout_EDX_01;
    if (iVar2 != iVar3) {
      uStack_50 = 0;
      uStack_48 = 0;
      iStack_54 = iVar2;
      iStack_4c = iVar3;
      FUN_0040886c((byte *)"GAME.INI lapcount = %d, while quickrace nr of laps = %d.",&iStack_54,1,
                   &iStack_44);
      FUN_00403a20(iStack_44);
      uVar6 = extraout_ECX_02;
      uVar7 = extraout_EDX_02;
    }
    FUN_004486fc(*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x54) + 0x34),uVar7,uVar6);
    iVar2 = *(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x4c) + 0xc);
    uVar4 = iVar2 - 1;
    if (SBORROW4(iVar2,1)) {
      uVar4 = thunk_FUN_00402738(uVar4);
    }
    if (-1 < (int)uVar4) {
      iStack_10 = uVar4 + 1;
      iVar2 = 0;
      do {
        uVar6 = FUN_0044bc34(*(undefined4 *)(*(int *)PTR_DAT_00474d78 + 0x114),iVar2);
        FUN_004486f0(*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x54) + 0x34),uVar6);
        iVar2 = iVar2 + 1;
        iStack_10 = iStack_10 + -1;
      } while (iStack_10 != 0);
    }
    FUN_0044d134(iStack_c);
    if (*(char *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x4c) + 4) != '\a') {
      iVar2 = *(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x4c) + 0xc);
      uVar4 = iVar2 - 1;
      if (SBORROW4(iVar2,1)) {
        uVar4 = thunk_FUN_00402738(uVar4);
      }
      if (-1 < (int)uVar4) {
        iStack_10 = uVar4 + 1;
        iVar2 = 0;
        do {
          piVar5 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0044cdb0,'\x01');
          iVar3 = FUN_0046c0a8(*(int *)(*(int *)PTR_DAT_004750ac + 0x54),iVar2);
          piVar5[10] = iVar3;
          FUN_0046d2a4(*(int *)PTR_DAT_004750ac,abStack_40);
          FUN_00402a64((byte *)(piVar5 + 1),abStack_40,0x20);
          uStack_6 = CONCAT11(*(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x4c) + 4),
                              *(undefined1 *)(param_1 + 0x2dc));
          *(undefined2 *)((int)piVar5 + 0x25) = uStack_6;
          *(undefined1 *)(piVar5 + 0xb) = 1;
          FUN_00448030(*(int *)(iStack_c + 4),piVar5);
          iVar2 = iVar2 + 1;
          iStack_10 = iStack_10 + -1;
        } while (iStack_10 != 0);
      }
      FUN_00448320(*(int *)(iStack_c + 4),0x4691e8);
      FUN_004480b8(*(undefined4 *)(iStack_c + 4),3);
    }
    iVar2 = FUN_00470e48(*(undefined4 *)PTR_DAT_00474fb0,
                         *(undefined4 *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114) + 0x18));
    uVar4 = FUN_0046d2a0(*(int *)PTR_DAT_004750ac);
    if (SCARRY4(iVar2,uVar4)) {
      thunk_FUN_00402738(uVar4);
    }
    FUN_0046d520(*(int *)PTR_DAT_004750ac,iVar2 + uVar4);
    if ((*(int *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114) + 0x18) == 0) && (cStack_7 == '\0')) {
      piVar5 = (int *)FUN_0044f6e0(0x468c88);
      piVar5 = (int *)FUN_00403010(piVar5,0x468c88);
      (**(code **)(*piVar5 + 0xe0))();
    }
    else {
      uVar6 = FUN_0044d224(iStack_c);
      if ((char)uVar6 == '\0') {
        piVar5 = (int *)FUN_0044f6e0(0x460da4);
        piVar5 = (int *)FUN_00403010(piVar5,0x460da4);
        (**(code **)(*piVar5 + 0xe0))();
      }
      else {
        piVar5 = (int *)FUN_0044f6e0((int)FUN_0046049c);
        piVar5 = (int *)FUN_00403010(piVar5,(int)FUN_0046049c);
        (**(code **)(*piVar5 + 0xe0))();
      }
    }
  }
  *in_FS_OFFSET = uStack_6c;
  puStack_64 = &UNK_00469ada;
  puStack_68 = (undefined *)0x469ad2;
  FUN_00403a3c(&iStack_44);
  return;
}


