
/* ==== TGameIni.vmt_000 @ 0044bc40 ==== 
 * signature: undefined TGameIni.vmt_000(void)
 * body: 0044bc40-0044bf59;0044bf71-0044bf88;0044bfac-0044bfc1;0044bfd5-0044bffc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGameIni_vmt_000(int param_1,int *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  int *extraout_EDX;
  int *piVar4;
  int extraout_EDX_00;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_a0;
  code *pcStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  code *pcStack_90;
  undefined1 *puStack_8c;
  undefined *puStack_80;
  code *pcStack_7c;
  undefined *puStack_78;
  char *pcStack_74;
  undefined4 uStack_70;
  code *pcStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  int iStack_34;
  undefined1 uStack_30;
  int iStack_2c;
  byte *pbStack_28;
  uint uStack_24;
  int *piStack_20;
  int *piStack_1c;
  int aiStack_18 [3];
  int *piStack_c;
  int iStack_8;
  
  puStack_44 = &stack0xfffffffc;
  pbStack_28 = (byte *)0x0;
  iStack_2c = 0;
  aiStack_18[1] = 0;
  aiStack_18[0] = 0;
  pcStack_48 = thunk_FUN_004034e0;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  uStack_50 = 0;
  uStack_54 = 0x44bc7f;
  piStack_c = param_2;
  iStack_8 = param_1;
  uVar2 = (**(code **)(*param_2 + 8))(param_2,"ETAPPE","ETAPPE");
  *(undefined4 *)(iStack_8 + 4) = uVar2;
  uStack_54 = 0;
  uStack_58 = 0x44bc99;
  uVar2 = (**(code **)(*piStack_c + 8))(piStack_c,"PLAYER","DAMAGE");
  *(undefined4 *)(iStack_8 + 8) = uVar2;
  uStack_58 = 0;
  uStack_5c = 0x44bcb3;
  uVar2 = (**(code **)(*piStack_c + 8))(piStack_c,"PLAYER","MONEY");
  *(undefined4 *)(iStack_8 + 0xc) = uVar2;
  uStack_5c = 0;
  uStack_60 = 0x44bccd;
  uVar2 = (**(code **)(*piStack_c + 8))(piStack_c,"PLAYER","CHECKPOINT_MONEY");
  *(undefined4 *)(iStack_8 + 0x24) = uVar2;
  uStack_60 = 0;
  uStack_64 = 0x44bce7;
  uVar2 = (**(code **)(*piStack_c + 8))(piStack_c,"PLAYER","RADARBONUS");
  *(undefined4 *)(iStack_8 + 0x28) = uVar2;
  uStack_64 = 0;
  uStack_68 = 0x44bd01;
  uVar1 = (**(code **)(*piStack_c + 0x10))(piStack_c,"PLAYER","FINISHED");
  *(undefined1 *)(iStack_8 + 0x10) = uVar1;
  uStack_68 = 0;
  pcStack_6c = (code *)0x44bd1b;
  uVar2 = (**(code **)(*piStack_c + 8))(piStack_c,"PLAYER","TRACKTIME");
  *(undefined4 *)(iStack_8 + 0x14) = uVar2;
  pcStack_6c = (code *)0x0;
  uStack_70 = 0x44bd35;
  uVar2 = (**(code **)(*piStack_c + 8))(piStack_c,"PLAYER","POSITION");
  *(undefined4 *)(iStack_8 + 0x18) = uVar2;
  uStack_70 = 0;
  pcStack_74 = (char *)0x44bd4f;
  uVar2 = (**(code **)(*piStack_c + 8))(piStack_c,"PLAYER","LAPCOUNT");
  *(undefined4 *)(iStack_8 + 0x20) = uVar2;
  pcStack_74 = (char *)0x0;
  puStack_78 = (undefined *)0x44bd69;
  uVar2 = (**(code **)(*piStack_c + 8))(piStack_c,"RACERS","COUNT");
  *(undefined4 *)(iStack_8 + 0x2c) = uVar2;
  uVar3 = *(int *)(iStack_8 + 0x20) - 1;
  if (SBORROW4(*(int *)(iStack_8 + 0x20),1)) {
    puStack_78 = (undefined *)0x44bd7f;
    uVar3 = thunk_FUN_00402738(uVar3);
  }
  if (-1 < (int)uVar3) {
    uVar3 = uVar3 + 1;
    aiStack_18[2] = 0;
    uStack_24 = uVar3;
    do {
      puStack_78 = &DAT_0044c0f4;
      piVar4 = &iStack_2c;
      iVar5 = aiStack_18[2] + 1;
      if (SCARRY4(aiStack_18[2],1)) {
        pcStack_7c = (code *)0x44bda7;
        thunk_FUN_00402738(uVar3);
        piVar4 = extraout_EDX;
      }
      pcStack_7c = (code *)0x44bdae;
      FUN_00407bd8(iVar5,piVar4);
      pcStack_7c = (code *)iStack_2c;
      pcStack_74 = "_TIME";
      FUN_00403d78((int *)&pbStack_28,3);
      uVar3 = FUN_004472b8(piStack_c,"PLAYER",pbStack_28);
      if ((char)uVar3 != '\0') {
        puStack_8c = (undefined1 *)0x44bde8;
        FUN_00407bd8(iVar5,&iStack_2c);
        puStack_8c = (undefined1 *)iStack_2c;
        pcStack_90 = (code *)0x44c104;
        uStack_94 = 0x44bdfd;
        FUN_00403d78((int *)&pbStack_28,3);
        uStack_94 = 0x44be0d;
        uVar2 = (**(code **)(*piStack_c + 8))(piStack_c,"PLAYER",pbStack_28);
        puStack_78 = (undefined *)0x44be1a;
        uVar3 = FUN_004486f0(*(int *)(iStack_8 + 0x1c),uVar2);
      }
      aiStack_18[2] = aiStack_18[2] + 1;
      uStack_24 = uStack_24 - 1;
    } while (uStack_24 != 0);
  }
  uVar3 = *(int *)(iStack_8 + 0x2c) - 1;
  if (SBORROW4(*(int *)(iStack_8 + 0x2c),1)) {
    puStack_78 = (undefined *)0x44be36;
    uVar3 = thunk_FUN_00402738(uVar3);
  }
  if (-1 < (int)uVar3) {
    uStack_24 = uVar3 + 1;
    aiStack_18[2] = 0;
    puStack_78 = (undefined *)0x44be54;
    FUN_00407bd8(0,aiStack_18);
    puStack_78 = (undefined *)0x44be60;
    piStack_20 = (int *)FUN_00402e50((int *)&PTR_TPersistent_vmt_000_0040de50,'\x01',extraout_ECX);
    pcStack_7c = thunk_FUN_004034e0;
    puStack_80 = (undefined *)*in_FS_OFFSET;
    *in_FS_OFFSET = &puStack_80;
    piVar4 = aiStack_18 + 1;
    puStack_8c = (undefined1 *)0x44be89;
    puStack_78 = &stack0xfffffffc;
    FUN_0044b48c(piStack_c,"RACERS",aiStack_18[0],piVar4,piStack_20);
    pcStack_90 = thunk_FUN_004032d8;
    uStack_94 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_94;
    puStack_98 = (undefined1 *)0x44bea1;
    puStack_8c = &stack0xfffffffc;
    piStack_1c = (int *)FUN_004026ac(0xc);
    pcStack_9c = thunk_FUN_004032d8;
    uStack_a0 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_a0;
    puStack_98 = &stack0xfffffffc;
    (**(code **)(*piStack_20 + 0xc))(piStack_20,0,&pbStack_28);
    uVar3 = FUN_00407c48(pbStack_28);
    iVar5 = 5 - uVar3;
    if (SBORROW4(5,uVar3)) {
      thunk_FUN_00402738(uVar3);
      iVar5 = extraout_EDX_00;
    }
    *piStack_1c = iVar5;
    iVar5 = *piStack_1c;
    if ((iVar5 < 0) || (5 < iVar5)) {
      uStack_30 = 0;
      iStack_34 = iVar5;
      FUN_0040886c((byte *)"racer index out of bounds: %d",&iStack_34,0,(int *)&pbStack_28);
      FUN_00403a20(pbStack_28);
    }
    (**(code **)(*piStack_20 + 0xc))(piStack_20,1,&pbStack_28);
    iVar5 = FUN_00407c48(pbStack_28);
    piStack_1c[1] = iVar5;
    (**(code **)(*piStack_20 + 0xc))(piStack_20,2,&pbStack_28);
    iVar5 = FUN_00407c48(pbStack_28);
    piStack_1c[2] = iVar5;
    *in_FS_OFFSET = uStack_a0;
    puStack_98 = (undefined1 *)0x44bf7f;
    FUN_0040f010(*(undefined4 **)(iStack_8 + 0x30),piStack_1c);
    *in_FS_OFFSET = uStack_94;
    *in_FS_OFFSET = piVar4;
    puStack_80 = &DAT_0044bfc9;
    FUN_00402e80(piStack_20);
    return;
  }
  *in_FS_OFFSET = pcStack_74;
  pcStack_6c = FUN_0044c004;
  uStack_70 = 0x44bfef;
  FUN_00403a60(&iStack_2c,2);
  uStack_70 = 0x44bffc;
  FUN_00403a60(aiStack_18,2);
  return;
}


