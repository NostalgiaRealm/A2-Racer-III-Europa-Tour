
/* ==== FUN_004229c0 @ 004229c0 ==== 
 * signature: undefined __stdcall FUN_004229c0(void)
 * body: 004229c0-0042341e
 */

void FUN_004229c0(void)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *unaff_EDI;
  float *pfVar10;
  longlong lVar11;
  float afStackY_228 [5];
  undefined4 uStackY_214;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180 [12];
  float local_150;
  float local_14c;
  float local_148;
  float local_140 [16];
  float local_100 [16];
  float local_c0 [16];
  float local_80 [16];
  float local_40 [16];
  
  iVar8 = (&DAT_004a7580)[DAT_004a75d0];
  iVar5 = FUN_004656f0(0x55);
  if (iVar5 != 0) {
    iVar5 = FUN_004656f0(0x55);
    while (iVar5 != 0) {
      iVar5 = FUN_004656f0(0x55);
    }
    DAT_0048bdc8 = DAT_0048bdc8 ^ 1;
    if (DAT_0048bdc8 == 0) {
      iVar5 = iVar8 * 0x160 + 8 + DAT_004e5eb8;
      DAT_004a75d8 = *(float *)(iVar8 * 0x160 + 8 + DAT_004e5eb8);
      DAT_004a75dc = *(float *)(iVar5 + 4);
      DAT_004a75e0 = *(float *)(iVar5 + 8);
    }
    else {
      iVar5 = iVar8 * 0x160 + 8 + DAT_004e5eb8;
      local_1a4 = *(float *)(iVar8 * 0x160 + 8 + DAT_004e5eb8);
      local_1a0 = *(float *)(iVar5 + 4);
      local_19c = *(float *)(iVar5 + 8);
      DAT_004a75d8 = local_1a4 -
                     *(float *)(DAT_0050af00 + DAT_004a75e4 + 0x50 + DAT_004a75e4 * 0xa8);
      iVar5 = DAT_0050af00 + DAT_004a75e4 + 0x50 + DAT_004a75e4 * 0xa8;
      DAT_004a75dc = local_1a0 - *(float *)(iVar5 + 4);
      DAT_004a75e0 = local_19c - *(float *)(iVar5 + 8);
      local_198 = DAT_004a75d8;
      local_194 = DAT_004a75dc;
      local_190 = DAT_004a75e0;
    }
  }
  local_1cc = DAT_004a75d8;
  local_1ac = DAT_004a75dc;
  iVar8 = iVar8 * 0x160;
  local_1a8 = DAT_004a75e0;
  pfVar6 = (float *)(iVar8 + 0x14 + DAT_004e5eb8);
  pfVar9 = local_c0;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar9 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar9 = pfVar9 + 1;
  }
  local_1b0 = DAT_004a75d8;
  pfVar6 = (float *)FUN_00459300(&local_1bc,local_c0);
  local_198 = *pfVar6;
  local_194 = pfVar6[1];
  local_190 = pfVar6[2];
  pfVar6 = (float *)FUN_00459340(&local_1bc,(int)local_c0);
  local_1a4 = *pfVar6;
  local_1a0 = pfVar6[1];
  local_19c = pfVar6[2];
  pfVar6 = (float *)FUN_00459380(&local_1bc,(int)local_c0);
  local_18c = *pfVar6;
  local_188 = pfVar6[1];
  local_184 = pfVar6[2];
  local_1c4 = local_1a8;
  local_1c8 = local_1ac;
  FUN_00449130(0x4e5de0);
  fVar3 = DAT_0048b874;
  lVar11 = __ftol();
  uVar7 = (uint)lVar11;
  iVar5 = FUN_004656f0(0x49);
  if (iVar5 != 0) {
    local_1b8 = local_188 * fVar3;
    local_1b4 = local_184 * fVar3;
    local_1cc = local_1b0 + local_18c * fVar3;
    local_1c8 = local_1ac + local_1b8;
    local_1c4 = local_1a8 + local_1b4;
  }
  iVar5 = FUN_004656f0(0x4a);
  if (iVar5 != 0) {
    fVar2 = -fVar3;
    local_1bc = local_198 * fVar2;
    local_1b8 = local_194 * fVar2;
    local_1cc = local_1bc + local_1b0;
    local_1c8 = local_1b8 + local_1ac;
    local_1c4 = fVar2 * local_190 + local_1a8;
  }
  iVar5 = FUN_004656f0(0x4b);
  if (iVar5 != 0) {
    fVar2 = -fVar3;
    local_1bc = local_18c * fVar2;
    local_1b8 = local_188 * fVar2;
    local_1cc = local_1bc + local_1b0;
    local_1c8 = local_1b8 + local_1ac;
    local_1c4 = fVar2 * local_184 + local_1a8;
  }
  iVar5 = FUN_004656f0(0x4c);
  if (iVar5 != 0) {
    local_1b8 = local_194 * fVar3;
    local_1b4 = local_190 * fVar3;
    local_1cc = local_198 * fVar3 + local_1b0;
    local_1c8 = local_1b8 + local_1ac;
    local_1c4 = local_1b4 + local_1a8;
  }
  iVar5 = FUN_004656f0(0x41);
  if (iVar5 != 0) {
    local_1b8 = local_1a0 * fVar3;
    local_1b4 = local_19c * fVar3;
    local_1cc = local_1a4 * fVar3 + local_1b0;
    local_1c8 = local_1b8 + local_1ac;
    local_1c4 = local_1b4 + local_1a8;
  }
  iVar5 = FUN_004656f0(0x5a);
  if (iVar5 != 0) {
    fVar3 = -fVar3;
    local_1bc = local_1a4 * fVar3;
    local_1b8 = local_1a0 * fVar3;
    local_1cc = local_1bc + local_1b0;
    local_1c8 = local_1b8 + local_1ac;
    local_1c4 = fVar3 * local_19c + local_1a8;
  }
  iVar5 = FUN_004656f0(0x21);
  if (iVar5 != 0) {
    pfVar6 = (float *)FUN_004591b0(local_140,uVar7);
    pfVar9 = local_100;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    pfVar6 = (float *)FUN_00459420(local_140,local_c0,local_100);
    pfVar9 = pfVar6;
    pfVar10 = local_180;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar10 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar10 = pfVar10 + 1;
    }
    pfVar9 = afStackY_228;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    FUN_0044df80(DAT_004e5eb8 + iVar8);
  }
  iVar5 = FUN_004656f0(0x22);
  if (iVar5 != 0) {
    pfVar6 = (float *)FUN_004591b0(local_140,-uVar7);
    pfVar9 = local_100;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    pfVar6 = (float *)FUN_00459420(local_140,local_c0,local_100);
    pfVar9 = pfVar6;
    pfVar10 = local_180;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar10 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar10 = pfVar10 + 1;
    }
    pfVar9 = afStackY_228;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    FUN_0044df80(DAT_004e5eb8 + iVar8);
  }
  iVar5 = FUN_004656f0(0x24);
  if (iVar5 != 0) {
    pfVar6 = (float *)FUN_00459220(local_140,uVar7);
    pfVar9 = local_100;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    pfVar6 = (float *)FUN_00459420(local_140,local_c0,local_100);
    pfVar9 = pfVar6;
    pfVar10 = local_180;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar10 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar10 = pfVar10 + 1;
    }
    pfVar9 = afStackY_228;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    FUN_0044df80(iVar8 + DAT_004e5eb8);
  }
  iVar5 = FUN_004656f0(0x23);
  if (iVar5 != 0) {
    pfVar6 = (float *)FUN_00459220(local_140,-uVar7);
    pfVar9 = local_100;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    pfVar6 = (float *)FUN_00459420(local_140,local_c0,local_100);
    pfVar9 = pfVar6;
    pfVar10 = local_180;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar10 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar10 = pfVar10 + 1;
    }
    pfVar9 = afStackY_228;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    FUN_0044df80(iVar8 + DAT_004e5eb8);
  }
  iVar5 = FUN_004656f0(0x2d);
  if (iVar5 != 0) {
    pfVar6 = (float *)FUN_00459290(local_140,uVar7);
    pfVar9 = local_100;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    pfVar6 = (float *)FUN_00459420(local_140,local_c0,local_100);
    pfVar9 = pfVar6;
    pfVar10 = local_180;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar10 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar10 = pfVar10 + 1;
    }
    pfVar9 = afStackY_228;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    FUN_0044df80(iVar8 + DAT_004e5eb8);
  }
  iVar5 = FUN_004656f0(0x2e);
  if (iVar5 != 0) {
    pfVar6 = (float *)FUN_00459290(local_140,-uVar7);
    pfVar9 = local_100;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    pfVar6 = (float *)FUN_00459420(local_140,local_c0,local_100);
    pfVar9 = pfVar6;
    pfVar10 = local_180;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar10 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar10 = pfVar10 + 1;
    }
    pfVar9 = afStackY_228;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    FUN_0044df80(DAT_004e5eb8 + iVar8);
  }
  iVar5 = FUN_00445020();
  pfVar6 = (float *)FUN_00445100(iVar5);
  local_1a4 = *pfVar6;
  local_1a0 = pfVar6[1];
  local_19c = pfVar6[2];
  if ((local_1a4 != 0.0) || (local_1a0 != 0.0)) {
    lVar11 = __ftol();
    pfVar6 = (float *)FUN_004591b0(local_80,(uint)lVar11);
    pfVar9 = local_140;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    lVar11 = __ftol();
    pfVar6 = (float *)FUN_00459220(local_80,(uint)lVar11);
    pfVar9 = local_40;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    pfVar6 = (float *)FUN_00459420(local_80,local_140,local_40);
    pfVar9 = local_180;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    uStackY_214 = 0x4231a1;
    pfVar6 = (float *)FUN_00459420(local_80,local_c0,local_180);
    pfVar9 = pfVar6;
    pfVar10 = local_180;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar10 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar10 = pfVar10 + 1;
    }
    pfVar9 = afStackY_228;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    FUN_0044df80(iVar8 + DAT_004e5eb8);
  }
  DAT_004a75d8 = local_1cc;
  DAT_004a75dc = local_1c8;
  DAT_004a75e0 = local_1c4;
  if (DAT_0048bdc8 != 0) {
    local_1cc = local_1cc + *(float *)(DAT_0050af00 + DAT_004a75e4 + 0x50 + DAT_004a75e4 * 0xa8);
    iVar5 = DAT_0050af00 + DAT_004a75e4 + 0x50 + DAT_004a75e4 * 0xa8;
    local_1c8 = local_1c8 + *(float *)(iVar5 + 4);
    local_1c4 = local_1c4 + *(float *)(iVar5 + 8);
  }
  FUN_0044df30((void *)(iVar8 + DAT_004e5eb8),local_1cc,local_1c8,local_1c4,unaff_EDI);
  iVar5 = FUN_004656f0(0x52);
  if (iVar5 != 0) {
    pfVar6 = (float *)FUN_00420f30(local_80,unaff_EDI);
    pfVar9 = local_180;
    for (iVar5 = 0x10; fVar4 = local_148, fVar2 = local_14c, fVar3 = local_150, iVar5 != 0;
        iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    local_150 = 0.0;
    local_14c = 0.0;
    local_148 = 0.0;
    if (DAT_0048bdc8 == 0) {
      DAT_004a75d8 = fVar3;
      DAT_004a75dc = fVar2;
      DAT_004a75e0 = fVar4;
    }
    else {
      DAT_004a75d8 = fVar3 - *(float *)(DAT_0050af00 + DAT_004a75e4 + 0x50 + DAT_004a75e4 * 0xa8);
      iVar5 = DAT_0050af00 + DAT_004a75e4 + 0x50 + DAT_004a75e4 * 0xa8;
      DAT_004a75dc = fVar2 - *(float *)(iVar5 + 4);
      DAT_004a75e0 = fVar4 - *(float *)(iVar5 + 8);
    }
    pfVar6 = local_180;
    pfVar9 = afStackY_228;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    FUN_0044df80(iVar8 + DAT_004e5eb8);
    FUN_0044df30((void *)(DAT_004e5eb8 + iVar8),fVar3,fVar2,fVar4,unaff_EDI);
  }
  iVar5 = FUN_004656f0(0x54);
  if (iVar5 != 0) {
    puVar1 = (undefined4 *)(iVar8 + 8 + DAT_004e5eb8);
    pfVar6 = (float *)(iVar8 + 0x14 + DAT_004e5eb8);
    pfVar9 = local_180;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    local_14c = (float)puVar1[1];
    local_150 = (float)*puVar1;
    local_148 = (float)puVar1[2];
    pfVar6 = local_180;
    pfVar9 = afStackY_228;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    FUN_00421170();
  }
  return;
}


