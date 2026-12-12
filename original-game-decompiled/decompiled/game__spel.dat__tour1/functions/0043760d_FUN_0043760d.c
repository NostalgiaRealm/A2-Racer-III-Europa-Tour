
/* ==== FUN_0043760d @ 0043760d ==== 
 * signature: undefined4 __stdcall FUN_0043760d(int param_1, int param_2)
 * body: 0043760d-0043760f
 */

undefined4 FUN_0043760d(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  iVar7 = param_1 * 0xc4;
  pfVar5 = (float *)FUN_00409bf0(auStack_18,-*(float *)(iVar7 + 0x90 + DAT_004e40e0),
                                 -*(float *)(iVar7 + 0x94 + DAT_004e40e0),
                                 -*(float *)(iVar7 + 0x98 + DAT_004e40e0));
  pfVar6 = (float *)FUN_00409bf0(auStack_c,*pfVar5 * 0.8,pfVar5[1] * 0.8,pfVar5[2] * 0.8);
  fVar1 = *pfVar6;
  pfVar5 = (float *)(iVar7 + 0x90 + DAT_004e40e0);
  fVar2 = pfVar6[2];
  fVar8 = FUN_00449130(0x4e5de0);
  *pfVar5 = (float)(fVar8 * (float10)fVar1 + (float10)*pfVar5);
  pfVar5 = (float *)(iVar7 + 0x98 + DAT_004e40e0);
  fVar8 = FUN_00449130(0x4e5de0);
  *pfVar5 = (float)(fVar8 * (float10)fVar2 + (float10)*pfVar5);
  iVar3 = *(int *)(iVar7 + 0xc + DAT_004e40e0);
  *(float *)(DAT_0050af00 + iVar3 + 0x50 + iVar3 * 0xa8) =
       *(float *)(iVar7 + 0x90 + DAT_004e40e0) +
       *(float *)(DAT_0050af00 + iVar3 + 0x50 + iVar3 * 0xa8);
  iVar3 = *(int *)(iVar7 + 0xc + DAT_004e40e0);
  *(float *)(DAT_0050af00 + iVar3 + 0x58 + iVar3 * 0xa8) =
       *(float *)(iVar7 + 0x98 + DAT_004e40e0) +
       *(float *)(DAT_0050af00 + iVar3 + 0x58 + iVar3 * 0xa8);
  *(float *)(iVar7 + 0x9c + DAT_004e40e0) = *(float *)(iVar7 + 0x9c + DAT_004e40e0) * 1.15;
  *(float *)(iVar7 + 0xa4 + DAT_004e40e0) = *(float *)(iVar7 + 0xa4 + DAT_004e40e0) * 1.15;
  pfVar5 = (float *)(DAT_0050af00 + *(int *)(iVar7 + 0xc + DAT_004e40e0) * 0xa9 + 0x74);
  fVar8 = FUN_00449130(0x4e5de0);
  *pfVar5 = (float)(fVar8 * (float10)*(float *)(iVar7 + 0xa4 + DAT_004e40e0) * (float10)50.0 +
                   (float10)*pfVar5);
  pfVar5 = (float *)(DAT_0050af00 + *(int *)(iVar7 + 0xc + DAT_004e40e0) * 0xa9 + 0x7c);
  fVar8 = FUN_00449130(0x4e5de0);
  *pfVar5 = (float)((float10)*pfVar5 -
                   fVar8 * (float10)*(float *)(iVar7 + 0x9c + DAT_004e40e0) * (float10)50.0);
  FUN_00455810(DAT_0050af00 + *(int *)(iVar7 + 0xc + DAT_004e40e0) * 0xa9);
  fVar1 = (float)param_2;
  iVar4 = *(int *)(iVar7 + 0xc + DAT_004e40e0);
  iVar3 = DAT_0050af00 + iVar4 + iVar4 * 0xa8;
  if ((((*(float *)(DAT_0050af00 + iVar4 + 0x74 + iVar4 * 0xa8) <= fVar1) &&
       (*(float *)(iVar3 + 0x7c) <= fVar1)) && ((float)-param_2 <= *(float *)(iVar3 + 0x74))) &&
     ((float)-param_2 <= *(float *)(iVar3 + 0x7c))) {
    return 0;
  }
  if (fVar1 < *(float *)(iVar3 + 0x74)) {
    *(float *)(iVar3 + 0x74) = fVar1;
    *(undefined4 *)(DAT_0050af00 + *(int *)(iVar7 + 0xc + DAT_004e40e0) * 0xa9 + 0x7c) = 0;
  }
  iVar3 = *(int *)(iVar7 + 0xc + DAT_004e40e0);
  fVar2 = (float)-param_2;
  if (*(float *)(DAT_0050af00 + iVar3 + 0x74 + iVar3 * 0xa8) < fVar2) {
    *(float *)(DAT_0050af00 + iVar3 + 0x74 + iVar3 * 0xa8) = fVar2;
    *(undefined4 *)(DAT_0050af00 + *(int *)(iVar7 + 0xc + DAT_004e40e0) * 0xa9 + 0x7c) = 0;
  }
  iVar3 = *(int *)(iVar7 + 0xc + DAT_004e40e0);
  if (fVar1 < *(float *)(DAT_0050af00 + iVar3 + 0x7c + iVar3 * 0xa8)) {
    *(undefined4 *)(DAT_0050af00 + iVar3 + iVar3 * 0xa8 + 0x74) = 0;
    *(float *)(DAT_0050af00 + *(int *)(iVar7 + 0xc + DAT_004e40e0) * 0xa9 + 0x7c) = fVar1;
  }
  iVar3 = *(int *)(iVar7 + 0xc + DAT_004e40e0);
  if (*(float *)(DAT_0050af00 + iVar3 + 0x7c + iVar3 * 0xa8) < fVar2) {
    *(undefined4 *)(DAT_0050af00 + iVar3 + iVar3 * 0xa8 + 0x74) = 0;
    *(float *)(DAT_0050af00 + *(int *)(iVar7 + 0xc + DAT_004e40e0) * 0xa9 + 0x7c) = fVar2;
  }
  *(undefined4 *)(iVar7 + 0x14 + DAT_004e40e0) = 2;
  return 1;
}


