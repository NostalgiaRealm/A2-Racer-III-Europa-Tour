
/* ==== FUN_00469b5c @ 00469b5c ==== 
 * signature: undefined FUN_00469b5c(void)
 * body: 00469b5c-00469ede
 */

void FUN_00469b5c(int param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar9;
  undefined4 extraout_EDX_01;
  undefined4 unaff_EBX;
  int iVar10;
  undefined4 *in_FS_OFFSET;
  bool bVar11;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined1 *puStack_54;
  undefined4 uStack_44;
  undefined1 uStack_40;
  uint *puStack_3c;
  byte abStack_38 [36];
  int iStack_14;
  char cStack_f;
  undefined2 uStack_e;
  int *piStack_c;
  int iStack_8;
  
  puVar2 = PTR_DAT_004750ac;
  puStack_54 = &stack0xfffffffc;
  puStack_3c = (uint *)0x0;
  puStack_58 = &UNK_00469edf;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  iStack_8 = param_1;
  FUN_0046ac8c(param_1);
  *PTR_DAT_00474ce0 = 1;
  *(undefined4 *)(iStack_8 + 0x2d8) = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
  uVar1 = *(undefined1 *)(*(int *)(*(int *)puVar2 + 0x50) + 5);
  *(undefined1 *)(iStack_8 + 0x2dc) = uVar1;
  iVar4 = FUN_0044d4f4(*(int *)PTR_DAT_00474d70,CONCAT31((int3)((uint)unaff_EBX >> 8),uVar1));
  iStack_14 = FUN_0044d3a4(iVar4,*(int *)(iStack_8 + 0x2d8));
  FUN_0046bd60(*(int *)(*(int *)puVar2 + 0x50),
               *(int *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x114) + 0x20));
  FUN_0046d2a4(*(int *)puVar2,abStack_38);
  bVar11 = abStack_38[0] + 1 == 0;
  FUN_00402b18((int *)abStack_38,(int *)"\ndebugger23",abStack_38[0] + 1);
  uVar6 = extraout_ECX;
  uVar9 = extraout_EDX;
  if (bVar11) {
    uStack_44 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
    uStack_40 = 0;
    FUN_0040886c((byte *)"lapcount = %d",&uStack_44,0,(int *)&puStack_3c);
    FUN_004468d4(puStack_3c);
    uVar6 = extraout_ECX_00;
    uVar9 = extraout_EDX_00;
  }
  if (*(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc) == 0) {
    piVar5 = (int *)FUN_0044f6e0(0x45d844);
    piVar5 = (int *)FUN_00403010(piVar5,0x45d844);
    (**(code **)(*piVar5 + 0xe0))();
  }
  else {
    FUN_004486fc(*(int *)(*(int *)(*(int *)puVar2 + 0x54) + 0x34),uVar9,uVar6);
    iVar4 = *(int *)(*(uint *)(*(int *)puVar2 + 0x50) + 0xc);
    if (SBORROW4(iVar4,1)) {
      thunk_FUN_00402738(*(uint *)(*(int *)puVar2 + 0x50));
    }
    if (-1 < iVar4 + -1) {
      iVar10 = 0;
      do {
        uVar6 = FUN_0044bc34(*(undefined4 *)(*(int *)PTR_DAT_00474d78 + 0x114),iVar10);
        FUN_004486f0(*(int *)(*(int *)(*(int *)puVar2 + 0x54) + 0x34),uVar6);
        iVar10 = iVar10 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    FUN_0044872c(*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x54) + 0x34),1);
    iVar4 = FUN_0044870c(*(int *)(*(int *)(*(int *)puVar2 + 0x54) + 0x34));
    if (0 < iVar4) {
      iVar4 = FUN_0046c0a8(*(int *)(*(int *)puVar2 + 0x54),0);
      iVar10 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                            CONCAT31((int3)((uint)extraout_EDX_01 >> 8),
                                     *(undefined1 *)(iStack_8 + 0x2dc)));
      iVar10 = FUN_004707d8(iVar10,*(int *)(iStack_8 + 0x2d8));
      if (iVar4 < iVar10) {
        FUN_0046c020(*(undefined4 *)(*(int *)puVar2 + 0x54),*(undefined4 *)(iStack_8 + 0x2d8),1);
      }
    }
    FUN_0044d134(iStack_14);
    iVar4 = FUN_0046b628(*(int *)(*(int *)puVar2 + 0x3c));
    if (*(char *)(iVar4 + 0xe) != '\a') {
      iVar4 = *(int *)(*(uint *)(*(int *)puVar2 + 0x50) + 0xc);
      if (SBORROW4(iVar4,1)) {
        thunk_FUN_00402738(*(uint *)(*(int *)puVar2 + 0x50));
      }
      if (-1 < iVar4 + -1) {
        iVar10 = 0;
        do {
          piStack_c = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0044cdb0,'\x01');
          iVar7 = FUN_0046c0a8(*(int *)(*(int *)puVar2 + 0x54),iVar10);
          piStack_c[10] = iVar7;
          FUN_0046d2a4(*(int *)puVar2,abStack_38);
          FUN_00402a64((byte *)(piStack_c + 1),abStack_38,0x20);
          uStack_e = CONCAT11(*(undefined1 *)(*(int *)(*(int *)puVar2 + 0x50) + 4),
                              *(undefined1 *)(*(int *)(*(int *)puVar2 + 0x50) + 5));
          *(undefined2 *)((int)piStack_c + 0x25) = uStack_e;
          *(undefined1 *)(piStack_c + 0xb) = 1;
          FUN_00448030(*(int *)(iStack_14 + 4),piStack_c);
          iVar10 = iVar10 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      FUN_00448320(*(int *)(iStack_14 + 4),0x4691e8);
      FUN_004480b8(*(undefined4 *)(iStack_14 + 4),3);
      FUN_004480b8(*(undefined4 *)(iStack_14 + 8),3);
    }
    cStack_f = '\x01';
    uVar8 = FUN_00470e7c(*(int *)PTR_DAT_00474fb0);
    if (SBORROW4(uVar8,1)) {
      thunk_FUN_00402738(uVar8);
    }
    if (-1 < (int)(uVar8 - 1)) {
      iVar4 = 0;
      do {
        cVar3 = FUN_0046beec(*(int *)(*(int *)puVar2 + 0x54),iVar4);
        if (cVar3 == '\0') {
          cStack_f = '\0';
        }
        iVar4 = iVar4 + 1;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    if (cStack_f != '\0') {
      iVar4 = FUN_0044870c(*(int *)(*(int *)(*(int *)puVar2 + 0x54) + 0x34));
      if (0 < iVar4) {
        uVar6 = FUN_0046bec8(*(uint *)(*(int *)puVar2 + 0x54),0,
                             CONCAT31((int3)((uint)extraout_ECX_01 >> 8),9));
        if ((char)uVar6 == '\0') {
          piVar5 = (int *)FUN_0044f6e0((int)FUN_004609c0);
          piVar5 = (int *)FUN_00403010(piVar5,(int)FUN_004609c0);
          (**(code **)(*piVar5 + 0xe0))();
          goto LAB_00469ec9;
        }
      }
    }
    uVar6 = FUN_0044d224(iStack_14);
    if ((char)uVar6 != '\0') {
      iVar4 = FUN_0044870c(*(int *)(*(int *)(*(int *)puVar2 + 0x54) + 0x34));
      if (0 < iVar4) {
        piVar5 = (int *)FUN_0044f6e0((int)FUN_0046049c);
        piVar5 = (int *)FUN_00403010(piVar5,(int)FUN_0046049c);
        (**(code **)(*piVar5 + 0xe0))();
        goto LAB_00469ec9;
      }
    }
    piVar5 = (int *)FUN_0044f6e0(0x45e728);
    piVar5 = (int *)FUN_00403010(piVar5,0x45e728);
    (**(code **)(*piVar5 + 0xe0))();
  }
LAB_00469ec9:
  *in_FS_OFFSET = uStack_5c;
  puStack_54 = &UNK_00469ee6;
  puStack_58 = (undefined *)0x469ede;
  FUN_00403a3c((int *)&puStack_3c);
  return;
}


