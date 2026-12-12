
/* ==== FUN_0041f200 @ 0041f200 ==== 
 * signature: undefined __cdecl FUN_0041f200(int param_1, undefined4 param_2, undefined1 param_3)
 * body: 0041f200-0041f55e
 */

void __cdecl FUN_0041f200(int param_1,undefined4 param_2,undefined1 param_3)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float local_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80 [16];
  undefined4 local_40 [16];
  
  iVar5 = param_1 * 0xc4;
  puVar6 = (undefined4 *)(DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + iVar5) * 0xa9 + 0x10);
  puVar7 = local_40;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  pfVar2 = (float *)((&DAT_004a7580)[DAT_004a75d0] * 0x160 + 0x14 + DAT_004e5eb8);
  pfVar8 = local_80;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar8 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar8 = pfVar8 + 1;
  }
  pfVar2 = (float *)FUN_00459380(&local_a4,(int)local_80);
  local_98 = *pfVar2;
  local_94 = pfVar2[1];
  local_90 = pfVar2[2];
  iVar4 = FUN_00459380(&local_a4,(int)local_40);
  local_ac = *(float *)(iVar4 + 4);
  local_a8 = *(float *)(iVar4 + 8);
  if (*(int *)(DAT_004e40e0 + 0x80 + iVar5) < 4) {
    FUN_00463cf0((byte *)s__s__d____object___d__doesn_t_hav_0048b56c);
  }
  iVar4 = 0;
  do {
    if (iVar4 == 2) {
      local_ac = -local_ac;
      local_a8 = -local_a8;
      local_a4 = -local_a4;
      fStack_88 = local_ac;
      fStack_84 = local_a8;
      local_80[0] = local_a4;
    }
    fVar1 = local_94 * local_ac + fStack_8c * local_a4 + local_90 * local_a8;
    if (0.0 < fVar1) {
      fVar1 = 0.0;
    }
    local_b0 = (ABS(fVar1) - 0.6) * 3.5;
    if (local_b0 < 0.0) {
      local_b0 = 0.0;
    }
    iVar3 = FUN_004462b0((void *)(DAT_004e40e0 + iVar5),iVar4);
    local_98 = local_b0;
    *(float *)(DAT_0050af00 + iVar3 * 0xa9 + 0x7c) = local_b0 * 1500.0;
    fStack_9c = local_b0;
    fStack_a0 = local_b0;
    iVar3 = FUN_004462b0((void *)(DAT_004e40e0 + iVar5),iVar4);
    iVar3 = DAT_0050af00 + iVar3 * 0xa9;
    *(float *)(iVar3 + 0x80) = fStack_a0;
    *(float *)(iVar3 + 0x84) = fStack_9c;
    *(float *)(iVar3 + 0x88) = local_98;
    iVar3 = FUN_004462b0((void *)(DAT_004e40e0 + iVar5),iVar4);
    FUN_00455810(DAT_0050af00 + iVar3 * 0xa9);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  iVar4 = FUN_004462b0((void *)(DAT_004e40e0 + iVar5),2);
  *(undefined1 *)(DAT_0050af00 + iVar4 * 0xa9 + 0x90) = param_3;
  iVar4 = FUN_004462b0((void *)(DAT_004e40e0 + iVar5),3);
  *(undefined1 *)(DAT_0050af00 + iVar4 * 0xa9 + 0x90) = param_3;
  if ((DAT_004da500 == 0) || (DAT_004da490 == 0)) {
    iVar4 = FUN_004462b0((void *)(DAT_004e40e0 + iVar5),0);
    *(undefined1 *)(DAT_0050af00 + iVar4 * 0xa9 + 0x90) = 0;
    iVar4 = FUN_004462b0((void *)(DAT_004e40e0 + iVar5),1);
    *(undefined1 *)(DAT_0050af00 + iVar4 * 0xa9 + 0x90) = 0;
    iVar4 = FUN_004462b0((void *)(DAT_004e40e0 + iVar5),2);
    *(undefined1 *)(DAT_0050af00 + iVar4 * 0xa9 + 0x90) = 0;
    iVar4 = FUN_004462b0((void *)(DAT_004e40e0 + iVar5),3);
    *(undefined1 *)(DAT_0050af00 + iVar4 * 0xa9 + 0x90) = 0;
  }
  return;
}


