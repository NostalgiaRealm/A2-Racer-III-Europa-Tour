
/* ==== FUN_00442400 @ 00442400 ==== 
 * signature: undefined __cdecl FUN_00442400(undefined4 param_1, float * param_2, int param_3, int param_4, int param_5, float param_6, int param_7)
 * body: 00442400-00442805
 */

void __cdecl
FUN_00442400(undefined4 param_1,float *param_2,int param_3,int param_4,int param_5,float param_6,
            int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float *pfStack_360;
  int iStack_35c;
  float fStack_34c;
  float fStack_348;
  float fStack_344;
  float local_340 [8];
  float afStack_320 [200];
  
  iVar1 = FUN_00442080((int)param_2);
  pfVar5 = (float *)(&DAT_004df938 + iVar1 * 0xd0);
  pfVar6 = local_340;
  for (iVar3 = 0xd0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  iVar1 = FUN_00442080((int)param_2);
  if (*(int *)(&DAT_004df94c + iVar1 * 0x340) < 1) {
    FUN_00463cf0((byte *)s__s___d__Path_contains_no_points__00496a18);
  }
  iVar1 = FUN_00442080((int)param_2);
  if (*(int *)(&DAT_004df94c + iVar1 * 0x340) == 1) {
    *param_2 = afStack_320[0];
    param_2[1] = afStack_320[1];
    param_2[2] = afStack_320[2];
    return;
  }
  if (param_7 == 0) {
    iVar1 = FUN_00442080((int)param_2);
    iStack_35c = *(int *)(&DAT_004df94c + iVar1 * 0x340) + -1;
  }
  else {
    iVar1 = FUN_00442080((int)param_2);
    iStack_35c = *(int *)(&DAT_004df94c + iVar1 * 0x340);
  }
  iStack_35c = param_4 / iStack_35c;
  iVar1 = param_5 / iStack_35c;
  if (param_7 == 0) {
    iVar3 = FUN_00442080((int)param_2);
    if (*(int *)(&DAT_004df94c + iVar3 * 0x340) + -2 < iVar1) {
      iVar1 = FUN_00442080((int)param_2);
      iVar1 = *(int *)(&DAT_004df94c + iVar1 * 0x340) + -2;
    }
  }
  else {
    iVar3 = FUN_00442080((int)param_2);
    if (*(int *)(&DAT_004df94c + iVar3 * 0x340) + -1 < iVar1) {
      iVar1 = FUN_00442080((int)param_2);
      iVar1 = *(int *)(&DAT_004df94c + iVar1 * 0x340) + -1;
    }
  }
  pfStack_360 = (float *)(param_5 - iVar1 * iStack_35c);
  if ((int)pfStack_360 < 0) {
    pfStack_360 = (float *)0x0;
  }
  if (iStack_35c <= (int)pfStack_360) {
    iStack_35c = (int)pfStack_360 + 1;
  }
  iVar3 = iVar1 + -1;
  iVar4 = iVar1 + 1;
  iVar7 = iVar1 + 2;
  if (param_7 == 0) {
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    iVar2 = FUN_00442080(param_3);
    if (*(int *)(&DAT_004df94c + iVar2 * 0x340) + -1 < iVar4) {
      iVar4 = FUN_00442080(param_3);
      iVar4 = *(int *)(&DAT_004df94c + iVar4 * 0x340) + -1;
    }
    iVar2 = FUN_00442080(param_3);
    if (*(int *)(&DAT_004df94c + iVar2 * 0x340) + -1 < iVar7) {
      iVar7 = FUN_00442080(param_3);
      iVar7 = *(int *)(&DAT_004df94c + iVar7 * 0x340) + -1;
    }
  }
  else {
    if (iVar3 < 0) {
      iVar3 = FUN_00442080(param_3);
      iVar3 = *(int *)(&DAT_004df94c + iVar3 * 0x340) + -1;
    }
    iVar2 = FUN_00442080(param_3);
    if (*(int *)(&DAT_004df94c + iVar2 * 0x340) + -1 < iVar4) {
      iVar4 = 0;
      iVar7 = 1;
    }
    else {
      iVar2 = FUN_00442080(param_3);
      if (*(int *)(&DAT_004df94c + iVar2 * 0x340) + -1 < iVar7) {
        iVar7 = 0;
      }
    }
  }
  fStack_344 = (afStack_320[iVar4 * 4] - afStack_320[iVar3 * 4]) * param_6;
  fStack_34c = afStack_320[iVar1 * 4];
  fStack_348 = afStack_320[iVar4 * 4];
  pfVar5 = &fStack_34c;
  local_340[0] = (afStack_320[iVar7 * 4] - afStack_320[iVar1 * 4]) * param_6;
  fVar8 = FUN_00442810(pfVar5,pfStack_360,iStack_35c,unaff_EBP);
  fStack_34c = afStack_320[iVar1 * 4 + 1];
  fStack_348 = afStack_320[iVar4 * 4 + 1];
  fStack_344 = (afStack_320[iVar4 * 4 + 1] - afStack_320[iVar3 * 4 + 1]) * param_6;
  pfVar6 = &fStack_34c;
  local_340[0] = (afStack_320[iVar7 * 4 + 1] - afStack_320[iVar1 * 4 + 1]) * param_6;
  fVar9 = FUN_00442810(pfVar6,pfStack_360,iStack_35c,(int)pfVar5);
  fStack_34c = afStack_320[iVar1 * 4 + 2];
  fStack_344 = (afStack_320[iVar4 * 4 + 2] - afStack_320[iVar3 * 4 + 2]) * param_6;
  fStack_348 = afStack_320[iVar4 * 4 + 2];
  local_340[0] = (afStack_320[iVar7 * 4 + 2] - afStack_320[iVar1 * 4 + 2]) * param_6;
  fVar10 = FUN_00442810(&fStack_34c,pfStack_360,iStack_35c,(int)pfVar6);
  *param_2 = (float)fVar8;
  param_2[1] = (float)fVar9;
  param_2[2] = (float)fVar10;
  return;
}


