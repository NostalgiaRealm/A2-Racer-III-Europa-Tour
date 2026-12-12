
/* ==== FUN_00441cd0 @ 00441cd0 ==== 
 * signature: undefined4 __cdecl FUN_00441cd0(undefined4 * param_1)
 * body: 00441cd0-00442046
 */

undefined4 __cdecl FUN_00441cd0(undefined4 *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int unaff_EDI;
  int iVar8;
  float10 fVar9;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = param_1[4];
  if ((int)param_1[2] < param_1[1] + -2) {
    pfVar6 = &local_c;
    pfVar5 = (float *)FUN_00442400(pfVar6,(float *)param_1[6],param_1[1],param_1[2],param_1[3],
                                   (float)param_1[8],unaff_EDI);
    local_24 = *pfVar5;
    local_20 = pfVar5[1];
    local_1c = pfVar5[2];
    pfVar6 = (float *)FUN_00442400(&local_c,(float *)param_1[6],param_1[1],param_1[2] + 1,param_1[3]
                                   ,(float)param_1[8],(int)pfVar6);
    local_18 = *pfVar6;
    local_14 = pfVar6[1];
    local_10 = pfVar6[2];
  }
  iVar8 = iVar1 * 0xc4;
  *(int *)(iVar8 + 0x1c + DAT_004e40e0) = DAT_004da8c4;
  if ((int)param_1[2] < param_1[1] + -2) {
    fVar2 = local_18 - local_24;
    fVar3 = local_14 - local_20;
    iVar7 = *(int *)(iVar8 + 0xc + DAT_004e40e0);
    fVar4 = local_10 - local_1c;
    local_c = fVar2;
    local_8 = fVar3;
    local_4 = fVar4;
    fVar9 = (float10)FUN_00409c10();
    fVar9 = SQRT(fVar9);
    pfVar6 = (float *)FUN_00409bf0(&local_c,(float)((float10)fVar2 / fVar9),
                                   (float)((float10)fVar3 / fVar9),(float)((float10)fVar4 / fVar9));
    fVar2 = *pfVar6;
    fVar3 = pfVar6[1];
    fVar4 = pfVar6[2];
    fVar9 = (float10)FUN_00409c10();
    fVar9 = SQRT(fVar9);
    pfVar6 = (float *)FUN_00409bf0(&local_18,(float)((float10)fVar4 / fVar9),
                                   (float)((float10)0.0 / fVar9),(float)((float10)-fVar2 / fVar9));
    local_c = fVar3 * pfVar6[2] - pfVar6[1] * fVar4;
    local_8 = *pfVar6 * fVar4 - pfVar6[2] * fVar2;
    iVar7 = iVar7 * 0xa9;
    local_4 = fVar2 * pfVar6[1] - fVar3 * *pfVar6;
    FUN_004593c0((undefined4 *)(iVar7 + 0x10 + DAT_0050af00),*pfVar6,pfVar6[1],pfVar6[2]);
    FUN_004593e0(iVar7 + 0x10 + DAT_0050af00,local_c,local_8,local_4);
    FUN_00459400(iVar7 + 0x10 + DAT_0050af00,fVar2,fVar3,fVar4);
    *(float *)(iVar7 + 0x40 + DAT_0050af00) = local_24;
    *(float *)(iVar7 + 0x44 + DAT_0050af00) = local_20;
    *(float *)(iVar7 + 0x48 + DAT_0050af00) = local_1c;
    iVar7 = DAT_0050af00 + *(int *)(iVar8 + 0xc + DAT_004e40e0) * 0xa9;
    *(float *)(iVar7 + 0x50) = local_24;
    *(float *)(iVar7 + 0x54) = local_20;
    *(float *)(iVar7 + 0x58) = local_1c;
    param_1[2] = param_1[2] + 1;
    iVar7 = FUN_004462b0((void *)(iVar8 + DAT_004e40e0),0);
    *(float *)(DAT_0050af00 + iVar7 + 0x78 + iVar7 * 0xa8) =
         *(float *)(DAT_0050af00 + iVar7 + 0x78 + iVar7 * 0xa8) + 512.0;
    iVar8 = FUN_004462b0((void *)(iVar8 + DAT_004e40e0),1);
    *(float *)(DAT_0050af00 + iVar8 + 0x74 + iVar8 * 0xa8) =
         *(float *)(DAT_0050af00 + iVar8 + 0x74 + iVar8 * 0xa8) + 512.0;
  }
  FUN_004364a0(iVar1,1);
  if ((*(int *)(&DAT_004df93c + param_1[6] * 0x340) != 0) &&
     (*(int *)(&DAT_004df93c + param_1[6] * 0x340) == DAT_004da8c4)) {
    *param_1 = 0;
    return 1;
  }
  return 0;
}


