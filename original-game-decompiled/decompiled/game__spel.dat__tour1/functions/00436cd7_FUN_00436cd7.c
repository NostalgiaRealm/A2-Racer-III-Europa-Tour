
/* ==== FUN_00436cd7 @ 00436cd7 ==== 
 * signature: undefined4 __cdecl FUN_00436cd7(int param_1, int param_2, float param_3)
 * body: 00436cd7-00436fdc
 */

undefined4 __cdecl FUN_00436cd7(int param_1,int param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float10 fVar9;
  
  iVar8 = param_1 * 0xc4;
  uVar7 = 0;
  *(float *)(iVar8 + 0x90 + DAT_004e40e0) = *(float *)(iVar8 + 0x90 + DAT_004e40e0) * 0.98;
  *(float *)(iVar8 + 0x98 + DAT_004e40e0) = *(float *)(iVar8 + 0x98 + DAT_004e40e0) * 0.98;
  pfVar1 = (float *)(iVar8 + 0x94 + DAT_004e40e0);
  *pfVar1 = *pfVar1 - *(float *)(iVar8 + 0x38 + DAT_004e40e0);
  iVar4 = *(int *)(iVar8 + 0xc + DAT_004e40e0);
  iVar6 = iVar8 + DAT_004e40e0;
  pfVar1 = (float *)(DAT_0050af00 + iVar4 + 0x50 + iVar4 * 0xa8);
  *pfVar1 = *(float *)(DAT_0050af00 + iVar4 + 0x50 + iVar4 * 0xa8) + *(float *)(iVar6 + 0x90);
  pfVar1[1] = *(float *)(iVar6 + 0x94) + pfVar1[1];
  pfVar1[2] = *(float *)(iVar6 + 0x98) + pfVar1[2];
  FUN_00448690(param_1);
  iVar6 = *(int *)(iVar8 + 0xc + DAT_004e40e0);
  fVar9 = FUN_0044a240(DAT_004e5e40 +
                       *(int *)(DAT_004e54d4 + *(int *)(iVar8 + 0x1c + DAT_004e40e0) * 4) * 0x984,
                       *(float *)(DAT_0050af00 + iVar6 + iVar6 * 0xa8 + 0x50),
                       *(float *)(DAT_0050af00 + iVar6 + 0x58 + iVar6 * 0xa8));
  fVar2 = (float)fVar9;
  iVar6 = FUN_004468e0(iVar8 + DAT_004e40e0);
  fVar5 = *(float *)(DAT_0050af00 + *(int *)(iVar8 + 0xc + DAT_004e40e0) * 0xa9 + 0x54) - fVar2;
  fVar3 = *(float *)(DAT_0050b238 + 0x74 + iVar6 * 0xbc);
  if (fVar5 * fVar5 < fVar3 * fVar3) {
    *(float *)(iVar8 + 0x94 + DAT_004e40e0) = *(float *)(iVar8 + 0x94 + DAT_004e40e0) * -0.6;
    *(float *)(DAT_0050af00 + *(int *)(iVar8 + 0xc + DAT_004e40e0) * 0xa9 + 0x54) = fVar2 + 1.0;
    if (*(float *)(iVar8 + 0x94 + DAT_004e40e0) < 2.0) {
      *(float *)(DAT_0050af00 + *(int *)(iVar8 + 0xc + DAT_004e40e0) * 0xa9 + 0x54) =
           fVar2 + param_3;
      *(undefined4 *)(iVar8 + 0x14 + DAT_004e40e0) = 2;
      *(float *)(DAT_0050af00 + *(int *)(iVar8 + 0xc + DAT_004e40e0) * 0xa9 + 0x74) = (float)param_2
      ;
      *(undefined4 *)(DAT_0050af00 + *(int *)(iVar8 + 0xc + DAT_004e40e0) * 0xa9 + 0x7c) = 0;
    }
    uVar7 = 1;
    *(float *)(iVar8 + 0x38 + DAT_004e40e0) = *(float *)(iVar8 + 0x38 + DAT_004e40e0) * 0.5;
  }
  iVar6 = *(int *)(iVar8 + 0xc + DAT_004e40e0);
  *(float *)(DAT_0050af00 + iVar6 + 0x74 + iVar6 * 0xa8) =
       *(float *)(DAT_0050af00 + iVar6 + 0x74 + iVar6 * 0xa8) + 64.0;
  iVar6 = *(int *)(iVar8 + 0xc + DAT_004e40e0);
  *(float *)(DAT_0050af00 + iVar6 + 0x78 + iVar6 * 0xa8) =
       *(float *)(DAT_0050af00 + iVar6 + 0x78 + iVar6 * 0xa8) + 32.0;
  iVar6 = *(int *)(iVar8 + 0xc + DAT_004e40e0);
  *(float *)(DAT_0050af00 + iVar6 + 0x7c + iVar6 * 0xa8) =
       *(float *)(DAT_0050af00 + iVar6 + 0x7c + iVar6 * 0xa8) + 48.0;
  FUN_00455810(DAT_0050af00 + *(int *)(iVar8 + 0xc + DAT_004e40e0) * 0xa9);
  return uVar7;
}


