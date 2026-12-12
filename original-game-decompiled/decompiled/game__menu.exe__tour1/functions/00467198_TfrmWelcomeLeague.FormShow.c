
/* ==== TfrmWelcomeLeague.FormShow @ 00467198 ==== 
 * signature: undefined TfrmWelcomeLeague.FormShow(void)
 * body: 00467198-00467445
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmWelcomeLeague_FormShow(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int extraout_EDX;
  undefined4 unaff_EBX;
  int *in_FS_OFFSET;
  int iStack_3c;
  undefined *puStack_38;
  undefined1 *puStack_34;
  int iStack_24;
  undefined4 uStack_20;
  uint *puStack_1c;
  int aiStack_18 [5];
  
  puStack_34 = &stack0xfffffffc;
  aiStack_18[4] = 0;
  aiStack_18[3] = 0;
  aiStack_18[2] = 0;
  aiStack_18[1] = 0;
  aiStack_18[0] = 0;
  puStack_1c = (uint *)0x0;
  uStack_20 = 0;
  iStack_24 = 0;
  puStack_38 = &UNK_00467446;
  iStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_3c;
  TGameMenuScreen_FormShow();
  iVar2 = *(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x40) + 0xc);
  if (0x14 < iVar2) {
    iVar2 = 0x14;
  }
  FUN_0044e6b8(*(int *)PTR_DAT_00474d78,iVar2,
               *(char *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x40) + 0x15));
  bVar1 = *(byte *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x48) + 4);
  iVar2 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                       CONCAT31((int3)((uint)unaff_EBX >> 8),bVar1));
  iVar2 = FUN_00448198(*(int *)(iVar2 + 0x18));
  if (iVar2 < 1) {
    *(uint *)(param_1 + 0x2f4) = (uint)bVar1;
  }
  else {
    uVar3 = bVar1 + 1;
    if (SCARRY4((uint)bVar1,1)) {
      uVar3 = thunk_FUN_00402738(uVar3);
    }
    *(uint *)(param_1 + 0x2f4) = uVar3;
  }
  piVar4 = aiStack_18 + 4;
  iVar2 = *(int *)(param_1 + 0x2f4);
  iVar5 = iVar2 + 0x41;
  if (SCARRY4(iVar2,0x41)) {
    piVar4 = (int *)thunk_FUN_00402738((uint)piVar4);
    iVar5 = extraout_EDX;
  }
  FUN_00403be0(piVar4,iVar5);
  if (iVar2 == 0) {
    FUN_0044e454(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)PTR_DAT_00474d78 + 0xf4),0xffffffff);
    FUN_00403ad4(aiStack_18 + 3,*(int *)(PTR_DAT_00474f60 + 0xbc));
    FUN_00403ad4(aiStack_18 + 2,*(int *)(PTR_DAT_00474f60 + 0xc0));
    FUN_00403ad4(aiStack_18 + 1,*(int *)(PTR_DAT_00474f60 + 0xc4));
    FUN_00403ad4(aiStack_18,*(int *)(PTR_DAT_00474f60 + 200));
  }
  else if (iVar2 == 1) {
    FUN_0044e454(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)PTR_DAT_00474d78 + 0xf8),0xffffffff);
    FUN_00403ad4(aiStack_18 + 3,*(int *)(PTR_DAT_00474f60 + 0xcc));
    FUN_00403ad4(aiStack_18 + 2,*(int *)(PTR_DAT_00474f60 + 0xd0));
    FUN_00403ad4(aiStack_18 + 1,*(int *)(PTR_DAT_00474f60 + 0xd4));
    FUN_00403ad4(aiStack_18,*(int *)(PTR_DAT_00474f60 + 0xd8));
  }
  else if (iVar2 == 2) {
    FUN_0044e454(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)PTR_DAT_00474d78 + 0xfc),0xffffffff);
    FUN_00403ad4(aiStack_18 + 3,*(int *)(PTR_DAT_00474f60 + 0xdc));
    FUN_00403ad4(aiStack_18 + 2,*(int *)(PTR_DAT_00474f60 + 0xe0));
    FUN_00403ad4(aiStack_18 + 1,*(int *)(PTR_DAT_00474f60 + 0xe4));
    FUN_00403ad4(aiStack_18,*(int *)(PTR_DAT_00474f60 + 0xe8));
  }
  iVar2 = aiStack_18[0];
  FUN_00403d78((int *)&puStack_1c,7);
  TLabel_set_Caption(*(int *)(param_1 + 0x2f0),puStack_1c);
  iStack_24 = aiStack_18[4];
  uStack_20 = CONCAT31(uStack_20._1_3_,0xb);
  FUN_0040886c(*(byte **)(PTR_DAT_00474f60 + 0x18),&iStack_24,0,(int *)&puStack_1c);
  TLabel_set_Caption(*(int *)(param_1 + 0x2e8),puStack_1c);
  (**(code **)(**(int **)(param_1 + 0x2ec) + 0xb4))();
  *in_FS_OFFSET = iVar2;
  FUN_00403a60((int *)&puStack_1c,6);
  return;
}


