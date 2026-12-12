
/* ==== FUN_00450f10 @ 00450f10 ==== 
 * signature: undefined __cdecl FUN_00450f10(int param_1)
 * body: 00450f10-00451762
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00450f10(int param_1)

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
  float fVar11;
  int iVar12;
  float *pfVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  float local_80;
  float local_7c;
  float local_68;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24 [3];
  float local_18;
  float local_14;
  undefined1 local_c [12];
  
  iVar16 = *(int *)(param_1 + 0xc);
  iVar17 = *(int *)(param_1 + 8) * 0xc4;
  lVar18 = __ftol();
  iVar16 = iVar16 * 0xc4;
  lVar19 = __ftol();
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) * 0.1;
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) * 0.1;
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) * 0.1;
  fVar3 = *(float *)(param_1 + 0x1c);
  fVar4 = *(float *)(param_1 + 0x20);
  iVar12 = ((uint)lVar18 & DAT_00499e9c) * 4;
  fVar9 = fVar3 * *(float *)(iVar12 + DAT_0050b028) -
          *(float *)(param_1 + 0x24) * *(float *)(iVar12 + DAT_0050afe0);
  fVar8 = fVar3 * *(float *)(iVar12 + DAT_0050afe0) +
          *(float *)(param_1 + 0x24) * *(float *)(iVar12 + DAT_0050b028);
  pfVar13 = (float *)(iVar17 + 0x90 + DAT_004e40e0);
  fVar1 = *(float *)(param_1 + 0x10) * *(float *)(iVar12 + DAT_0050b028) -
          *(float *)(param_1 + 0x18) * *(float *)(iVar12 + DAT_0050afe0);
  fVar3 = *pfVar13;
  fVar5 = pfVar13[2];
  fVar10 = *(float *)(param_1 + 0x10) * *(float *)(iVar12 + DAT_0050afe0) +
           *(float *)(param_1 + 0x18) * *(float *)(iVar12 + DAT_0050b028);
  local_3c = fVar3 * *(float *)(iVar12 + DAT_0050b028) - fVar5 * *(float *)(iVar12 + DAT_0050afe0);
  pfVar13 = (float *)(iVar16 + 0x90 + DAT_004e40e0);
  local_54 = *pfVar13;
  local_50 = pfVar13[1];
  local_4c = pfVar13[2];
  local_34 = fVar3 * *(float *)(iVar12 + DAT_0050afe0) + fVar5 * *(float *)(iVar12 + DAT_0050b028);
  iVar12 = ((uint)lVar19 & DAT_00499e9c) * 4;
  fVar3 = *(float *)(iVar12 + DAT_0050afe0);
  fVar5 = *(float *)(iVar12 + DAT_0050b028);
  local_30 = local_54 * fVar5 - local_4c * fVar3;
  local_28 = local_54 * fVar3 + local_4c * fVar5;
  iVar15 = *(int *)(iVar17 + 0xc + DAT_004e40e0) * 0xa9 + DAT_0050af00;
  iVar12 = *(int *)(iVar16 + 0xc + DAT_004e40e0);
  pfVar13 = (float *)(DAT_0050af00 + iVar12 + 0x50 + iVar12 * 0xa8);
  pfVar13 = (float *)FUN_00409bf0(&local_18,*(float *)(iVar15 + 0x50) - *pfVar13,
                                  *(float *)(iVar15 + 0x54) - pfVar13[1],
                                  *(float *)(iVar15 + 0x58) -
                                  *(float *)(DAT_0050af00 + iVar12 + 0x58 + iVar12 * 0xa8));
  local_54 = *pfVar13;
  local_50 = pfVar13[1];
  local_4c = pfVar13[2];
  pfVar13 = (float *)FUN_00409bf0(local_24,local_54 * 0.1,local_50 * 0.1,local_4c * 0.1);
  local_54 = *pfVar13;
  local_50 = pfVar13[1];
  local_4c = pfVar13[2];
  pfVar13 = (float *)FUN_00409bf0(&local_18,local_54 + fVar1,fVar4 + local_50,local_4c + fVar10);
  local_48 = *pfVar13;
  local_44 = pfVar13[1];
  local_40 = pfVar13[2];
  local_24[0] = -fVar10;
  fVar3 = *(float *)(iVar17 + 0xa0 + DAT_004e40e0);
  pfVar13 = (float *)FUN_00409bf0(&local_18,fVar3 * local_24[0],0,fVar3 * fVar1);
  local_54 = *pfVar13;
  local_50 = pfVar13[1];
  local_4c = pfVar13[2];
  pfVar13 = (float *)FUN_00409bf0(&local_54,local_54 + local_3c,local_38 + local_50,
                                  local_4c + local_34);
  local_3c = *pfVar13;
  local_38 = pfVar13[1];
  local_34 = pfVar13[2];
  local_18 = -local_40;
  fVar3 = *(float *)(iVar16 + 0xa0 + DAT_004e40e0);
  pfVar13 = (float *)FUN_00409bf0(local_c,fVar3 * local_18,0,fVar3 * local_48);
  local_54 = *pfVar13;
  local_50 = pfVar13[1];
  local_4c = pfVar13[2];
  pfVar13 = (float *)FUN_00409bf0(&local_30,local_54 + local_30,local_2c + local_50,
                                  local_4c + local_28);
  local_54 = *pfVar13;
  local_50 = pfVar13[1];
  local_4c = pfVar13[2];
  fVar4 = fVar9 * local_24[0];
  fVar3 = fVar8 * local_48;
  fVar5 = fVar9 * local_18;
  pfVar13 = (float *)FUN_00409bf0(local_c,local_3c - local_54,local_38 - local_50,
                                  local_34 - local_4c);
  local_3c = *pfVar13;
  local_38 = pfVar13[1];
  local_34 = pfVar13[2];
  pfVar13 = (float *)(iVar17 + 0x84 + DAT_004e40e0);
  local_80 = -((local_34 * fVar8 + local_68 * local_38 + local_3c * fVar9) *
              ((*(float *)(iVar16 + 0x8c + DAT_004e40e0) + *(float *)(iVar17 + 0x8c + DAT_004e40e0))
               * 0.5 + 1.0));
  fVar10 = *(float *)(iVar16 + 0x84 + DAT_004e40e0) + *pfVar13;
  if (fVar10 != 0.0) {
    local_80 = local_80 / fVar10;
  }
  _DAT_0050ae48 = local_80;
  fVar10 = *pfVar13 * local_80;
  pfVar13 = (float *)FUN_00409bf0(local_c,fVar10 * fVar9,local_68 * fVar10,fVar10 * fVar8);
  fVar10 = *(float *)(iVar16 + 0x84 + DAT_004e40e0) * local_80;
  iVar12 = iVar17 + DAT_004e40e0;
  fVar11 = fVar10 * fVar9;
  fVar10 = fVar10 * fVar8;
  local_7c = *(float *)(iVar12 + 0x88) * local_80 * (fVar4 + fVar1 * fVar8 + 0.0) * 0.34;
  fVar3 = *(float *)(iVar16 + 0x88 + DAT_004e40e0) * local_80 * (fVar5 + fVar3 + 0.0) * 0.34;
  if (local_7c <= 6.0) {
    if (local_7c < -6.0) {
      local_7c = -6.0;
    }
  }
  else {
    local_7c = 6.0;
  }
  if (fVar3 <= 6.0) {
    if (fVar3 < -6.0) {
      fVar3 = -6.0;
    }
  }
  else {
    fVar3 = 6.0;
  }
  fVar6 = *pfVar13;
  fVar7 = pfVar13[2];
  iVar15 = (-(uint)lVar18 & DAT_00499e9c) * 4;
  fVar5 = *(float *)(iVar15 + DAT_0050afe0);
  fVar4 = *(float *)(iVar15 + DAT_0050b028);
  uVar14 = -(uint)lVar19;
  iVar15 = (uVar14 & DAT_00499e9c) * 4;
  fVar1 = *(float *)(iVar15 + DAT_0050afe0);
  fVar2 = *(float *)(iVar15 + DAT_0050b028);
  *(float *)(iVar12 + 0x90) = (fVar6 * fVar4 - fVar7 * fVar5) + *(float *)(iVar12 + 0x90);
  *(float *)(iVar12 + 0x94) = local_14 + *(float *)(iVar12 + 0x94);
  *(float *)(iVar12 + 0x98) = fVar6 * fVar5 + fVar7 * fVar4 + *(float *)(iVar12 + 0x98);
  pfVar13 = (float *)(iVar16 + 0x90 + DAT_004e40e0);
  *pfVar13 = *(float *)(iVar16 + 0x90 + DAT_004e40e0) - (fVar2 * fVar11 - fVar10 * fVar1);
  pfVar13[1] = pfVar13[1] - local_2c;
  pfVar13[2] = pfVar13[2] - (fVar1 * fVar11 + fVar10 * fVar2);
  *(float *)(iVar17 + 0xa0 + DAT_004e40e0) = local_7c + *(float *)(iVar17 + 0xa0 + DAT_004e40e0);
  *(float *)(iVar16 + 0xa0 + DAT_004e40e0) = *(float *)(iVar16 + 0xa0 + DAT_004e40e0) - fVar3;
  pfVar13 = (float *)(iVar17 + 0x9c + DAT_004e40e0);
  *pfVar13 = *(float *)(iVar17 + 0x84 + DAT_004e40e0) * *(float *)(param_1 + 0x24) * local_80 * 16.0
             + *pfVar13;
  pfVar13 = (float *)(iVar17 + 0xa4 + DAT_004e40e0);
  *pfVar13 = *pfVar13 -
             *(float *)(iVar17 + 0x84 + DAT_004e40e0) * local_80 * *(float *)(param_1 + 0x1c) * 16.0
  ;
  iVar12 = (uVar14 & DAT_00499e9c) * 4;
  fVar3 = *(float *)(iVar12 + DAT_0050afe0);
  fVar5 = *(float *)(iVar12 + DAT_0050b028);
  pfVar13 = (float *)(iVar16 + 0x9c + DAT_004e40e0);
  *pfVar13 = *pfVar13 -
             *(float *)(iVar16 + 0x84 + DAT_004e40e0) * (fVar3 * fVar9 + fVar5 * fVar8) * local_80 *
             16.0;
  pfVar13 = (float *)(iVar16 + 0xa4 + DAT_004e40e0);
  *pfVar13 = *(float *)(iVar16 + 0x84 + DAT_004e40e0) * (fVar5 * fVar9 - fVar3 * fVar8) * local_80 *
             16.0 + *pfVar13;
  *(float *)(iVar17 + 0x94 + DAT_004e40e0) =
       *(float *)(iVar16 + 0x84 + DAT_004e40e0) * local_80 * 1.5;
  *(float *)(iVar16 + 0x94 + DAT_004e40e0) =
       *(float *)(iVar16 + 0x84 + DAT_004e40e0) * local_80 * 1.5;
  return;
}


