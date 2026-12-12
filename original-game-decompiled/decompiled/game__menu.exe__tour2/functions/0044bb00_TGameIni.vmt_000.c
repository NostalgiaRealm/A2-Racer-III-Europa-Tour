
/* ==== TGameIni.vmt_000 @ 0044bb00 ==== 
 * signature: undefined TGameIni.vmt_000(void)
 * body: 0044bb00-0044bdf7;0044be0f-0044be26;0044be4a-0044be5f;0044be73-0044be9a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGameIni_vmt_000(int param_1,int *param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_a0;
  code *pcStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  code *pcStack_90;
  undefined1 *puStack_8c;
  int *piVar5;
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
  int iStack_24;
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
  pcStack_48 = thunk_FUN_004034d0;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  uStack_50 = 0;
  uStack_54 = 0x44bb3f;
  piStack_c = param_2;
  iStack_8 = param_1;
  uVar3 = (**(code **)(*param_2 + 8))(param_2,"ETAPPE","ETAPPE");
  *(undefined4 *)(iStack_8 + 4) = uVar3;
  uStack_54 = 0;
  uStack_58 = 0x44bb59;
  uVar3 = (**(code **)(*piStack_c + 8))(piStack_c,"PLAYER","DAMAGE");
  *(undefined4 *)(iStack_8 + 8) = uVar3;
  uStack_58 = 0;
  uStack_5c = 0x44bb73;
  uVar3 = (**(code **)(*piStack_c + 8))(piStack_c,"PLAYER","MONEY");
  *(undefined4 *)(iStack_8 + 0xc) = uVar3;
  uStack_5c = 0;
  uStack_60 = 0x44bb8d;
  uVar3 = (**(code **)(*piStack_c + 8))(piStack_c,"PLAYER","CHECKPOINT_MONEY");
  *(undefined4 *)(iStack_8 + 0x24) = uVar3;
  uStack_60 = 0;
  uStack_64 = 0x44bba7;
  uVar3 = (**(code **)(*piStack_c + 8))(piStack_c,"PLAYER","RADARBONUS");
  *(undefined4 *)(iStack_8 + 0x28) = uVar3;
  uStack_64 = 0;
  uStack_68 = 0x44bbc1;
  uVar1 = (**(code **)(*piStack_c + 0x10))(piStack_c,"PLAYER","FINISHED");
  *(undefined1 *)(iStack_8 + 0x10) = uVar1;
  uStack_68 = 0;
  pcStack_6c = (code *)0x44bbdb;
  uVar3 = (**(code **)(*piStack_c + 8))(piStack_c,"PLAYER","TRACKTIME");
  *(undefined4 *)(iStack_8 + 0x14) = uVar3;
  pcStack_6c = (code *)0x0;
  uStack_70 = 0x44bbf5;
  uVar3 = (**(code **)(*piStack_c + 8))(piStack_c,"PLAYER","POSITION");
  *(undefined4 *)(iStack_8 + 0x18) = uVar3;
  uStack_70 = 0;
  pcStack_74 = (char *)0x44bc0f;
  uVar3 = (**(code **)(*piStack_c + 8))(piStack_c,"PLAYER","LAPCOUNT");
  *(undefined4 *)(iStack_8 + 0x20) = uVar3;
  pcStack_74 = (char *)0x0;
  puStack_78 = (undefined *)0x44bc29;
  uVar3 = (**(code **)(*piStack_c + 8))(piStack_c,"RACERS","COUNT");
  *(undefined4 *)(iStack_8 + 0x2c) = uVar3;
  if (-1 < *(int *)(iStack_8 + 0x20) + -1) {
    aiStack_18[2] = 0;
    iStack_24 = *(int *)(iStack_8 + 0x20);
    do {
      puStack_78 = &DAT_0044bf94;
      iVar4 = aiStack_18[2] + 1;
      pcStack_7c = (code *)0x44bc5c;
      FUN_00407bc8(iVar4,&iStack_2c);
      pcStack_7c = (code *)iStack_2c;
      pcStack_74 = "_TIME";
      FUN_00403d68((int *)&pbStack_28,3);
      cVar2 = FUN_004472a8(piStack_c,"PLAYER",pbStack_28);
      if (cVar2 != '\0') {
        puStack_8c = (undefined1 *)0x44bc96;
        FUN_00407bc8(iVar4,&iStack_2c);
        puStack_8c = (undefined1 *)iStack_2c;
        pcStack_90 = (code *)0x44bfa4;
        uStack_94 = 0x44bcab;
        FUN_00403d68((int *)&pbStack_28,3);
        uStack_94 = 0x44bcbb;
        uVar3 = (**(code **)(*piStack_c + 8))(piStack_c,"PLAYER",pbStack_28);
        puStack_78 = (undefined *)0x44bcc8;
        FUN_0044868c(*(int *)(iStack_8 + 0x1c),uVar3);
      }
      aiStack_18[2] = aiStack_18[2] + 1;
      iStack_24 = iStack_24 + -1;
    } while (iStack_24 != 0);
  }
  if (-1 < *(int *)(iStack_8 + 0x2c) + -1) {
    aiStack_18[2] = 0;
    puStack_78 = (undefined *)0x44bcf9;
    iStack_24 = *(int *)(iStack_8 + 0x2c);
    FUN_00407bc8(0,aiStack_18);
    puStack_78 = (undefined *)0x44bd05;
    piStack_20 = (int *)FUN_00402e40((int *)&PTR_TPersistent_vmt_000_0040de40,'\x01',extraout_ECX);
    pcStack_7c = thunk_FUN_004034d0;
    puStack_80 = (undefined *)*in_FS_OFFSET;
    *in_FS_OFFSET = &puStack_80;
    piVar5 = aiStack_18 + 1;
    puStack_8c = (undefined1 *)0x44bd2e;
    puStack_78 = &stack0xfffffffc;
    FUN_0044b378(piStack_c,"RACERS",aiStack_18[0],piVar5,piStack_20);
    pcStack_90 = thunk_FUN_004032c8;
    uStack_94 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_94;
    puStack_98 = (undefined1 *)0x44bd46;
    puStack_8c = &stack0xfffffffc;
    piStack_1c = (int *)FUN_004026ac(0xc);
    pcStack_9c = thunk_FUN_004032c8;
    uStack_a0 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_a0;
    puStack_98 = &stack0xfffffffc;
    (**(code **)(*piStack_20 + 0xc))(piStack_20,0,&pbStack_28);
    iVar4 = FUN_00407c38(pbStack_28);
    *piStack_1c = 5 - iVar4;
    iVar4 = *piStack_1c;
    if ((iVar4 < 0) || (5 < iVar4)) {
      uStack_30 = 0;
      iStack_34 = iVar4;
      FUN_0040885c("racer index out of bounds: %d",&iStack_34,0,&pbStack_28);
      FUN_00403a10(pbStack_28);
    }
    (**(code **)(*piStack_20 + 0xc))(piStack_20,1,&pbStack_28);
    iVar4 = FUN_00407c38(pbStack_28);
    piStack_1c[1] = iVar4;
    (**(code **)(*piStack_20 + 0xc))(piStack_20,2,&pbStack_28);
    iVar4 = FUN_00407c38(pbStack_28);
    piStack_1c[2] = iVar4;
    *in_FS_OFFSET = uStack_a0;
    puStack_98 = (undefined1 *)0x44be1d;
    FUN_0040f000(*(undefined4 **)(iStack_8 + 0x30),piStack_1c);
    *in_FS_OFFSET = uStack_94;
    *in_FS_OFFSET = piVar5;
    puStack_80 = &DAT_0044be67;
    FUN_00402e70(piStack_20);
    return;
  }
  *in_FS_OFFSET = pcStack_74;
  pcStack_6c = FUN_0044bea2;
  uStack_70 = 0x44be8d;
  FUN_00403a50(&iStack_2c,2);
  uStack_70 = 0x44be9a;
  FUN_00403a50(aiStack_18,2);
  return;
}


