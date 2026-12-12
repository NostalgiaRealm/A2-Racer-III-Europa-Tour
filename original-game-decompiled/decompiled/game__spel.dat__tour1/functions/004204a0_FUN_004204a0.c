
/* ==== FUN_004204a0 @ 004204a0 ==== 
 * signature: undefined __cdecl FUN_004204a0(int param_1)
 * body: 004204a0-00420d17
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_004204a0(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float *pfVar10;
  undefined4 *puVar11;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  int local_18c;
  float local_188 [78];
  undefined4 local_50;
  undefined4 local_4c [19];
  
  local_188[1] = (float)(param_1 * 0x984);
  local_188[0] = *(float *)((int)local_188[1] + 0xe4 + DAT_004e5e40);
  if (0 < (int)local_188[0]) {
    local_18c = (int)local_188[1] + 0x124;
    do {
      iVar6 = *(int *)(local_18c + DAT_004e5e40) * 0x50;
      pfVar8 = (float *)&DAT_0050afe8;
      pfVar10 = local_188 + 0x42;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar10 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar10 = pfVar10 + 1;
      }
      puVar9 = (undefined4 *)(iVar6 + 8 + DAT_004e5df8);
      local_198 = *puVar9;
      local_50 = local_198;
      local_194 = puVar9[1];
      local_4c[0] = local_194;
      local_190 = puVar9[2];
      local_4c[1] = local_190;
      pfVar8 = local_188 + 0x42;
      pfVar10 = (float *)&DAT_0050b4a4;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar10 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar10 = pfVar10 + 1;
      }
      iVar5 = (**(code **)(*DAT_0050b4e4 + 0x68))(DAT_0050b4e4,1,&DAT_0050b4a4);
      if (iVar5 != 0) {
        FUN_0045ea60(iVar5);
        FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
      }
      iVar5 = FUN_00457630(&DAT_004e3a48,s_TEST_PILON_0048b748);
      iVar5 = DAT_0050af98 + iVar5 * 9;
      iVar4 = FUN_00457630(&DAT_004e3a48,s_TEST_PILON_0048b754);
      FUN_0045bfd0(*(undefined4 *)(**(int **)(DAT_0050af98 + iVar4 * 9 + 4) * 0x10 + DAT_0050af50),
                   *(int *)(**(int **)(iVar5 + 4) * 0x10 + 4 + DAT_0050af50));
      iVar4 = 0;
      iVar5 = *(int *)(iVar6 + 0x14 + DAT_004e5df8);
      if (iVar5 != -1) {
        piVar1 = (int *)(iVar6 + 8 + DAT_004e5df8);
        local_18c = *piVar1;
        iVar4 = 2;
        local_188[1] = (float)piVar1[2];
        local_188[3] = -NAN;
        local_188[0] = (float)piVar1[1] + 5.0;
        puVar9 = (undefined4 *)(iVar5 * 0x50 + 8 + DAT_004e5df8);
        local_188[7] = (float)*puVar9;
        local_188[8] = (float)puVar9[1] + 5.0;
        local_188[9] = (float)puVar9[2];
        local_188[0xb] = -NAN;
      }
      iVar5 = *(int *)(iVar6 + 0x18 + DAT_004e5df8);
      iVar7 = iVar4;
      if (iVar5 != -1) {
        piVar1 = (int *)(iVar6 + 8 + DAT_004e5df8);
        pfVar8 = (float *)(iVar5 * 0x50 + 8 + DAT_004e5df8);
        fVar2 = (float)piVar1[1];
        fVar3 = (float)piVar1[2];
        iVar7 = iVar4 + 2;
        (&local_18c)[iVar4 * 8] = *piVar1;
        local_188[iVar4 * 8] = fVar2 + 5.0;
        local_188[iVar4 * 8 + 1] = fVar3;
        local_188[iVar4 * 8 + 3] = -NAN;
        fVar2 = pfVar8[1];
        fVar3 = pfVar8[2];
        local_188[iVar4 * 8 + 7] = *pfVar8;
        local_188[iVar4 * 8 + 8] = fVar2 + 5.0;
        local_188[iVar4 * 8 + 9] = fVar3;
        local_188[iVar4 * 8 + 0xb] = -NAN;
      }
      iVar5 = *(int *)(iVar6 + 0x1c + DAT_004e5df8);
      iVar4 = iVar7;
      if (iVar5 != -1) {
        piVar1 = (int *)(iVar6 + 8 + DAT_004e5df8);
        pfVar8 = (float *)(iVar5 * 0x50 + 8 + DAT_004e5df8);
        fVar2 = (float)piVar1[1];
        fVar3 = (float)piVar1[2];
        iVar4 = iVar7 + 2;
        (&local_18c)[iVar7 * 8] = *piVar1;
        local_188[iVar7 * 8] = fVar2 + 5.0;
        local_188[iVar7 * 8 + 1] = fVar3;
        local_188[iVar7 * 8 + 3] = -NAN;
        fVar2 = pfVar8[1];
        fVar3 = pfVar8[2];
        local_188[iVar7 * 8 + 7] = *pfVar8;
        local_188[iVar7 * 8 + 8] = fVar2 + 5.0;
        local_188[iVar7 * 8 + 9] = fVar3;
        local_188[iVar7 * 8 + 0xb] = -NAN;
      }
      iVar5 = *(int *)(iVar6 + 0x20 + DAT_004e5df8);
      iVar7 = iVar4;
      if (iVar5 != -1) {
        piVar1 = (int *)(iVar6 + 8 + DAT_004e5df8);
        pfVar8 = (float *)(iVar5 * 0x50 + 8 + DAT_004e5df8);
        fVar2 = (float)piVar1[1];
        fVar3 = (float)piVar1[2];
        iVar7 = iVar4 + 2;
        (&local_18c)[iVar4 * 8] = *piVar1;
        local_188[iVar4 * 8] = fVar2 + 5.0;
        local_188[iVar4 * 8 + 1] = fVar3;
        local_188[iVar4 * 8 + 3] = -NAN;
        fVar2 = pfVar8[1];
        fVar3 = pfVar8[2];
        local_188[iVar4 * 8 + 7] = *pfVar8;
        local_188[iVar4 * 8 + 8] = fVar2 + 5.0;
        local_188[iVar4 * 8 + 9] = fVar3;
        local_188[iVar4 * 8 + 0xb] = -NAN;
      }
      puVar9 = &DAT_0050afe8;
      puVar11 = local_4c;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      puVar9 = local_4c;
      puVar11 = &DAT_0050b4a4;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      iVar5 = (**(code **)(*DAT_0050b4e4 + 0x68))(DAT_0050b4e4,1,&DAT_0050b4a4);
      if (iVar5 != 0) {
        FUN_0045ea60(iVar5);
        FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
      }
      iVar5 = (**(code **)(*DAT_0050b4e4 + 0x74))(DAT_0050b4e4,2,2,&local_198,iVar7,1);
      if (iVar5 != 0) {
        FUN_00463b20(0,1);
        FUN_0045ea60(iVar5);
        FUN_00463b40((byte *)s__s__d____D3DError_DrawPrimitive___0048b784);
        FUN_00463b20(0,0);
      }
      local_18c = local_18c + 4;
      local_188[0] = (float)((int)local_188[0] + -1);
    } while (local_188[0] != 0.0);
  }
  local_188[0] = *(float *)((int)local_188[1] + 0xe8 + DAT_004e5e40);
  if (0 < (int)local_188[0]) {
    local_18c = (int)local_188[1] + 0x154;
    do {
      iVar6 = *(int *)(local_18c + DAT_004e5e40) * 0x50;
      pfVar8 = (float *)&DAT_0050afe8;
      pfVar10 = local_188 + 0x42;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar10 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar10 = pfVar10 + 1;
      }
      puVar9 = (undefined4 *)(iVar6 + 8 + DAT_004e5df8);
      local_198 = *puVar9;
      local_50 = local_198;
      local_194 = puVar9[1];
      local_4c[0] = local_194;
      local_190 = puVar9[2];
      local_4c[1] = local_190;
      pfVar8 = local_188 + 0x42;
      pfVar10 = (float *)&DAT_0050b4a4;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar10 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar10 = pfVar10 + 1;
      }
      iVar5 = (**(code **)(*DAT_0050b4e4 + 0x68))(DAT_0050b4e4,1,&DAT_0050b4a4);
      if (iVar5 != 0) {
        FUN_0045ea60(iVar5);
        FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
      }
      iVar5 = FUN_00457630(&DAT_004e3a48,s_TEST_PILON_0048b7ac);
      iVar5 = DAT_0050af98 + iVar5 * 9;
      iVar4 = FUN_00457630(&DAT_004e3a48,s_TEST_PILON_0048b7b8);
      FUN_0045bfd0(*(undefined4 *)(**(int **)(DAT_0050af98 + iVar4 * 9 + 4) * 0x10 + DAT_0050af50),
                   *(int *)(**(int **)(iVar5 + 4) * 0x10 + 4 + DAT_0050af50));
      iVar4 = 0;
      iVar5 = *(int *)(iVar6 + 0x14 + DAT_004e5df8);
      if (iVar5 != -1) {
        piVar1 = (int *)(iVar6 + 8 + DAT_004e5df8);
        local_18c = *piVar1;
        iVar4 = 2;
        local_188[1] = (float)piVar1[2];
        local_188[3] = 2.3418052e-38;
        local_188[0] = (float)piVar1[1] + 5.0;
        puVar9 = (undefined4 *)(iVar5 * 0x50 + 8 + DAT_004e5df8);
        local_188[7] = (float)*puVar9;
        local_188[8] = (float)puVar9[1] + 5.0;
        local_188[9] = (float)puVar9[2];
        local_188[0xb] = 2.3418052e-38;
      }
      iVar5 = *(int *)(iVar6 + 0x18 + DAT_004e5df8);
      iVar7 = iVar4;
      if (iVar5 != -1) {
        piVar1 = (int *)(iVar6 + 8 + DAT_004e5df8);
        pfVar8 = (float *)(iVar5 * 0x50 + 8 + DAT_004e5df8);
        fVar2 = (float)piVar1[1];
        fVar3 = (float)piVar1[2];
        iVar7 = iVar4 + 2;
        (&local_18c)[iVar4 * 8] = *piVar1;
        local_188[iVar4 * 8] = fVar2 + 5.0;
        local_188[iVar4 * 8 + 1] = fVar3;
        local_188[iVar4 * 8 + 3] = 2.3418052e-38;
        fVar2 = pfVar8[1];
        fVar3 = pfVar8[2];
        local_188[iVar4 * 8 + 7] = *pfVar8;
        local_188[iVar4 * 8 + 8] = fVar2 + 5.0;
        local_188[iVar4 * 8 + 9] = fVar3;
        local_188[iVar4 * 8 + 0xb] = 2.3418052e-38;
      }
      iVar5 = *(int *)(iVar6 + 0x1c + DAT_004e5df8);
      iVar4 = iVar7;
      if (iVar5 != -1) {
        piVar1 = (int *)(iVar6 + 8 + DAT_004e5df8);
        pfVar8 = (float *)(iVar5 * 0x50 + 8 + DAT_004e5df8);
        fVar2 = (float)piVar1[1];
        fVar3 = (float)piVar1[2];
        iVar4 = iVar7 + 2;
        (&local_18c)[iVar7 * 8] = *piVar1;
        local_188[iVar7 * 8] = fVar2 + 5.0;
        local_188[iVar7 * 8 + 1] = fVar3;
        local_188[iVar7 * 8 + 3] = 2.3418052e-38;
        fVar2 = pfVar8[1];
        fVar3 = pfVar8[2];
        local_188[iVar7 * 8 + 7] = *pfVar8;
        local_188[iVar7 * 8 + 8] = fVar2 + 5.0;
        local_188[iVar7 * 8 + 9] = fVar3;
        local_188[iVar7 * 8 + 0xb] = 2.3418052e-38;
      }
      iVar5 = *(int *)(iVar6 + 0x20 + DAT_004e5df8);
      iVar7 = iVar4;
      if (iVar5 != -1) {
        piVar1 = (int *)(iVar6 + 8 + DAT_004e5df8);
        pfVar8 = (float *)(iVar5 * 0x50 + 8 + DAT_004e5df8);
        fVar2 = (float)piVar1[1];
        fVar3 = (float)piVar1[2];
        iVar7 = iVar4 + 2;
        (&local_18c)[iVar4 * 8] = *piVar1;
        local_188[iVar4 * 8] = fVar2 + 5.0;
        local_188[iVar4 * 8 + 1] = fVar3;
        local_188[iVar4 * 8 + 3] = 2.3418052e-38;
        fVar2 = pfVar8[1];
        fVar3 = pfVar8[2];
        local_188[iVar4 * 8 + 7] = *pfVar8;
        local_188[iVar4 * 8 + 8] = fVar2 + 5.0;
        local_188[iVar4 * 8 + 9] = fVar3;
        local_188[iVar4 * 8 + 0xb] = 2.3418052e-38;
      }
      puVar9 = &DAT_0050afe8;
      puVar11 = local_4c;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      puVar9 = local_4c;
      puVar11 = &DAT_0050b4a4;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      iVar5 = (**(code **)(*DAT_0050b4e4 + 0x68))(DAT_0050b4e4,1,&DAT_0050b4a4);
      if (iVar5 != 0) {
        FUN_0045ea60(iVar5);
        FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
      }
      iVar5 = (**(code **)(*DAT_0050b4e4 + 0x74))(DAT_0050b4e4,2,2,&local_198,iVar7,1);
      if (iVar5 != 0) {
        FUN_00463b20(0,1);
        FUN_0045ea60(iVar5);
        FUN_00463b40((byte *)s__s__d____D3DError_DrawPrimitive___0048b7e8);
        FUN_00463b20(0,0);
      }
      local_18c = local_18c + 4;
      local_188[0] = (float)((int)local_188[0] + -1);
    } while (local_188[0] != 0.0);
  }
  return;
}


