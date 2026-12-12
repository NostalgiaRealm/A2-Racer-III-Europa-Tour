
/* ==== FUN_0041a870 @ 0041a870 ==== 
 * signature: undefined4 __cdecl FUN_0041a870(int param_1)
 * body: 0041a870-0041adc2
 */

undefined4 __cdecl FUN_0041a870(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
  undefined4 *puVar20;
  int iVar21;
  float unaff_EDI;
  float10 fVar22;
  float local_7c;
  float local_78;
  float local_74;
  int local_70;
  float local_6c [6];
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  int local_3c;
  int local_38;
  float local_34 [4];
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  int local_4;
  
  iVar21 = param_1 * 0xc4;
  iVar17 = FUN_004468e0(DAT_004e40e0 + iVar21);
  iVar17 = DAT_0050b238 + iVar17 * 0xbc;
  local_34[0] = *(float *)(iVar17 + 0x10);
  local_34[1] = *(float *)(iVar17 + 0x14);
  local_34[2] = *(float *)(iVar17 + 0x60) + 13.0;
  local_34[3] = *(float *)(iVar17 + 0x58);
  local_24 = *(undefined4 *)(iVar17 + 0x14);
  local_20 = *(float *)(iVar17 + 0x60) + 13.0;
  local_1c = *(undefined4 *)(iVar17 + 0x10);
  local_18 = *(undefined4 *)(iVar17 + 0x14);
  local_14 = *(float *)(iVar17 + 0x18) - 13.0;
  local_10 = *(undefined4 *)(iVar17 + 0x58);
  local_c = *(undefined4 *)(iVar17 + 0x14);
  local_8 = *(float *)(iVar17 + 0x18) - 13.0;
  iVar17 = 0;
  local_70 = *(int *)(DAT_004e40e0 + 0xc + iVar21) * 0xa9;
  do {
    pfVar1 = (float *)((int)local_6c + iVar17);
    pfVar18 = (float *)FUN_004594b0(&local_7c,(float *)((int)local_34 + iVar17),
                                    local_70 + 0x10 + DAT_0050af00);
    *pfVar1 = *pfVar18;
    fVar2 = pfVar18[2];
    *(float *)((int)local_6c + iVar17 + 4) = pfVar18[1];
    *(float *)((int)local_6c + iVar17 + 8) = fVar2;
    iVar3 = *(int *)(DAT_004e40e0 + 0xc + iVar21);
    iVar4 = *(int *)(DAT_004e40e0 + 0x1c + iVar21);
    iVar19 = DAT_0050af00 + iVar3 + 0x50 + iVar3 * 0xa8;
    *pfVar1 = *pfVar1 + *(float *)(DAT_0050af00 + iVar3 + 0x50 + iVar3 * 0xa8);
    *(float *)((int)local_6c + iVar17 + 4) =
         *(float *)(iVar19 + 4) + *(float *)((int)local_6c + iVar17 + 4);
    *(float *)((int)local_6c + iVar17 + 8) =
         *(float *)(iVar19 + 8) + *(float *)((int)local_6c + iVar17 + 8);
    iVar19 = FUN_0044cea0(&DAT_004e54d0,iVar4,*pfVar1,*(float *)((int)local_6c + iVar17 + 4),
                          *(undefined4 *)((int)local_6c + iVar17 + 8),unaff_EDI);
    FUN_0044b6b0((void *)(iVar19 * 0x984 + DAT_004e5e40),(float *)*pfVar1,
                 *(undefined4 *)((int)local_6c + iVar17 + 4),*(float *)((int)local_6c + iVar17 + 8),
                 &local_4,&local_38,&local_3c);
    fVar22 = FUN_0044b960(iVar19 * 0x984 + DAT_004e5e40,*pfVar1,
                          *(undefined4 *)((int)local_6c + iVar17 + 4),
                          *(float *)((int)local_6c + iVar17 + 8),local_38,local_3c);
    if (fVar22 < (float10)*(float *)((int)local_6c + iVar17 + 4) + (float10)25.0) {
      *(float *)((int)local_6c + iVar17 + 4) = (float)fVar22;
    }
    iVar17 = iVar17 + 0xc;
  } while (iVar17 < 0x30);
  *(float *)(DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + iVar21) * 0xa9 + 0x54) =
       local_44 + local_50 + local_6c[4] + local_6c[1];
  iVar17 = *(int *)(DAT_004e40e0 + 0xc + iVar21);
  *(float *)(DAT_0050af00 + iVar17 + 0x54 + iVar17 * 0xa8) =
       *(float *)(DAT_0050af00 + iVar17 + 0x54 + iVar17 * 0xa8) * 0.25;
  fVar2 = (local_6c[3] - local_48) + (local_6c[0] - local_54);
  fVar12 = (local_6c[4] - local_44) + (local_6c[1] - local_50);
  fVar13 = (local_6c[5] - local_40) + (local_6c[2] - local_4c);
  local_78 = local_44 - local_50;
  local_74 = local_40 - local_4c;
  fVar14 = (local_48 - local_54) + (local_6c[3] - local_6c[0]);
  fVar15 = local_78 + (local_6c[4] - local_6c[1]);
  fVar16 = local_74 + (local_6c[5] - local_6c[2]);
  fVar22 = (float10)FUN_00409c10();
  fVar22 = SQRT(fVar22);
  puVar20 = (undefined4 *)
            FUN_00409bf0(&local_7c,(float)((float10)fVar2 / fVar22),
                         (float)((float10)fVar12 / fVar22),(float)((float10)fVar13 / fVar22));
  uVar5 = *puVar20;
  uVar6 = puVar20[1];
  uVar7 = puVar20[2];
  fVar22 = (float10)FUN_00409c10();
  fVar22 = SQRT(fVar22);
  puVar20 = (undefined4 *)
            FUN_00409bf0(&local_7c,(float)((float10)(fVar12 * fVar16 - fVar13 * fVar15) / fVar22),
                         (float)((float10)(fVar13 * fVar14 - fVar2 * fVar16) / fVar22),
                         (float)((float10)(fVar2 * fVar15 - fVar12 * fVar14) / fVar22));
  uVar8 = *puVar20;
  fVar2 = (float)puVar20[1];
  uVar9 = puVar20[2];
  fVar22 = (float10)FUN_00409c10();
  fVar22 = SQRT(fVar22);
  puVar20 = (undefined4 *)
            FUN_00409bf0(&local_7c,(float)((float10)fVar14 / fVar22),
                         (float)((float10)fVar15 / fVar22),(float)((float10)fVar16 / fVar22));
  uVar10 = puVar20[1];
  uVar11 = puVar20[2];
  if (0.8 < fVar2) {
    *(undefined4 *)(local_70 + 0x10 + DAT_0050af00) = *puVar20;
    *(undefined4 *)(local_70 + 0x14 + DAT_0050af00) = uVar10;
    *(undefined4 *)(local_70 + 0x18 + DAT_0050af00) = uVar11;
    *(undefined4 *)(local_70 + 0x20 + DAT_0050af00) = uVar8;
    *(float *)(local_70 + 0x24 + DAT_0050af00) = fVar2;
    *(undefined4 *)(local_70 + 0x28 + DAT_0050af00) = uVar9;
    *(undefined4 *)(local_70 + 0x30 + DAT_0050af00) = uVar5;
    *(undefined4 *)(local_70 + 0x34 + DAT_0050af00) = uVar6;
    *(undefined4 *)(local_70 + 0x38 + DAT_0050af00) = uVar7;
  }
  return 0;
}


