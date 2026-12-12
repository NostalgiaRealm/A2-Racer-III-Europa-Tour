
/* ==== FUN_004236c0 @ 004236c0 ==== 
 * signature: undefined __stdcall FUN_004236c0(void)
 * body: 004236c0-00423936
 */

void FUN_004236c0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  undefined4 unaff_EDI;
  float fVar11;
  float10 fVar12;
  undefined1 local_c [4];
  float local_8;
  float local_4;
  
  iVar9 = DAT_004a7598 * 0x160;
  FUN_0044e1b0((void *)(DAT_004e5eb8 + iVar9),
               *(undefined4 *)(DAT_004e40e0 + 0xc + DAT_004da8a0 * 0xc4),0,0x41a00000,0);
  iVar6 = FUN_004031e0(DAT_004da8a0);
  if (iVar6 == -1) {
    iVar5 = *(int *)(DAT_004e54d4 + 4 + *(int *)(DAT_004e40e0 + 0x1c + DAT_004da8a0 * 0xc4) * 4);
    iVar6 = DAT_004e5e40 + 0x24 + iVar5 * 0x984;
    fVar10 = *(float *)(DAT_004e5e40 + 0x24 + iVar5 * 0x984);
    fVar11 = *(float *)(iVar6 + 8);
    local_8 = *(float *)(iVar6 + 4) + 20.0;
  }
  else {
    iVar8 = *(int *)(DAT_004e40e0 + 0xc + DAT_004da8a0 * 0xc4) * 0xa9 + DAT_0050af00;
    iVar5 = *(int *)(iVar6 * 0xc4 + 0xc + DAT_004e40e0);
    fVar10 = *(float *)(DAT_0050af00 + iVar5 + 0x50 + iVar5 * 0xa8);
    fVar11 = *(float *)(iVar8 + 0x50);
    iVar5 = DAT_0050af00 + iVar5 + 0x50 + iVar5 * 0xa8;
    fVar1 = *(float *)(iVar5 + 4);
    fVar2 = *(float *)(iVar8 + 0x54);
    fVar3 = *(float *)(iVar5 + 8);
    fVar4 = *(float *)(iVar8 + 0x58);
    fVar12 = (float10)FUN_00409c10();
    fVar12 = SQRT(fVar12);
    pfVar7 = (float *)FUN_00409bf0(local_c,(float)((float10)(fVar10 - fVar11) / fVar12),
                                   (float)((float10)(fVar1 - fVar2) / fVar12),
                                   (float)((float10)(fVar3 - fVar4) / fVar12));
    iVar6 = *(int *)(iVar6 * 0xc4 + 0xc + DAT_004e40e0);
    local_4 = pfVar7[2] * 40.0;
    fVar10 = *pfVar7 * 40.0 + *(float *)(DAT_0050af00 + iVar6 + 0x50 + iVar6 * 0xa8);
    iVar6 = DAT_0050af00 + iVar6 + 0x50 + iVar6 * 0xa8;
    fVar11 = local_4 + *(float *)(iVar6 + 8);
    local_8 = pfVar7[1] * 40.0 + *(float *)(iVar6 + 4) + 30.0;
  }
  if (*(int *)(DAT_004e5eb8 + 0x70 + iVar9) != 0) {
    FUN_0044e180(DAT_004e5eb8 + iVar9);
  }
  FUN_0044df30((void *)(DAT_004e5eb8 + iVar9),fVar10,local_8,fVar11,unaff_EDI);
  FUN_0044e260(DAT_004e5eb8 + iVar9);
  FUN_00421810(6);
  return;
}


