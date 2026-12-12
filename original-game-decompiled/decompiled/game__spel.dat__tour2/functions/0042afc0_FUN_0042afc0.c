
/* ==== FUN_0042afc0 @ 0042afc0 ==== 
 * signature: undefined __cdecl FUN_0042afc0(int param_1)
 * body: 0042afc0-0042b469
 */

void __cdecl FUN_0042afc0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uStack00000008;
  char *pcVar15;
  
  iVar13 = param_1 * 0xc4;
  iVar9 = FUN_00448d30(*(int *)(DAT_004e40e0 + 0x1c + DAT_004da8a0 * 0xc4),
                       *(int *)(iVar13 + 0x1c + DAT_004e40e0));
  if (5 < iVar9) {
    return;
  }
  iVar8 = *(int *)(DAT_004e40e0 + iVar13 + 0x28) * 0xa9;
  iVar9 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_0050af00 + 4 + iVar8) * 9 + 4 + DAT_0050af98) +
                           *(int *)(DAT_0050af00 + 8 + iVar8) * 4) * 0x10 + DAT_0050af50);
  iVar10 = FUN_004468e0(DAT_004e40e0 + iVar13);
  iVar9 = iVar9 * 0xbc;
  if (*(int *)(iVar9 + 0x84 + DAT_0050b238) != 4) {
    FUN_00463cf0((byte *)s__s__d____Object___d__has_a_shado_0048f45c);
  }
  uStack00000008 = *(uint *)(iVar13 + 0x2c + DAT_004e40e0);
  uVar11 = ((uStack00000008 >> 0x10 & 0xff) + (uStack00000008 >> 8 & 0xff) + (uStack00000008 & 0xff)
           ) / 3;
  uVar11 = ((uVar11 << 8 | uVar11) << 8 | uVar11) << 8 | uVar11;
  *(uint *)(*(int *)(iVar9 + 0x80 + DAT_0050b238) + 0x10) = uVar11;
  *(uint *)(*(int *)(iVar9 + 0x80 + DAT_0050b238) + 0x30) = uVar11;
  *(uint *)(*(int *)(iVar9 + 0x80 + DAT_0050b238) + 0x50) = uVar11;
  *(uint *)(*(int *)(iVar9 + 0x80 + DAT_0050b238) + 0x70) = uVar11;
  iVar10 = DAT_0050b238 + iVar10 * 0xbc;
  uVar1 = *(undefined4 *)(iVar10 + 0x54);
  uVar2 = *(undefined4 *)(iVar10 + 0x40);
  uVar3 = *(undefined4 *)(iVar10 + 0x48);
  uVar4 = *(undefined4 *)(iVar10 + 0x10);
  uVar5 = *(undefined4 *)(iVar10 + 0x18);
  uVar6 = *(undefined4 *)(iVar10 + 0x1c);
  uVar7 = *(undefined4 *)(iVar10 + 0x24);
  **(undefined4 **)(iVar9 + 0x80 + DAT_0050b238) = *(undefined4 *)(iVar10 + 0x4c);
  *(undefined4 *)(*(int *)(iVar9 + 0x80 + DAT_0050b238) + 8) = uVar1;
  *(undefined4 *)(*(int *)(iVar9 + 0x80 + DAT_0050b238) + 0x20) = uVar2;
  *(undefined4 *)(*(int *)(iVar9 + 0x80 + DAT_0050b238) + 0x28) = uVar3;
  *(undefined4 *)(*(int *)(iVar9 + 0x80 + DAT_0050b238) + 0x40) = uVar4;
  *(undefined4 *)(*(int *)(iVar9 + 0x80 + DAT_0050b238) + 0x48) = uVar5;
  *(undefined4 *)(*(int *)(iVar9 + 0x80 + DAT_0050b238) + 0x60) = uVar6;
  *(undefined4 *)(*(int *)(iVar9 + 0x80 + DAT_0050b238) + 0x68) = uVar7;
  iVar9 = *(int *)(iVar13 + 0xc + DAT_004e40e0);
  FUN_0044a240(DAT_004e5e40 +
               *(int *)(DAT_004e54d4 + *(int *)(iVar13 + 0x1c + DAT_004e40e0) * 4) * 0x984,
               *(float *)(DAT_0050af00 + iVar9 + iVar9 * 0xa8 + 0x50),
               *(float *)(DAT_0050af00 + iVar9 + 0x58 + iVar9 * 0xa8));
  puVar12 = (undefined4 *)(DAT_0050af00 + *(int *)(iVar13 + 0xc + DAT_004e40e0) * 0xa9 + 0x10);
  puVar14 = (undefined4 *)(DAT_0050af00 + 0x10 + iVar8);
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar14 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar14 = puVar14 + 1;
  }
  *(float *)(DAT_0050af00 + 0x40 + iVar8) = *(float *)(DAT_0050af00 + 0x40 + iVar8) + 1.0;
  if (DAT_004da490 == 0) {
    *(float *)(DAT_0050af00 + 0x44 + iVar8) = *(float *)(DAT_0050af00 + 0x44 + iVar8) + 1.0;
  }
  *(float *)(DAT_0050af00 + 0x48 + iVar8) = *(float *)(DAT_0050af00 + 0x48 + iVar8) + 1.0;
  *(undefined4 *)(DAT_0050af00 + 0xa5 + iVar8) = 1;
  if (DAT_004da500 != 0) {
    (**(code **)(*DAT_0050b4e4 + 0x5c))
              (DAT_0050b4e4,0x13,
               *(undefined4 *)(&DAT_00497560 + *(int *)(DAT_0050af00 + 0xa5 + iVar8) * 8));
    (**(code **)(*DAT_0050b4e4 + 0x5c))
              (DAT_0050b4e4,0x14,
               *(undefined4 *)(&DAT_00497564 + *(int *)(DAT_0050af00 + 0xa5 + iVar8) * 8));
  }
  if (DAT_004da490 == 0) {
    iVar9 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x2f,0x10);
    if (iVar9 == 0) goto LAB_0042b3ba;
    FUN_0045ea60(iVar9);
    pcVar15 = s__s__d_____ZBUFFER__error_setting_0048f578;
  }
  else {
    iVar9 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0xe,0);
    if (iVar9 != 0) {
      FUN_0045ea60(iVar9);
      FUN_00463cf0((byte *)s__s__d_____ZBUFFER__error_setting_0048f4c0);
    }
    iVar9 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x17,8);
    if (iVar9 == 0) goto LAB_0042b3ba;
    FUN_0045ea60(iVar9);
    pcVar15 = s__s__d_____ZBUFFER__error_setting_0048f51c;
  }
  FUN_00463cf0((byte *)pcVar15);
LAB_0042b3ba:
  FUN_00455bb0(DAT_0050af00 + iVar8);
  if (DAT_004da490 == 0) {
    iVar9 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x2f,0);
    if (iVar9 != 0) {
      FUN_0045ea60(iVar9);
      FUN_00463cf0((byte *)s__s__d_____ZBUFFER__error_setting_0048f68c);
    }
  }
  else {
    iVar9 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x17,4);
    if (iVar9 != 0) {
      FUN_0045ea60(iVar9);
      FUN_00463cf0((byte *)s__s__d_____ZBUFFER__error_setting_0048f5d4);
    }
    iVar9 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0xe,1);
    if (iVar9 != 0) {
      FUN_0045ea60(iVar9);
      FUN_00463cf0((byte *)s__s__d_____ZBUFFER__error_setting_0048f630);
      return;
    }
  }
  return;
}


