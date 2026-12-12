
/* ==== FUN_0044e260 @ 0044e260 ==== 
 * signature: undefined __fastcall FUN_0044e260(int param_1)
 * body: 0044e260-0044eb27
 */

void __fastcall FUN_0044e260(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 *local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float *local_84;
  undefined4 local_80 [16];
  undefined4 local_40 [16];
  
  FUN_00463b40((byte *)s_CAMERA__This____08X__Function____00498a00);
  if (*(int *)(param_1 + 0x78) == 1) {
    FUN_00463b40((byte *)s_FOLLOW_MODE_is_ON__004989ec);
    pfVar8 = (float *)(param_1 + 8);
    pfVar5 = (float *)(*(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0xd0) * 0xc);
    *pfVar8 = *pfVar5;
    *(float *)(param_1 + 0xc) = pfVar5[1];
    *(float *)(param_1 + 0x10) = pfVar5[2];
    iVar11 = *(int *)(param_1 + 0xc0);
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0xd0) * 0x40 + *(int *)(param_1 + 0x11a));
    puVar9 = (undefined4 *)(param_1 + 0x14);
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    iVar10 = DAT_0050af00 + iVar11 + 0x50 + iVar11 * 0xa8;
    *pfVar5 = *(float *)(DAT_0050af00 + iVar11 + 0x50 + iVar11 * 0xa8);
    pfVar5[1] = *(float *)(iVar10 + 4);
    pfVar5[2] = *(float *)(iVar10 + 8);
    puVar7 = (undefined4 *)(DAT_0050af00 + *(int *)(param_1 + 0xc0) * 0xa9 + 0x10);
    puVar9 = (undefined4 *)(*(int *)(param_1 + 0xd0) * 0x40 + *(int *)(param_1 + 0x11a));
    for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    iVar11 = *(int *)(param_1 + 0xd0) + 1;
    *(int *)(param_1 + 0xd0) = iVar11;
    if (4 < iVar11) {
      *(undefined4 *)(param_1 + 0xd0) = 0;
    }
    pfVar5 = (float *)FUN_004594b0(&local_9c,(float *)(param_1 + 0xc4),param_1 + 0x14);
    local_b8 = *pfVar5;
    local_b4 = pfVar5[1];
    local_b0 = pfVar5[2];
    *pfVar8 = local_b8 + *pfVar8;
    *(float *)(param_1 + 0xc) = local_b4 + *(float *)(param_1 + 0xc);
    *(float *)(param_1 + 0x10) = local_b0 + *(float *)(param_1 + 0x10);
  }
  if (*(int *)(param_1 + 0x70) == 1) {
    FUN_00463b40((byte *)s_POSITION_LOCK_is_ON__004989d4);
    if (*(int *)(param_1 + 0xa0) == -1) {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xa4);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0xa8);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xac);
    }
    else {
      pfVar8 = (float *)(param_1 + 8);
      iVar11 = *(int *)(param_1 + 0xa0) * 0xa9;
      pfVar5 = (float *)(iVar11 + 0x50 + DAT_0050af00);
      *pfVar8 = *pfVar5;
      *(float *)(param_1 + 0xc) = pfVar5[1];
      *(float *)(param_1 + 0x10) = pfVar5[2];
      puVar7 = (undefined4 *)(iVar11 + 0x10 + DAT_0050af00);
      puVar9 = (undefined4 *)(param_1 + 0x14);
      for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      pfVar5 = (float *)FUN_004594b0(&local_9c,(float *)(param_1 + 0xa4),param_1 + 0x14);
      local_b8 = *pfVar5;
      local_b4 = pfVar5[1];
      local_b0 = pfVar5[2];
      *pfVar8 = local_b8 + *pfVar8;
      *(float *)(param_1 + 0xc) = local_b4 + *(float *)(param_1 + 0xc);
      *(float *)(param_1 + 0x10) = local_b0 + *(float *)(param_1 + 0x10);
    }
  }
  puVar7 = (undefined4 *)(param_1 + 0x14);
  pfVar8 = (float *)(param_1 + 0x54);
  local_a0 = puVar7;
  local_84 = pfVar8;
  pfVar6 = (float *)FUN_00459380(&local_9c,(int)puVar7);
  pfVar5 = (float *)(param_1 + 8);
  *pfVar8 = *pfVar6;
  *(float *)(param_1 + 0x58) = pfVar6[1];
  *(float *)(param_1 + 0x5c) = pfVar6[2];
  *pfVar8 = *pfVar5 + *pfVar8;
  *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x58);
  *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x5c);
  if (*(int *)(param_1 + 0x74) == 1) {
    FUN_00463b40((byte *)s_TARGET_LOCK_is_ON__004989c0);
    if (*(int *)(param_1 + 0xb0) == -1) {
      *pfVar8 = *(float *)(param_1 + 0xb4);
      *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0xb8);
      *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0xbc);
    }
    else {
      pfVar6 = (float *)FUN_004594b0(&local_9c,(float *)(param_1 + 0xb4),
                                     DAT_0050af00 + *(int *)(param_1 + 0xb0) * 0xa9 + 0x10);
      local_b8 = *pfVar6;
      iVar11 = *(int *)(param_1 + 0xb0);
      local_b4 = pfVar6[1];
      local_b0 = pfVar6[2];
      local_ac = local_b8 + *(float *)(DAT_0050af00 + iVar11 + 0x50 + iVar11 * 0xa8);
      iVar11 = DAT_0050af00 + iVar11 + 0x50 + iVar11 * 0xa8;
      local_a8 = local_b4 + *(float *)(iVar11 + 4);
      local_a4 = local_b0 + *(float *)(iVar11 + 8);
      *pfVar8 = local_ac;
      *(float *)(param_1 + 0x58) = local_a8;
      *(float *)(param_1 + 0x5c) = local_a4;
    }
  }
  if (*(int *)(param_1 + 0x6c) == 1) {
    FUN_00463b40((byte *)s_DAMPENING_is_ON__004989ac);
    if (DAT_004e5f2c == 1) {
      *(undefined4 *)(param_1 + 0x88) = DAT_004e5f00;
      *(undefined4 *)(param_1 + 0x8c) = DAT_004e5f04;
      *(undefined4 *)(param_1 + 0x90) = DAT_004e5f08;
      *(undefined4 *)(param_1 + 0x94) = DAT_004e5f20;
      *(undefined4 *)(param_1 + 0x98) = DAT_004e5f24;
      *(undefined4 *)(param_1 + 0x9c) = DAT_004e5f28;
    }
    local_b8 = *pfVar5 - *(float *)(param_1 + 0x88);
    local_b4 = *(float *)(param_1 + 0xc) - *(float *)(param_1 + 0x8c);
    local_b0 = *(float *)(param_1 + 0x10) - *(float *)(param_1 + 0x90);
    fVar12 = FUN_00449130(0x4e5de0);
    local_9c = (float)((float10)local_b8 / fVar12);
    local_98 = (float)((float10)local_b4 / fVar12);
    fVar13 = (float10)*(float *)(param_1 + 0x84);
    local_b8 = (float)((float10)local_9c * fVar13);
    local_b4 = (float)((float10)local_98 * fVar13);
    local_b0 = (float)(((float10)local_b0 / fVar12) * fVar13);
    fVar12 = FUN_00449130(0x4e5de0);
    local_9c = (float)((float10)local_b8 * fVar12);
    local_98 = (float)((float10)local_b4 * fVar12);
    local_b8 = local_9c + *(float *)(param_1 + 0x88);
    local_b4 = local_98 + *(float *)(param_1 + 0x8c);
    *pfVar5 = local_b8;
    *(float *)(param_1 + 0x88) = local_b8;
    local_b0 = (float)(fVar12 * (float10)local_b0 + (float10)*(float *)(param_1 + 0x90));
    *(float *)(param_1 + 0xc) = local_b4;
    *(float *)(param_1 + 0x10) = local_b0;
    *(float *)(param_1 + 0x8c) = local_b4;
    *(float *)(param_1 + 0x90) = local_b0;
    FUN_00449130(0x4e5de0);
    FUN_00449130(0x4e5de0);
    *(float *)(param_1 + 0x94) = *pfVar8;
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x5c);
    if (((*(int *)(param_1 + 0x70) == 1) && (*(int *)(param_1 + 0xa0) != -1)) &&
       (*(int *)(param_1 + 0x80) == 1)) {
      puVar7 = (undefined4 *)
               FUN_00459520(local_40,(undefined4 *)
                                     (DAT_0050af00 + *(int *)(param_1 + 0xa0) * 0xa9 + 0x10));
      puVar9 = local_80;
      for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      iVar11 = *(int *)(param_1 + 0xa0);
      local_b8 = *pfVar5 - *(float *)(DAT_0050af00 + iVar11 + 0x50 + iVar11 * 0xa8);
      iVar11 = DAT_0050af00 + iVar11 + 0x50 + iVar11 * 0xa8;
      local_b4 = *(float *)(param_1 + 0xc) - *(float *)(iVar11 + 4);
      local_b0 = *(float *)(param_1 + 0x10) - *(float *)(iVar11 + 8);
      local_90 = local_b8;
      local_8c = local_b4;
      local_88 = local_b0;
      pfVar8 = (float *)FUN_004594b0(&local_b8,&local_90,(int)local_80);
      local_9c = *pfVar8;
      local_94 = *(float *)(param_1 + 0xac);
      local_98 = pfVar8[1];
      pfVar8 = (float *)FUN_004594b0(&local_ac,&local_9c,
                                     DAT_0050af00 + *(int *)(param_1 + 0xa0) * 0xa9 + 0x10);
      local_b8 = *pfVar8;
      local_b4 = pfVar8[1];
      local_b0 = pfVar8[2];
      iVar11 = DAT_0050af00 + *(int *)(param_1 + 0xa0) * 0xa9;
      local_ac = local_b8 + *(float *)(iVar11 + 0x50);
      local_a8 = local_b4 + *(float *)(iVar11 + 0x54);
      local_a4 = local_b0 + *(float *)(iVar11 + 0x58);
      *pfVar5 = local_ac;
      *(float *)(param_1 + 0xc) = local_a8;
      *(float *)(param_1 + 0x10) = local_a4;
      *(float *)(param_1 + 0x88) = local_ac;
      *(float *)(param_1 + 0x8c) = local_a8;
      *(float *)(param_1 + 0x90) = local_a4;
      FUN_00463b40((byte *)s_DONE____004989a0);
      pfVar8 = local_84;
    }
    puVar7 = local_a0;
    if (DAT_004e5f2c == 1) {
      DAT_004e5f00 = *(undefined4 *)(param_1 + 0x88);
      DAT_004e5f04 = *(undefined4 *)(param_1 + 0x8c);
      DAT_004e5f08 = *(undefined4 *)(param_1 + 0x90);
      DAT_004e5f20 = *(undefined4 *)(param_1 + 0x94);
      DAT_004e5f24 = *(undefined4 *)(param_1 + 0x98);
      DAT_004e5f28 = *(undefined4 *)(param_1 + 0x9c);
    }
  }
  if (*(int *)(param_1 + 0x7c) == 1) {
    puVar9 = (undefined4 *)FUN_00459340(&local_9c,(int)puVar7);
    *(undefined4 *)(param_1 + 0x60) = *puVar9;
    *(undefined4 *)(param_1 + 100) = puVar9[1];
    *(undefined4 *)(param_1 + 0x68) = puVar9[2];
  }
  else {
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  local_90 = *pfVar8 - *pfVar5;
  local_8c = pfVar8[1] - *(float *)(param_1 + 0xc);
  fVar1 = *(float *)(param_1 + 0x60);
  fVar2 = *(float *)(param_1 + 0x68);
  fVar3 = *(float *)(param_1 + 100);
  local_88 = pfVar8[2] - *(float *)(param_1 + 0x10);
  fVar4 = SQRT(local_8c * local_8c + local_88 * local_88 + local_90 * local_90);
  local_90 = local_90 / fVar4;
  local_8c = local_8c / fVar4;
  local_88 = local_88 / fVar4;
  fVar4 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  local_b8 = (fVar3 / fVar4) * local_88 - (fVar2 / fVar4) * local_8c;
  local_a8 = (fVar2 / fVar4) * local_90 - local_88 * (fVar1 / fVar4);
  local_a4 = local_8c * (fVar1 / fVar4) - (fVar3 / fVar4) * local_90;
  fVar1 = SQRT(local_b8 * local_b8 + local_a8 * local_a8 + local_a4 * local_a4);
  local_ac = local_b8 / fVar1;
  local_a8 = local_a8 / fVar1;
  local_a4 = local_a4 / fVar1;
  local_9c = local_a4 * local_8c - local_a8 * local_88;
  local_b4 = local_88 * local_ac - local_a4 * local_90;
  local_b0 = local_a8 * local_90 - local_8c * local_ac;
  local_a0 = (undefined4 *)SQRT(local_9c * local_9c + local_b4 * local_b4 + local_b0 * local_b0);
  local_9c = local_9c / (float)local_a0;
  local_98 = local_b4 / (float)local_a0;
  local_94 = local_b0 / (float)local_a0;
  FUN_004593c0(puVar7,local_ac,local_a8,local_a4);
  FUN_004593e0((int)puVar7,local_9c,local_98,local_94);
  FUN_00459400((int)puVar7,local_90,local_8c,local_88);
  return;
}


