
/* ==== FUN_0043728f @ 0043728f ==== 
 * signature: undefined4 __stdcall FUN_0043728f(int param_1, undefined4 param_2, float param_3)
 * body: 0043728f-0043728f
 */

undefined4 FUN_0043728f(int param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float10 fVar9;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  uVar7 = 0;
  iVar8 = param_1 * 0xc4;
  pfVar4 = (float *)FUN_00409bf0(auStack_18,-*(float *)(iVar8 + 0x90 + DAT_004e40e0),
                                 -*(float *)(iVar8 + 0x94 + DAT_004e40e0),
                                 -*(float *)(iVar8 + 0x98 + DAT_004e40e0));
  pfVar5 = (float *)FUN_00409bf0(auStack_c,*pfVar4 * 0.6,pfVar4[1] * 0.6,pfVar4[2] * 0.6);
  fVar1 = *pfVar5;
  pfVar4 = (float *)(iVar8 + 0x90 + DAT_004e40e0);
  fVar2 = pfVar5[2];
  fVar9 = FUN_00449130(0x4e5de0);
  *pfVar4 = (float)(fVar9 * (float10)fVar1 + (float10)*pfVar4);
  pfVar4 = (float *)(iVar8 + 0x98 + DAT_004e40e0);
  fVar9 = FUN_00449130(0x4e5de0);
  *pfVar4 = (float)(fVar9 * (float10)fVar2 + (float10)*pfVar4);
  pfVar4 = (float *)(iVar8 + 0x94 + DAT_004e40e0);
  fVar9 = FUN_00449130(0x4e5de0);
  *pfVar4 = (float)(fVar9 * (float10)*(float *)(iVar8 + 0x38 + DAT_004e40e0) + (float10)*pfVar4);
  iVar6 = iVar8 + DAT_004e40e0;
  iVar3 = *(int *)(iVar8 + 0xc + DAT_004e40e0);
  pfVar4 = (float *)(DAT_0050af00 + iVar3 + 0x50 + iVar3 * 0xa8);
  *pfVar4 = *(float *)(iVar6 + 0x90) + *(float *)(DAT_0050af00 + iVar3 + 0x50 + iVar3 * 0xa8);
  pfVar4[1] = *(float *)(iVar6 + 0x94) + pfVar4[1];
  pfVar4[2] = *(float *)(iVar6 + 0x98) + pfVar4[2];
  FUN_00448690(param_1);
  iVar6 = *(int *)(iVar8 + 0xc + DAT_004e40e0);
  fVar9 = FUN_0044a240(DAT_004e5e40 +
                       *(int *)(DAT_004e54d4 + *(int *)(iVar8 + 0x1c + DAT_004e40e0) * 4) * 0x984,
                       *(float *)(DAT_0050af00 + iVar6 + iVar6 * 0xa8 + 0x50),
                       *(float *)(DAT_0050af00 + iVar6 + 0x58 + iVar6 * 0xa8));
  iVar6 = FUN_004468e0(iVar8 + DAT_004e40e0);
  fVar2 = *(float *)(DAT_0050af00 + *(int *)(iVar8 + 0xc + DAT_004e40e0) * 0xa9 + 0x54) -
          (float)fVar9;
  fVar1 = *(float *)(DAT_0050b238 + 0x74 + iVar6 * 0xbc);
  if (fVar2 * fVar2 < fVar1 * fVar1) {
    *(float *)(iVar8 + 0x94 + DAT_004e40e0) = *(float *)(iVar8 + 0x94 + DAT_004e40e0) * -0.7;
    *(float *)(iVar8 + 0x9c + DAT_004e40e0) = *(float *)(iVar8 + 0x9c + DAT_004e40e0) * -1.0;
    *(float *)(iVar8 + 0xa4 + DAT_004e40e0) = *(float *)(iVar8 + 0xa4 + DAT_004e40e0) * -1.0;
    fVar1 = (float)fVar9 + param_3;
    *(float *)(DAT_0050af00 + *(int *)(iVar8 + 0xc + DAT_004e40e0) * 0xa9 + 0x54) = fVar1;
    if (*(float *)(iVar8 + 0x94 + DAT_004e40e0) < param_3) {
      *(float *)(DAT_0050af00 + *(int *)(iVar8 + 0xc + DAT_004e40e0) * 0xa9 + 0x54) = fVar1;
      *(undefined4 *)(iVar8 + 0x14 + DAT_004e40e0) = 3;
    }
    uVar7 = 1;
  }
  pfVar4 = (float *)(DAT_0050af00 + *(int *)(iVar8 + 0xc + DAT_004e40e0) * 0xa9 + 0x74);
  fVar9 = FUN_00449130(0x4e5de0);
  *pfVar4 = (float)(fVar9 * (float10)*(float *)(iVar8 + 0xa4 + DAT_004e40e0) * (float10)80.0 +
                   (float10)*pfVar4);
  pfVar4 = (float *)(DAT_0050af00 + *(int *)(iVar8 + 0xc + DAT_004e40e0) * 0xa9 + 0x7c);
  fVar9 = FUN_00449130(0x4e5de0);
  *pfVar4 = (float)((float10)*pfVar4 -
                   fVar9 * (float10)*(float *)(iVar8 + 0x9c + DAT_004e40e0) * (float10)80.0);
  FUN_00455810(DAT_0050af00 + *(int *)(iVar8 + 0xc + DAT_004e40e0) * 0xa9);
  return uVar7;
}


