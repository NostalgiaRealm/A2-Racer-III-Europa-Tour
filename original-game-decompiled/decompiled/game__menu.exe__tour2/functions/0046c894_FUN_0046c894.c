
/* ==== FUN_0046c894 @ 0046c894 ==== 
 * signature: undefined FUN_0046c894(void)
 * body: 0046c894-0046cf82;0046d0b1-0046d0c6
 */

void FUN_0046c894(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint uVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  undefined4 *puStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_24 = &stack0xfffffffc;
  puStack_14 = (undefined4 *)0x0;
  puStack_28 = &UNK_0046d0c7;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  iStack_8 = param_1;
  if (*(int *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x118) + 8) != 0x28) {
    *in_FS_OFFSET = uStack_2c;
    puStack_24 = &UNK_0046d0ce;
    puStack_28 = (undefined *)0x46d0c6;
    FUN_00403a2c((int *)&puStack_14);
    return;
  }
  puStack_30 = (undefined1 *)0x46c8e4;
  FUN_00403cf4((int *)&puStack_14,*(undefined4 **)(*(int *)PTR_DAT_00473d78 + 0x110),
               (undefined4 *)"Game.ini");
  puStack_30 = (undefined1 *)0x46c8f3;
  piStack_c = FUN_00446c1c((int *)&PTR_TIniFile_vmt_000_00446bc0,'\x01',puStack_14);
  puStack_34 = &UNK_0046cf83;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  uVar3 = FUN_0046c544(iStack_8);
  (**(code **)(*piStack_c + 0xc))(piStack_c,"PLAYER","MONEY",uVar3);
  (**(code **)(*piStack_c + 0x14))
            (piStack_c,"OPTIONS","POLICE",
             CONCAT31((int3)((uint)*(int *)(iStack_8 + 0x40) >> 8),
                      *(undefined1 *)(*(int *)(iStack_8 + 0x40) + 0x16)));
  iVar4 = *(int *)(*(int *)(iStack_8 + 0x44) + 0x20);
  if (iVar4 == 4) {
    iVar4 = 3;
  }
  (**(code **)(*piStack_c + 0xc))(piStack_c,"INPUT","DEVICE",iVar4);
  (**(code **)(*piStack_c + 0xc))
            (piStack_c,"INPUT",&UNK_0046d154,*(undefined4 *)(*(int *)(iStack_8 + 0x44) + 0xc));
  (**(code **)(*piStack_c + 0xc))
            (piStack_c,"INPUT","RIGHT",*(undefined4 *)(*(int *)(iStack_8 + 0x44) + 0x10));
  (**(code **)(*piStack_c + 0xc))
            (piStack_c,"INPUT",&UNK_0046d174,*(undefined4 *)(*(int *)(iStack_8 + 0x44) + 4));
  (**(code **)(*piStack_c + 0xc))
            (piStack_c,"INPUT",&UNK_0046d180,*(undefined4 *)(*(int *)(iStack_8 + 0x44) + 8));
  (**(code **)(*piStack_c + 0xc))
            (piStack_c,"INPUT",&UNK_0046d190,*(undefined4 *)(*(int *)(iStack_8 + 0x44) + 0x14));
  (**(code **)(*piStack_c + 0xc))
            (piStack_c,"INPUT",&UNK_0046d1a0,*(undefined4 *)(*(int *)(iStack_8 + 0x44) + 0x18));
  (**(code **)(*piStack_c + 0xc))
            (piStack_c,"INPUT",&UNK_0046d1b0,*(undefined4 *)(*(int *)(iStack_8 + 0x44) + 0x1c));
  uVar3 = *(undefined4 *)(*(int *)(iStack_8 + 0x44) + 0x24);
  iVar4 = *piStack_c;
  (**(code **)(iVar4 + 0xc))(piStack_c,"INPUT","SENSITIVITY");
  iVar5 = *(int *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x118) + 0xc);
  if (iVar5 == 0) {
    (**(code **)(*piStack_c + 0x14))
              (piStack_c,"OPTIONS","INVULNERABLE",
               CONCAT31((int3)((uint)*(int *)(iStack_8 + 0x40) >> 8),
                        *(undefined1 *)(*(int *)(iStack_8 + 0x40) + 0x19)) ^ 1);
    (**(code **)(*piStack_c + 0xc))
              (piStack_c,"PLAYER",&UNK_0046d1ec,*(undefined1 *)(*(int *)(iStack_8 + 0x4c) + 4));
    (**(code **)(*piStack_c + 0xc))(piStack_c,"PLAYER","DAMAGE",0);
    (**(code **)(*piStack_c + 0x14))
              (piStack_c,"OPTIONS","TRAFFIC",
               CONCAT31((int3)((uint)*(int *)(iStack_8 + 0x40) >> 8),
                        *(undefined1 *)(*(int *)(iStack_8 + 0x40) + 0x1a)));
    (**(code **)(*piStack_c + 0x14))(piStack_c,"PLAYER","MOTOR",1);
    (**(code **)(*piStack_c + 0x14))(piStack_c,"PLAYER","BANDEN",1);
    (**(code **)(*piStack_c + 0x14))(piStack_c,"PLAYER",&UNK_0046d238,1);
    (**(code **)(*piStack_c + 0x14))(piStack_c,"PLAYER",&UNK_0046d244,1);
    (**(code **)(*piStack_c + 0x14))(piStack_c,"PLAYER","VERSNELLINGSBAK",1);
    (**(code **)(*piStack_c + 0xc))
              (piStack_c,"OPTIONS",&UNK_0046d26c,*(undefined4 *)(*(int *)(iStack_8 + 0x4c) + 0xc));
    iVar4 = FUN_004700b8(*(int *)PTR_DAT_00473fb0,*(int *)(*(int *)(iStack_8 + 0x4c) + 8));
    (**(code **)(*piStack_c + 0xc))(piStack_c,"ETAPPE","ETAPPE",*(undefined4 *)(iVar4 + 0x28));
    (**(code **)(*piStack_c + 0xc))
              (piStack_c,"LEAGUE","LEAGUE",*(undefined1 *)(*(int *)(iStack_8 + 0x4c) + 5));
    (**(code **)(*piStack_c + 0x14))(piStack_c,"OPTIONS","OPPONENTS",1);
    (**(code **)(*piStack_c + 0xc))(piStack_c,"PLAYER","POSITION",4);
  }
  else if (iVar5 == 1) {
    (**(code **)(*piStack_c + 0x14))
              (piStack_c,"OPTIONS","INVULNERABLE",
               CONCAT31((int3)((uint)*(int *)(iStack_8 + 0x40) >> 8),
                        *(undefined1 *)(*(int *)(iStack_8 + 0x40) + 0x19)) ^ 1);
    (**(code **)(*piStack_c + 0xc))
              (piStack_c,"PLAYER",&UNK_0046d1ec,*(undefined1 *)(*(int *)(iStack_8 + 0x50) + 4));
    (**(code **)(*piStack_c + 0xc))(piStack_c,"PLAYER","DAMAGE",0);
    (**(code **)(*piStack_c + 0x14))(piStack_c,"OPTIONS","TRAFFIC",0);
    (**(code **)(*piStack_c + 0x14))(piStack_c,"OPTIONS","OPPONENTS",0);
    (**(code **)(*piStack_c + 0x14))(piStack_c,"PLAYER","MOTOR",1);
    (**(code **)(*piStack_c + 0x14))(piStack_c,"PLAYER","BANDEN",1);
    (**(code **)(*piStack_c + 0x14))(piStack_c,"PLAYER",&UNK_0046d238,1);
    (**(code **)(*piStack_c + 0x14))(piStack_c,"PLAYER",&UNK_0046d244,1);
    (**(code **)(*piStack_c + 0x14))(piStack_c,"PLAYER","VERSNELLINGSBAK",1);
    (**(code **)(*piStack_c + 0xc))(piStack_c,"OPTIONS",&UNK_0046d26c,999);
    iVar4 = FUN_004700b8(*(int *)PTR_DAT_00473fb0,*(int *)(*(int *)(iStack_8 + 0x50) + 8));
    (**(code **)(*piStack_c + 0xc))(piStack_c,"ETAPPE","ETAPPE",*(undefined4 *)(iVar4 + 0x28));
    (**(code **)(*piStack_c + 0xc))
              (piStack_c,"LEAGUE","LEAGUE",*(undefined1 *)(*(int *)(iStack_8 + 0x50) + 5));
    (**(code **)(*piStack_c + 0x14))(piStack_c,"OPTIONS","POLICE",0);
  }
  else if (iVar5 == 2) {
    uVar1 = *(undefined1 *)(*(int *)(iStack_8 + 0x48) + 4);
    uVar7 = CONCAT31((int3)((uint)iVar4 >> 8),uVar1);
    iVar4 = FUN_0046bf1c(*(int *)(iStack_8 + 0x48),uVar7);
    iVar4 = *(int *)(iVar4 + 8);
    iVar5 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),uVar7);
    iVar5 = FUN_0044814c(*(int *)(iVar5 + 0x1c));
    if (iVar5 < 1) {
      iStack_10 = 6;
    }
    else {
      iVar5 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),uVar7);
      iStack_10 = FUN_0046bb9c(iVar5);
    }
    (**(code **)(*piStack_c + 0x14))(piStack_c,"OPTIONS","INVULNERABLE",0);
    iVar5 = FUN_0046a964(*(int *)(iStack_8 + 0x3c));
    (**(code **)(*piStack_c + 0xc))(piStack_c,"PLAYER",&UNK_0046d1ec,*(undefined1 *)(iVar5 + 0xe));
    iVar5 = FUN_0046a964(*(int *)(iStack_8 + 0x3c));
    (**(code **)(*piStack_c + 0xc))(piStack_c,"PLAYER","DAMAGE",*(undefined4 *)(iVar5 + 4));
    (**(code **)(*piStack_c + 0x14))(piStack_c,"OPTIONS","TRAFFIC",1);
    iVar5 = FUN_0046a964(*(int *)(iStack_8 + 0x3c));
    uVar2 = FUN_0046a7b4(iVar5,0);
    (**(code **)(*piStack_c + 0x14))(piStack_c,"PLAYER","MOTOR",uVar2);
    iVar5 = FUN_0046a964(*(int *)(iStack_8 + 0x3c));
    uVar2 = FUN_0046a7b4(iVar5,CONCAT31((int3)((uint)extraout_EDX >> 8),1));
    (**(code **)(*piStack_c + 0x14))(piStack_c,"PLAYER","BANDEN",uVar2);
    iVar5 = FUN_0046a964(*(int *)(iStack_8 + 0x3c));
    uVar2 = FUN_0046a7b4(iVar5,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),3));
    (**(code **)(*piStack_c + 0x14))(piStack_c,"PLAYER",&UNK_0046d238,uVar2);
    iVar5 = FUN_0046a964(*(int *)(iStack_8 + 0x3c));
    uVar2 = FUN_0046a7b4(iVar5,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),2));
    (**(code **)(*piStack_c + 0x14))(piStack_c,"PLAYER",&UNK_0046d244,uVar2);
    iVar5 = FUN_0046a964(*(int *)(iStack_8 + 0x3c));
    uVar2 = FUN_0046a7b4(iVar5,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),4));
    (**(code **)(*piStack_c + 0x14))(piStack_c,"PLAYER","VERSNELLINGSBAK",uVar2);
    iVar5 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,uVar7);
    uVar6 = FUN_0046fa5c(iVar5,iVar4);
    (**(code **)(*piStack_c + 0xc))(piStack_c,"OPTIONS",&UNK_0046d26c,uVar6);
    iVar5 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,uVar7);
    iVar4 = FUN_0046fa44(iVar5,iVar4);
    iVar4 = FUN_004700b8(*(int *)PTR_DAT_00473fb0,iVar4);
    (**(code **)(*piStack_c + 0xc))(piStack_c,"ETAPPE","ETAPPE",*(undefined4 *)(iVar4 + 0x28));
    (**(code **)(*piStack_c + 0xc))(piStack_c,"LEAGUE","LEAGUE",uVar1);
    iVar4 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,uVar7);
    (**(code **)(*piStack_c + 0xc))
              (piStack_c,"PLAYER","CHECKPOINT_VALUE",*(undefined4 *)(iVar4 + 0x48));
    (**(code **)(*piStack_c + 0xc))(piStack_c,"PLAYER","POSITION",iStack_10);
    (**(code **)(*piStack_c + 0x14))(piStack_c,"OPTIONS","OPPONENTS",1);
    (**(code **)(*piStack_c + 0x14))(piStack_c,"OPTIONS","POLICE",1);
  }
  *in_FS_OFFSET = uVar3;
  FUN_00402e70(piStack_c);
  return;
}


