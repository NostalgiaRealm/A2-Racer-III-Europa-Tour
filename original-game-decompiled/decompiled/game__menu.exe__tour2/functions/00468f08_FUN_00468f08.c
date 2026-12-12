
/* ==== FUN_00468f08 @ 00468f08 ==== 
 * signature: undefined FUN_00468f08(void)
 * body: 00468f08-0046926f
 */

void FUN_00468f08(int param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar8;
  undefined4 extraout_EDX_01;
  undefined4 unaff_EBX;
  int iVar9;
  undefined4 *in_FS_OFFSET;
  bool bVar10;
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
  
  puVar2 = PTR_DAT_004740ac;
  puStack_54 = &stack0xfffffffc;
  puStack_3c = (uint *)0x0;
  puStack_58 = &UNK_00469270;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  iStack_8 = param_1;
  FUN_00469fc8(param_1);
  *PTR_DAT_00473ce0 = 1;
  *(undefined4 *)(iStack_8 + 0x2d8) = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
  uVar1 = *(undefined1 *)(*(int *)(*(int *)puVar2 + 0x50) + 5);
  *(undefined1 *)(iStack_8 + 0x2dc) = uVar1;
  iVar4 = FUN_0044d330(*(int *)PTR_DAT_00473d70,CONCAT31((int3)((uint)unaff_EBX >> 8),uVar1));
  iStack_14 = FUN_0044d1ec(iVar4,*(int *)(iStack_8 + 0x2d8));
  FUN_0046b080(*(int *)(*(int *)puVar2 + 0x50),
               *(int *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114) + 0x20));
  FUN_0046c548(*(int *)puVar2,abStack_38);
  bVar10 = abStack_38[0] + 1 == 0;
  FUN_00402b18((int *)abStack_38,(int *)"\ndebugger23",abStack_38[0] + 1);
  uVar6 = extraout_ECX;
  uVar8 = extraout_EDX;
  if (bVar10) {
    uStack_44 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
    uStack_40 = 0;
    FUN_0040885c("lapcount = %d",&uStack_44,0,&puStack_3c);
    FUN_004468c4(puStack_3c);
    uVar6 = extraout_ECX_00;
    uVar8 = extraout_EDX_00;
  }
  if (*(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc) == 0) {
    piVar5 = (int *)FUN_0044f48c(0x45d0a8);
    piVar5 = (int *)FUN_00403000(piVar5,0x45d0a8);
    (**(code **)(*piVar5 + 0xe0))();
  }
  else {
    FUN_00448698(*(int *)(*(int *)(*(int *)puVar2 + 0x54) + 0x34),uVar8,uVar6);
    iVar4 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
    if (-1 < iVar4 + -1) {
      iVar9 = 0;
      do {
        uVar6 = FUN_0044baf4(*(int *)(*(int *)PTR_DAT_00473d78 + 0x114),iVar9);
        FUN_0044868c(*(int *)(*(int *)(*(int *)puVar2 + 0x54) + 0x34),uVar6);
        iVar9 = iVar9 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    FUN_004486bc(*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x54) + 0x34),1);
    iVar4 = FUN_004486a8(*(int *)(*(int *)(*(int *)puVar2 + 0x54) + 0x34));
    if (0 < iVar4) {
      iVar4 = FUN_0046b3b8(*(int *)(*(int *)puVar2 + 0x54),0);
      iVar9 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                           CONCAT31((int3)((uint)extraout_EDX_01 >> 8),
                                    *(undefined1 *)(iStack_8 + 0x2dc)));
      iVar9 = FUN_0046fa68(iVar9,*(int *)(iStack_8 + 0x2d8));
      if (iVar4 < iVar9) {
        FUN_0046b330(*(undefined4 *)(*(int *)puVar2 + 0x54),*(undefined4 *)(iStack_8 + 0x2d8),1);
      }
    }
    FUN_0044cfa0(iStack_14);
    iVar4 = FUN_0046a964(*(int *)(*(int *)puVar2 + 0x3c));
    if (*(char *)(iVar4 + 0xe) != '\a') {
      iVar4 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
      if (-1 < iVar4 + -1) {
        iVar9 = 0;
        do {
          piStack_c = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0044cc1c,'\x01');
          iVar7 = FUN_0046b3b8(*(int *)(*(int *)puVar2 + 0x54),iVar9);
          piStack_c[10] = iVar7;
          FUN_0046c548(*(int *)puVar2,abStack_38);
          FUN_00402a64((byte *)(piStack_c + 1),abStack_38,0x20);
          uStack_e = CONCAT11(*(undefined1 *)(*(int *)(*(int *)puVar2 + 0x50) + 4),
                              *(undefined1 *)(*(int *)(*(int *)puVar2 + 0x50) + 5));
          *(undefined2 *)((int)piStack_c + 0x25) = uStack_e;
          *(undefined1 *)(piStack_c + 0xb) = 1;
          FUN_00447ff4(*(int *)(iStack_14 + 4),piStack_c);
          iVar9 = iVar9 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      FUN_004482d4(*(int *)(iStack_14 + 4),0x4685d0);
      FUN_0044807c(*(int *)(iStack_14 + 4),3);
      FUN_0044807c(*(int *)(iStack_14 + 8),3);
    }
    cStack_f = '\x01';
    iVar4 = FUN_0047010c(*(int *)PTR_DAT_00473fb0);
    if (-1 < iVar4 + -1) {
      iVar9 = 0;
      do {
        cVar3 = FUN_0046b208(*(int *)(*(int *)puVar2 + 0x54),iVar9);
        if (cVar3 == '\0') {
          cStack_f = '\0';
        }
        iVar9 = iVar9 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (cStack_f != '\0') {
      iVar4 = FUN_004486a8(*(int *)(*(int *)(*(int *)puVar2 + 0x54) + 0x34));
      if (0 < iVar4) {
        uVar6 = FUN_0046b1e8(*(int *)(*(int *)puVar2 + 0x54),0,
                             CONCAT31((int3)((uint)extraout_ECX_01 >> 8),9));
        if ((char)uVar6 == '\0') {
          piVar5 = (int *)FUN_0044f48c((int)FUN_004600e4);
          piVar5 = (int *)FUN_00403000(piVar5,(int)FUN_004600e4);
          (**(code **)(*piVar5 + 0xe0))();
          goto LAB_0046925a;
        }
      }
    }
    uVar6 = FUN_0044d07c(iStack_14);
    if ((char)uVar6 != '\0') {
      iVar4 = FUN_004486a8(*(int *)(*(int *)(*(int *)puVar2 + 0x54) + 0x34));
      if (0 < iVar4) {
        piVar5 = (int *)FUN_0044f48c((int)&PTR_TWinControl_vmt_000_0045fbd8);
        piVar5 = (int *)FUN_00403000(piVar5,(int)&PTR_TWinControl_vmt_000_0045fbd8);
        (**(code **)(*piVar5 + 0xe0))();
        goto LAB_0046925a;
      }
    }
    piVar5 = (int *)FUN_0044f48c(0x45df44);
    piVar5 = (int *)FUN_00403000(piVar5,0x45df44);
    (**(code **)(*piVar5 + 0xe0))();
  }
LAB_0046925a:
  *in_FS_OFFSET = uStack_5c;
  puStack_54 = &UNK_00469277;
  puStack_58 = (undefined *)0x46926f;
  FUN_00403a2c((int *)&puStack_3c);
  return;
}


