
/* ==== FUN_00419060 @ 00419060 ==== 
 * signature: undefined4 __cdecl FUN_00419060(int param_1)
 * body: 00419060-00419a0e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00419060(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float fVar14;
  float *pfVar15;
  undefined4 *puVar16;
  int iVar17;
  float unaff_EDI;
  int iVar18;
  float10 fVar19;
  longlong lVar20;
  float *local_90;
  float *local_80;
  float local_7c;
  float local_74;
  float local_70;
  float local_6c;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  int local_50;
  int local_4c;
  int local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  int *local_4;
  
  if ((DAT_004a7500 & 1) == 0) {
    DAT_004a7500 = DAT_004a7500 | 1;
    FUN_00471dde(0x419a10);
  }
  if ((DAT_004a7500 & 2) == 0) {
    DAT_004a7500 = DAT_004a7500 | 2;
    fVar19 = FUN_00449130(0x4e5de0);
    _DAT_004a73a8 = (float)fVar19;
  }
  fVar19 = FUN_00449130(0x4e5de0);
  _DAT_004a73a8 = (float)(((float10)_DAT_004a73a8 * (float10)9.0 + fVar19) * (float10)0.1);
  if (param_1 != DAT_004da8a0) {
    iVar10 = FUN_0040ac30(param_1);
    if (iVar10 == -1) {
      return 0;
    }
    if (param_1 != DAT_004da8a0) {
      local_80 = (float *)FUN_0040ac30(param_1);
      goto LAB_00419117;
    }
  }
  local_80 = (float *)0x6;
LAB_00419117:
  local_4 = (int *)(&DAT_004a7380 + (int)local_80 * 4);
  *local_4 = 0;
  iVar18 = param_1 * 0xc4;
  iVar11 = FUN_004462b0((void *)(iVar18 + DAT_004e40e0),0);
  iVar10 = *(int *)(iVar18 + 0xc + DAT_004e40e0);
  fVar1 = ABS(*(float *)(DAT_0050b238 + 0x14 +
                        *(int *)(*(int *)(*(int *)(*(int *)(DAT_0050af00 + iVar11 * 0xa9 + 4) * 9 +
                                                   4 + DAT_0050af98) + 4) * 0x10 + DAT_0050af50) *
                        0xbc));
  if (*(int *)(&DAT_004a7504 + (int)local_80 * 4) == 0) {
    *(undefined4 *)(&DAT_004a7504 + (int)local_80 * 4) = 1;
    iVar11 = 0;
    local_68 = iVar10 * 0xa9 + 0x10;
    pfVar15 = (float *)(&DAT_004a7230 + (int)local_80 * 0x30);
    do {
      iVar12 = FUN_004462b0((void *)(iVar18 + DAT_004e40e0),iVar11);
      iVar17 = DAT_0050af00 + iVar12 * 0xa9;
      *pfVar15 = *(float *)(iVar17 + 0x50);
      pfVar15[1] = *(float *)(iVar17 + 0x54);
      iVar12 = DAT_0050af00;
      pfVar15[2] = *(float *)(iVar17 + 0x58);
      pfVar13 = (float *)FUN_004594b0(&local_44,pfVar15,local_68 + iVar12);
      *pfVar15 = *pfVar13;
      pfVar15[1] = pfVar13[1];
      pfVar15[2] = pfVar13[2];
      iVar17 = *(int *)(iVar18 + 0xc + DAT_004e40e0);
      iVar11 = iVar11 + 1;
      iVar12 = DAT_0050af00 + iVar17 + 0x50 + iVar17 * 0xa8;
      *pfVar15 = *pfVar15 + *(float *)(DAT_0050af00 + iVar17 + 0x50 + iVar17 * 0xa8);
      pfVar15[1] = *(float *)(iVar12 + 4) + pfVar15[1];
      pfVar15[2] = *(float *)(iVar12 + 8) + pfVar15[2];
      pfVar15 = pfVar15 + 3;
    } while (iVar11 < 4);
  }
  local_90 = &local_60;
  local_48 = 0;
  iVar10 = iVar10 * 0xa9;
  local_80 = (float *)(&DAT_004a7230 + (int)local_80 * 0x30);
  pfVar15 = &local_38;
  do {
    iVar11 = local_48;
    local_68 = FUN_004462b0((void *)(iVar18 + DAT_004e40e0),local_48);
    iVar11 = FUN_004462b0((void *)(DAT_004e40e0 + iVar18),iVar11);
    iVar11 = iVar11 * 0xa9 + DAT_0050af00;
    *pfVar15 = *(float *)(iVar11 + 0x50);
    pfVar15[1] = *(float *)(iVar11 + 0x54);
    pfVar15[2] = *(float *)(iVar11 + 0x58);
    pfVar13 = (float *)FUN_004594b0(&local_74,pfVar15,DAT_0050af00 + 0x10 + iVar10);
    *pfVar15 = *pfVar13;
    pfVar15[1] = pfVar13[1];
    pfVar15[2] = pfVar13[2];
    iVar12 = *(int *)(iVar18 + 0xc + DAT_004e40e0);
    iVar11 = DAT_0050af00 + iVar12 + 0x50 + iVar12 * 0xa8;
    *pfVar15 = *(float *)(DAT_0050af00 + iVar12 + 0x50 + iVar12 * 0xa8) + *pfVar15;
    pfVar15[1] = *(float *)(iVar11 + 4) + pfVar15[1];
    fVar14 = local_80[1];
    pfVar15[2] = *(float *)(iVar11 + 8) + pfVar15[2];
    pfVar15[1] = fVar14;
    iVar11 = FUN_0044cea0(&DAT_004e54d0,*(int *)(iVar18 + 0x1c + DAT_004e40e0),*pfVar15,pfVar15[1],
                          pfVar15[2],unaff_EDI);
    FUN_0044b6b0((void *)(iVar11 * 0x984 + DAT_004e5e40),(float *)*pfVar15,pfVar15[1],pfVar15[2],
                 &local_8,&local_50,&local_4c);
    fVar19 = FUN_0044b960(DAT_004e5e40 + iVar11 * 0x984,*pfVar15,pfVar15[1],pfVar15[2],local_50,
                          local_4c);
    iVar11 = DAT_004e40e0;
    local_64 = (float)fVar19;
    lVar20 = __ftol();
    iVar12 = ((uint)lVar20 & DAT_00499e9c) * 4;
    local_3c = *(float *)(iVar12 + DAT_0050afe0) * *(float *)(iVar18 + 0x90 + iVar11) +
               *(float *)(iVar12 + DAT_0050b028) * *(float *)(iVar18 + 0x98 + iVar11);
    *pfVar15 = (*(float *)(iVar12 + DAT_0050b028) * *(float *)(iVar18 + 0x90 + iVar11) -
               *(float *)(iVar12 + DAT_0050afe0) * *(float *)(iVar18 + 0x98 + iVar11)) *
               _DAT_004a73a8 * 10.0 + *pfVar15;
    pfVar15[2] = local_3c * _DAT_004a73a8 * 10.0 + pfVar15[2];
    fVar14 = (float)FUN_0044cea0(&DAT_004e54d0,*(int *)(iVar18 + 0x1c + iVar11),*pfVar15,pfVar15[1],
                                 pfVar15[2],unaff_EDI);
    *local_90 = fVar14;
    FUN_0044b6b0((void *)(DAT_004e5e40 + (int)fVar14 * 0x984),(float *)*pfVar15,pfVar15[1],
                 pfVar15[2],&local_8,&local_50,&local_4c);
    fVar19 = FUN_0044b960((int)fVar14 * 0x984 + DAT_004e5e40,*pfVar15,pfVar15[1],pfVar15[2],local_50
                          ,local_4c);
    local_7c = (float)fVar19;
    if ((float10)pfVar15[1] + (float10)25.0 < fVar19) {
      local_7c = pfVar15[1] - fVar1;
      local_64 = local_7c;
    }
    if (local_64 < pfVar15[1] - fVar1) {
      *(float *)(DAT_0050af00 + local_68 + 0x60 + local_68 * 0xa8) =
           *(float *)(DAT_0050af00 + local_68 + 0x60 + local_68 * 0xa8) - _DAT_004a73a8 * 100.0;
    }
    iVar12 = DAT_0050af00;
    iVar11 = local_68 * 0xa9;
    fVar14 = _DAT_004a73a8 * *(float *)(iVar11 + 0x60 + DAT_0050af00) + pfVar15[1];
    if (fVar14 - fVar1 <= local_7c) {
      *local_4 = *local_4 + 1;
      *(float *)(iVar11 + 0x60 + iVar12) = local_7c - local_64;
      *(float *)(iVar11 + 0x60 + DAT_0050af00) =
           *(float *)(iVar11 + 0x60 + DAT_0050af00) / _DAT_004a73a8;
      if (0.0 <= *(float *)(iVar11 + 0x60 + DAT_0050af00)) {
        fVar14 = *(float *)(iVar11 + 0x60 + DAT_0050af00);
        if (local_7c < local_64 + 1.8) {
          fVar14 = fVar14 * 0.25;
        }
        else {
          if (10.0 < fVar14) {
            *(undefined4 *)(iVar11 + 0x60 + DAT_0050af00) = 0x41200000;
          }
          fVar14 = *(float *)(iVar18 + 0x98 + DAT_004e40e0) * 0.015 *
                   *(float *)(iVar11 + 0x60 + DAT_0050af00);
        }
        *(float *)(iVar11 + 0x60 + DAT_0050af00) = fVar14;
      }
      fVar14 = local_7c + fVar1;
    }
    iVar11 = DAT_0050af00;
    pfVar15[1] = fVar14;
    *local_80 = *pfVar15;
    local_80[1] = pfVar15[1];
    local_90 = local_90 + 1;
    local_80[2] = pfVar15[2];
    local_48 = local_48 + 1;
    local_80 = local_80 + 3;
    pfVar15 = pfVar15 + 3;
  } while (local_48 < 4);
  *(float *)(iVar11 + *(int *)(iVar18 + 0xc + DAT_004e40e0) * 0xa9 + 0x54) =
       local_10 + local_1c + local_28 + local_34;
  iVar11 = *(int *)(iVar18 + 0xc + DAT_004e40e0);
  *(float *)(DAT_0050af00 + iVar11 + 0x54 + iVar11 * 0xa8) =
       *(float *)(DAT_0050af00 + iVar11 + 0x54 + iVar11 * 0xa8) * 0.25;
  iVar11 = *(int *)(iVar18 + 0xc + DAT_004e40e0);
  *(float *)(DAT_0050af00 + iVar11 + 0x54 + iVar11 * 0xa8) =
       *(float *)(DAT_0050af00 + iVar11 + 0x54 + iVar11 * 0xa8) - fVar1;
  local_60 = local_38 - local_20;
  local_5c = local_34 - local_1c;
  local_58 = local_30 - local_18;
  fVar1 = (local_2c - local_14) + local_60;
  fVar6 = (local_28 - local_10) + local_5c;
  fVar2 = (local_24 - local_c) + local_58;
  local_74 = local_2c - local_38;
  local_70 = local_28 - local_34;
  local_6c = local_24 - local_30;
  local_40 = local_10 - local_1c;
  local_3c = local_c - local_18;
  fVar7 = (local_14 - local_20) + local_74;
  fVar8 = local_40 + local_70;
  fVar9 = local_3c + local_6c;
  fVar14 = SQRT(fVar1 * fVar1 + fVar6 * fVar6 + fVar2 * fVar2);
  pfVar15 = (float *)FUN_00409bf0(&local_44,fVar1 / fVar14,fVar6 / fVar14,fVar2 / fVar14);
  local_60 = *pfVar15;
  local_5c = pfVar15[1];
  local_58 = pfVar15[2];
  fVar1 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9);
  pfVar15 = (float *)FUN_00409bf0(&local_44,fVar7 / fVar1,fVar8 / fVar1,fVar9 / fVar1);
  fVar1 = *pfVar15;
  fVar14 = pfVar15[1];
  fVar2 = pfVar15[2];
  fVar6 = local_5c * fVar2 - local_58 * fVar14;
  fVar9 = local_58 * fVar1 - local_60 * fVar2;
  fVar8 = local_60 * fVar14 - local_5c * fVar1;
  fVar7 = SQRT(fVar6 * fVar6 + fVar9 * fVar9 + fVar8 * fVar8);
  puVar16 = (undefined4 *)FUN_00409bf0(&local_44,fVar6 / fVar7,fVar9 / fVar7,fVar8 / fVar7);
  uVar3 = *puVar16;
  uVar4 = puVar16[1];
  uVar5 = puVar16[2];
  *(float *)(DAT_0050af00 + 0x10 + iVar10) = fVar1;
  *(float *)(DAT_0050af00 + 0x14 + iVar10) = fVar14;
  *(float *)(DAT_0050af00 + 0x18 + iVar10) = fVar2;
  *(undefined4 *)(DAT_0050af00 + 0x20 + iVar10) = uVar3;
  *(undefined4 *)(DAT_0050af00 + 0x24 + iVar10) = uVar4;
  *(undefined4 *)(DAT_0050af00 + 0x28 + iVar10) = uVar5;
  *(float *)(DAT_0050af00 + 0x30 + iVar10) = local_60;
  *(float *)(DAT_0050af00 + 0x34 + iVar10) = local_5c;
  *(float *)(DAT_0050af00 + 0x38 + iVar10) = local_58;
  return 0;
}


