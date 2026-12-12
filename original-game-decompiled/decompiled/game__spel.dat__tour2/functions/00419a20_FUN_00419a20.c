
/* ==== FUN_00419a20 @ 00419a20 ==== 
 * signature: undefined4 __cdecl FUN_00419a20(int param_1)
 * body: 00419a20-0041a80e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00419a20(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  float unaff_EDI;
  int iVar16;
  float10 fVar17;
  float10 fVar18;
  longlong lVar19;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_88;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  float local_60 [12];
  int local_30;
  int local_2c [3];
  float local_20;
  float local_1c [3];
  int aiStack_10 [4];
  
  if ((DAT_004a73a4 & 1) == 0) {
    DAT_004a73a4 = DAT_004a73a4 | 1;
    FUN_00471dde(0x41a810);
  }
  if ((DAT_004a73a4 & 2) == 0) {
    DAT_004a73a4 = DAT_004a73a4 | 2;
    fVar17 = FUN_00449130(0x4e5de0);
    _DAT_004a73a0 = (float)fVar17;
  }
  fVar17 = FUN_00449130(0x4e5de0);
  _DAT_004a73a0 = (float)(((float10)_DAT_004a73a0 * (float10)9.0 + fVar17) * (float10)0.1);
  if (param_1 != DAT_004da8a0) {
    iVar11 = FUN_0040ac30(param_1);
    if (iVar11 == -1) {
      return 0;
    }
    if (param_1 != DAT_004da8a0) {
      local_74 = FUN_0040ac30(param_1);
      goto LAB_00419ad0;
    }
  }
  local_74 = 6;
LAB_00419ad0:
  iVar11 = DAT_004e40e0;
  *(undefined4 *)(&DAT_004a7380 + local_74 * 4) = 4;
  iVar16 = param_1 * 0xc4;
  iVar11 = FUN_004462b0((void *)(iVar11 + iVar16),0);
  iVar14 = 0;
  fVar6 = ABS(*(float *)(DAT_0050b238 + 0x14 +
                        *(int *)(*(int *)(*(int *)(*(int *)(DAT_0050af00 + iVar11 * 0xa9 + 4) * 9 +
                                                   4 + DAT_0050af98) + 4) * 0x10 + DAT_0050af50) *
                        0xbc));
  local_68 = *(int *)(iVar16 + 0xc + DAT_004e40e0) * 0xa9;
  do {
    local_64 = FUN_004462b0((void *)(DAT_004e40e0 + iVar16),iVar14);
    iVar11 = FUN_004462b0((void *)(iVar16 + DAT_004e40e0),iVar14);
    iVar11 = DAT_0050af00 + iVar11 * 0xa9;
    pfVar15 = local_60 + iVar14 * 3;
    *pfVar15 = *(float *)(iVar11 + 0x50);
    local_60[iVar14 * 3 + 1] = *(float *)(iVar11 + 0x54);
    local_60[iVar14 * 3 + 2] = *(float *)(iVar11 + 0x58);
    pfVar12 = (float *)FUN_004594b0(local_1c,pfVar15,local_68 + 0x10 + DAT_0050af00);
    *pfVar15 = *pfVar12;
    local_60[iVar14 * 3 + 1] = pfVar12[1];
    local_60[iVar14 * 3 + 2] = pfVar12[2];
    iVar13 = *(int *)(iVar16 + 0xc + DAT_004e40e0);
    iVar11 = DAT_0050af00 + iVar13 + 0x50 + iVar13 * 0xa8;
    *pfVar15 = *pfVar15 + *(float *)(DAT_0050af00 + iVar13 + 0x50 + iVar13 * 0xa8);
    local_60[iVar14 * 3 + 1] = *(float *)(iVar11 + 4) + local_60[iVar14 * 3 + 1];
    iVar13 = iVar14 + local_74 * 4;
    pfVar12 = local_60 + iVar14 * 3 + 1;
    local_60[iVar14 * 3 + 2] = *(float *)(iVar11 + 8) + local_60[iVar14 * 3 + 2];
    local_30 = iVar13 * 3;
    *pfVar12 = *(float *)(iVar13 * 0xc + 0x4a73b4);
    iVar11 = FUN_0044cea0(&DAT_004e54d0,*(int *)(iVar16 + 0x1c + DAT_004e40e0),*pfVar15,
                          local_60[iVar14 * 3 + 1],local_60[iVar14 * 3 + 2],unaff_EDI);
    FUN_0044b6b0((void *)(iVar11 * 0x984 + DAT_004e5e40),(float *)*pfVar15,local_60[iVar14 * 3 + 1],
                 local_60[iVar14 * 3 + 2],local_2c,&local_6c,&local_70);
    fVar17 = FUN_0044b960(iVar11 * 0x984 + DAT_004e5e40,*pfVar15,local_60[iVar14 * 3 + 1],
                          local_60[iVar14 * 3 + 2],local_6c,local_70);
    local_b4 = (float)fVar17;
    lVar19 = __ftol();
    iVar11 = ((uint)lVar19 & DAT_00499e9c) * 4;
    local_20 = *(float *)(iVar11 + DAT_0050afe0) * *(float *)(iVar16 + 0x90 + DAT_004e40e0) +
               *(float *)(iVar11 + DAT_0050b028) * *(float *)(iVar16 + 0x98 + DAT_004e40e0);
    *pfVar15 = (*(float *)(iVar11 + DAT_0050b028) * *(float *)(iVar16 + 0x90 + DAT_004e40e0) -
               *(float *)(iVar11 + DAT_0050afe0) * *(float *)(iVar16 + 0x98 + DAT_004e40e0)) *
               _DAT_004a73a0 * 10.0 + *pfVar15;
    local_60[iVar14 * 3 + 2] = local_20 * _DAT_004a73a0 * 10.0 + local_60[iVar14 * 3 + 2];
    iVar11 = FUN_0044cea0(&DAT_004e54d0,*(int *)(iVar16 + 0x1c + DAT_004e40e0),*pfVar15,
                          local_60[iVar14 * 3 + 1],local_60[iVar14 * 3 + 2],unaff_EDI);
    aiStack_10[iVar14] = iVar11;
    FUN_0044b6b0((void *)(iVar11 * 0x984 + DAT_004e5e40),(float *)*pfVar15,local_60[iVar14 * 3 + 1],
                 local_60[iVar14 * 3 + 2],local_2c,&local_6c,&local_70);
    fVar17 = FUN_0044b960(iVar11 * 0x984 + DAT_004e5e40,*pfVar15,local_60[iVar14 * 3 + 1],
                          local_60[iVar14 * 3 + 2],local_6c,local_70);
    local_88 = (float)fVar17;
    if ((*pfVar12 + 25.0 < local_88) && (DAT_004da460 != 1)) {
      local_b4 = *pfVar12 - fVar6;
      local_88 = local_b4;
    }
    fVar1 = 3.75 - (1.0 / _DAT_004a73a0) * 0.075;
    if (fVar1 < 1.5) {
      fVar1 = 1.5;
    }
    if ((*pfVar12 - fVar6) - fVar1 <= local_88) {
      *(int *)(&DAT_004a7380 + local_74 * 4) = *(int *)(&DAT_004a7380 + local_74 * 4) + 1;
      iVar11 = local_64 * 0xa9;
      *(float *)(iVar11 + 100 + DAT_0050af00) = local_88 - local_b4;
      *(float *)(iVar11 + 100 + DAT_0050af00) =
           *(float *)(iVar11 + 100 + DAT_0050af00) / _DAT_004a73a0;
      if (0.0 <= *(float *)(iVar11 + 100 + DAT_0050af00)) {
        fVar1 = *(float *)(iVar11 + 100 + DAT_0050af00);
        if (local_88 < local_b4 + 1.8) {
          fVar1 = fVar1 * 0.25;
        }
        else {
          if (10.0 < fVar1) {
            *(undefined4 *)(iVar11 + 100 + DAT_0050af00) = 0x41200000;
          }
          fVar1 = *(float *)(iVar16 + 0x98 + DAT_004e40e0) * 0.015 *
                  *(float *)(iVar11 + 100 + DAT_0050af00);
        }
        *(float *)(iVar11 + 100 + DAT_0050af00) = fVar1;
      }
      *(undefined4 *)(iVar11 + 100 + DAT_0050af00) = 0;
      iVar13 = FUN_004462b0((void *)(iVar16 + DAT_004e40e0),iVar14);
      fVar1 = (float)(&DAT_004899bc)[iVar14 * 3];
      fVar2 = *(float *)(iVar11 + 0x60 + DAT_0050af00);
      pfVar15 = (float *)(iVar11 + 0x60 + DAT_0050af00);
      fVar3 = *pfVar12;
      fVar4 = *(float *)(DAT_0050af00 + iVar13 * 0xa9 + 0x54);
      fVar5 = (float)(&DAT_004899c0)[iVar14 * 3];
      fVar17 = FUN_00449130(0x4e5de0);
      *pfVar15 = (float)(fVar17 * (float10)(-(fVar1 * fVar2) -
                                           ((fVar4 - fVar6) + (fVar3 - (local_88 + fVar6))) * fVar5)
                        + (float10)*pfVar15);
      iVar13 = FUN_004462b0((void *)(iVar16 + DAT_004e40e0),iVar14);
      *(float *)(iVar13 + DAT_0050af00 + 0x54 + iVar13 * 0xa8) =
           *(float *)(iVar11 + 0x60 + DAT_0050af00) +
           *(float *)(iVar13 + DAT_0050af00 + 0x54 + iVar13 * 0xa8);
      fVar1 = *(float *)(iVar16 + 0xa8 + DAT_004e40e0);
      fVar2 = *(float *)(iVar16 + 0xb0 + DAT_004e40e0);
      fVar3 = *(float *)(iVar16 + 0x84 + DAT_004e40e0);
      fVar17 = FUN_00449130(0x4e5de0);
      local_b0 = (float)((float10)(fVar1 * 7.0 * fVar3) * fVar17);
      local_a8 = (float)((float10)(fVar2 * 7.0 * fVar3) * fVar17);
      if (15.0 < local_b0) {
        local_b0 = 15.0;
      }
      if (15.0 < local_a8) {
        local_a8 = 15.0;
      }
      if (local_b0 < -15.0) {
        local_b0 = -15.0;
      }
      if (local_a8 < -15.0) {
        local_a8 = -15.0;
      }
      if (iVar14 == 0) {
        iVar11 = FUN_004462b0((void *)(DAT_004e40e0 + iVar16),0);
        pfVar15 = (float *)(DAT_0050af00 + iVar11 * 0xa9 + 0x54);
        fVar17 = FUN_00449130(0x4e5de0);
        fVar18 = (float10)local_a8 - (float10)local_b0;
LAB_0041a3db:
        *pfVar15 = (float)(fVar18 * fVar17 + (float10)*pfVar15);
      }
      else {
        if (iVar14 == 1) {
          iVar11 = FUN_004462b0((void *)(iVar16 + DAT_004e40e0),1);
          pfVar15 = (float *)(DAT_0050af00 + iVar11 * 0xa9 + 0x54);
          fVar17 = FUN_00449130(0x4e5de0);
          fVar18 = (float10)local_a8 + (float10)local_b0;
          goto LAB_0041a3db;
        }
        if (iVar14 == 2) {
          iVar11 = FUN_004462b0((void *)(iVar16 + DAT_004e40e0),2);
          pfVar15 = (float *)(DAT_0050af00 + iVar11 * 0xa9 + 0x54);
          fVar17 = FUN_00449130(0x4e5de0);
          fVar18 = -(float10)local_a8 - (float10)local_b0;
          goto LAB_0041a3db;
        }
        if (iVar14 == 3) {
          iVar11 = FUN_004462b0((void *)(iVar16 + DAT_004e40e0),3);
          pfVar15 = (float *)(DAT_0050af00 + iVar11 * 0xa9 + 0x54);
          fVar17 = FUN_00449130(0x4e5de0);
          fVar18 = (float10)local_b0 - (float10)local_a8;
          goto LAB_0041a3db;
        }
      }
      iVar11 = FUN_004462b0((void *)(iVar16 + DAT_004e40e0),iVar14);
      if (fVar6 + 1.11 < *(float *)(DAT_0050af00 + iVar11 * 0xa9 + 0x54)) {
        iVar11 = FUN_004462b0((void *)(iVar16 + DAT_004e40e0),iVar14);
        *(float *)(DAT_0050af00 + iVar11 * 0xa9 + 0x54) = fVar6 + 1.11;
      }
      iVar11 = FUN_004462b0((void *)(iVar16 + DAT_004e40e0),iVar14);
      if (*(float *)(DAT_0050af00 + iVar11 * 0xa9 + 0x54) < fVar6 - 1.11) {
        iVar11 = FUN_004462b0((void *)(iVar16 + DAT_004e40e0),iVar14);
        *(float *)(DAT_0050af00 + iVar11 * 0xa9 + 0x54) = fVar6 - 1.11;
      }
      iVar11 = FUN_004462b0((void *)(iVar16 + DAT_004e40e0),iVar14);
      *pfVar12 = local_88 + *(float *)(DAT_0050af00 + iVar11 * 0xa9 + 0x54);
    }
    else {
      iVar11 = local_64 * 0xa9;
      *(float *)(iVar11 + 100 + DAT_0050af00) =
           *(float *)(iVar11 + 100 + DAT_0050af00) - _DAT_004a73a0 * 100.0;
      *pfVar12 = _DAT_004a73a0 * *(float *)(iVar11 + 100 + DAT_0050af00) + *pfVar12;
      iVar13 = FUN_004462b0((void *)(DAT_004e40e0 + iVar16),iVar14);
      fVar1 = (float)(&DAT_004899bc)[iVar14 * 3];
      fVar2 = *(float *)(iVar11 + 0x60 + DAT_0050af00);
      pfVar15 = (float *)(iVar11 + 0x60 + DAT_0050af00);
      fVar3 = *(float *)(DAT_0050af00 + iVar13 * 0xa9 + 0x54);
      fVar4 = (float)(&DAT_004899c0)[iVar14 * 3];
      fVar17 = FUN_00449130(0x4e5de0);
      *pfVar15 = (float)(fVar17 * (float10)(-(fVar1 * fVar2) - (fVar3 - fVar6) * fVar4) +
                        (float10)*pfVar15);
      iVar13 = FUN_004462b0((void *)(iVar16 + DAT_004e40e0),iVar14);
      *(float *)(iVar13 + DAT_0050af00 + 0x54 + iVar13 * 0xa8) =
           *(float *)(iVar11 + 0x60 + DAT_0050af00) +
           *(float *)(iVar13 + DAT_0050af00 + 0x54 + iVar13 * 0xa8);
      iVar11 = FUN_004462b0((void *)(DAT_004e40e0 + iVar16),iVar14);
      if (fVar6 + 1.11 < *(float *)(DAT_0050af00 + iVar11 * 0xa9 + 0x54)) {
        iVar11 = FUN_004462b0((void *)(iVar16 + DAT_004e40e0),iVar14);
        *(float *)(DAT_0050af00 + iVar11 * 0xa9 + 0x54) = fVar6 + 1.11;
      }
      iVar11 = FUN_004462b0((void *)(iVar16 + DAT_004e40e0),iVar14);
      if (*(float *)(DAT_0050af00 + iVar11 * 0xa9 + 0x54) < fVar6 - 1.11) {
        iVar11 = FUN_004462b0((void *)(iVar16 + DAT_004e40e0),iVar14);
        *(float *)(DAT_0050af00 + iVar11 * 0xa9 + 0x54) = fVar6 - 1.11;
      }
    }
    iVar14 = iVar14 + 1;
    *(float *)(local_30 * 4 + 0x4a73b4) = *pfVar12;
    if (3 < iVar14) {
      *(float *)(DAT_0050af00 + *(int *)(iVar16 + 0xc + DAT_004e40e0) * 0xa9 + 0x54) =
           local_60[10] + local_60[7] + local_60[4] + local_60[1];
      iVar11 = *(int *)(iVar16 + 0xc + DAT_004e40e0);
      *(float *)(DAT_0050af00 + iVar11 + 0x54 + iVar11 * 0xa8) =
           *(float *)(DAT_0050af00 + iVar11 + 0x54 + iVar11 * 0xa8) * 0.25;
      iVar11 = *(int *)(iVar16 + 0xc + DAT_004e40e0);
      *(float *)(DAT_0050af00 + iVar11 + 0x54 + iVar11 * 0xa8) =
           *(float *)(DAT_0050af00 + iVar11 + 0x54 + iVar11 * 0xa8) - fVar6;
      fVar6 = (local_60[3] - local_60[9]) + (local_60[0] - local_60[6]);
      fVar9 = (local_60[4] - local_60[10]) + (local_60[1] - local_60[7]);
      fVar10 = (local_60[5] - local_60[0xb]) + (local_60[2] - local_60[8]);
      fVar7 = (local_60[9] - local_60[6]) + (local_60[3] - local_60[0]);
      fVar5 = (local_60[10] - local_60[7]) + (local_60[4] - local_60[1]);
      fVar4 = (local_60[0xb] - local_60[8]) + (local_60[5] - local_60[2]);
      fVar1 = SQRT(fVar6 * fVar6 + fVar9 * fVar9 + fVar10 * fVar10);
      fVar6 = fVar6 / fVar1;
      fVar9 = fVar9 / fVar1;
      fVar10 = fVar10 / fVar1;
      fVar1 = SQRT(fVar7 * fVar7 + fVar5 * fVar5 + fVar4 * fVar4);
      fVar7 = fVar7 / fVar1;
      fVar5 = fVar5 / fVar1;
      fVar4 = fVar4 / fVar1;
      fVar3 = fVar4 * fVar9 - fVar5 * fVar10;
      fVar8 = fVar10 * fVar7 - fVar4 * fVar6;
      fVar1 = fVar5 * fVar6 - fVar9 * fVar7;
      fVar2 = SQRT(fVar3 * fVar3 + fVar8 * fVar8 + fVar1 * fVar1);
      *(float *)(local_68 + 0x10 + DAT_0050af00) = fVar7;
      *(float *)(local_68 + 0x14 + DAT_0050af00) = fVar5;
      *(float *)(local_68 + 0x18 + DAT_0050af00) = fVar4;
      *(float *)(local_68 + 0x20 + DAT_0050af00) = fVar3 / fVar2;
      *(float *)(local_68 + 0x24 + DAT_0050af00) = fVar8 / fVar2;
      *(float *)(local_68 + 0x28 + DAT_0050af00) = fVar1 / fVar2;
      *(float *)(local_68 + 0x30 + DAT_0050af00) = fVar6;
      *(float *)(local_68 + 0x34 + DAT_0050af00) = fVar9;
      *(float *)(local_68 + 0x38 + DAT_0050af00) = fVar10;
      return 0;
    }
  } while( true );
}


