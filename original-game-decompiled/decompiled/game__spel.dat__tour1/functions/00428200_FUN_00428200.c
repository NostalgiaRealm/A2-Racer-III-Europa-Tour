
/* ==== FUN_00428200 @ 00428200 ==== 
 * signature: undefined __stdcall FUN_00428200(void)
 * body: 00428200-00428523
 */

void FUN_00428200(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_40 [16];
  
  iVar3 = DAT_004a80e0;
  if ((DAT_004da4c8 != 0) && (DAT_004aabb0 != 0)) {
    iVar1 = *(int *)(DAT_0050b558 + DAT_0049abe0 * 4);
    *(int *)(iVar1 + 0x60) = DAT_004a80e0;
    uVar2 = *(undefined4 *)(DAT_0050b1d8 + iVar3 * 0x48);
    *(undefined4 *)(iVar1 + 0x58) = 1;
    *(undefined4 *)(iVar1 + 0x48) = uVar2;
    if (*(int *)(iVar1 + 0x5c) == 1) {
      FUN_00428530(iVar1);
    }
    if (DAT_0050b51c != DAT_004a80e0) {
      DAT_0050b51c = DAT_004a80e0;
      iVar3 = (**(code **)(*DAT_0050b4e4 + 0x5c))
                        (DAT_0050b4e4,1,*(undefined4 *)(DAT_0050b1d8 + DAT_004a80e0 * 0x48));
      if (iVar3 != 0) {
        FUN_0045ea60(iVar3);
        FUN_00463cf0((byte *)s__s__d_____TEXTURE__error_setting_0048e4c8);
      }
    }
    if (DAT_004da454 == 0) {
      (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x1b,1);
      (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x13,5);
      (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x14,6);
    }
    if (((DAT_004da4c0 == 2) && (DAT_004da490 != 0)) && (DAT_0050b53c != 0)) {
      DAT_0050b53c = 0;
      iVar3 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x11,1);
      if (iVar3 != 0) {
        FUN_0045ea60(iVar3);
        FUN_00463cf0((byte *)s__s__d_____FILTERING__error_setti_0048e1b4);
      }
      iVar3 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x12,1);
      if (iVar3 != 0) {
        FUN_0045ea60(iVar3);
        FUN_00463cf0((byte *)s__s__d_____FILTERING__error_setti_0048e1b4);
      }
    }
    if (DAT_0050b524 != 0) {
      DAT_0050b524 = 0;
      iVar3 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,7,0);
      if (iVar3 != 0) {
        FUN_0045ea60(iVar3);
        FUN_00463cf0((byte *)s__s__d_____ZBUFFER__error_setting_0048e490);
      }
    }
    FUN_00428000();
    puVar4 = &DAT_004a80e8;
    puVar5 = auStack_40;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = auStack_40;
    puVar5 = &DAT_0050b4a4;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar3 = (**(code **)(*DAT_0050b4e4 + 0x68))(DAT_0050b4e4,1,&DAT_0050b4a4);
    if (iVar3 != 0) {
      FUN_0045ea60(iVar3);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
    }
    puVar4 = &DAT_004a8128;
    do {
      iVar3 = (**(code **)(*DAT_0050b4e4 + 0x74))(DAT_0050b4e4,5,2,puVar4,0x22,1);
      if (iVar3 != 0) {
        FUN_00463cf0((byte *)s__s___d__DramPrimitive_error_0048e470);
      }
      puVar4 = puVar4 + 0x110;
    } while ((int)puVar4 < 0x4aaba8);
    if (DAT_004da454 == 0) {
      (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x1b,0);
    }
    if (((DAT_004da4c0 == 2) && (DAT_004da490 != 0)) && (DAT_0050b53c != 2)) {
      DAT_0050b53c = 2;
      iVar3 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x11,2);
      if (iVar3 != 0) {
        FUN_0045ea60(iVar3);
        FUN_00463cf0((byte *)s__s__d_____FILTERING__error_setti_0048e1b4);
      }
      iVar3 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x12,2);
      if (iVar3 != 0) {
        FUN_0045ea60(iVar3);
        FUN_00463cf0((byte *)s__s__d_____FILTERING__error_setti_0048e1b4);
      }
    }
    if (DAT_0050b524 != 1) {
      DAT_0050b524 = 1;
      iVar3 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,7,1);
      if (iVar3 != 0) {
        FUN_0045ea60(iVar3);
        FUN_00463cf0((byte *)s__s__d_____ZBUFFER__error_setting_0048e490);
      }
    }
  }
  return;
}


