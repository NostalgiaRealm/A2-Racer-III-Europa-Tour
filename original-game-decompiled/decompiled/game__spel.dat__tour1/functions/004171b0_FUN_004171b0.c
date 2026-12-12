
/* ==== FUN_004171b0 @ 004171b0 ==== 
 * signature: undefined __cdecl FUN_004171b0(float param_1)
 * body: 004171b0-00417494
 */

void __cdecl FUN_004171b0(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float local_8;
  float local_4;
  
  iVar7 = (int)param_1 * 0xa8;
  fVar2 = *(float *)(&DAT_004a27dc + iVar7);
  fVar3 = *(float *)(&DAT_004a27d8 + iVar7);
  iVar6 = (&DAT_004a2760)[(int)param_1 * 0x2a];
  iVar5 = (&DAT_004a27d0)[(int)param_1 * 0x2a];
  fVar8 = FUN_00449130(0x4e5de0);
  fVar1 = (float)fVar8;
  if (fVar3 == 0.0) {
    iVar4 = iVar6 * 0xc4;
    if (0.0 <= *(float *)(iVar4 + 0x98 + DAT_004e40e0)) {
      *(float *)(iVar4 + 0x98 + DAT_004e40e0) =
           *(float *)(iVar4 + 0x98 + DAT_004e40e0) -
           fVar1 * *(float *)(&DAT_004a4f88 + iVar5 * 0x7c);
      if (0.0 <= *(float *)(iVar4 + 0x98 + DAT_004e40e0)) goto LAB_004172b2;
    }
    else {
      *(float *)(iVar4 + 0x98 + DAT_004e40e0) =
           fVar1 * *(float *)(&DAT_004a4f88 + iVar5 * 0x7c) +
           *(float *)(iVar4 + 0x98 + DAT_004e40e0);
      if (*(float *)(iVar4 + 0x98 + DAT_004e40e0) <= 0.0) goto LAB_004172b2;
    }
    *(undefined4 *)(iVar4 + 0x98 + DAT_004e40e0) = 0;
  }
LAB_004172b2:
  if (0.0 < fVar3) {
    *(undefined4 *)(&DAT_004a27f8 + iVar7) = 0;
  }
  iVar6 = iVar6 * 0xc4;
  local_4 = *(float *)(iVar6 + 0x98 + DAT_004e40e0);
  fVar8 = FUN_00415c70((int)param_1,&local_8);
  iVar4 = 0;
  *(undefined4 *)(&DAT_004a27e4 + iVar7) = 0xffffffff;
  do {
    if (*(float *)(iVar6 + 0x98 + DAT_004e40e0) <
        (float)(&DAT_004a4f60)[iVar4 + iVar5 * 0x1f] * *(float *)(&DAT_004a4f78 + iVar5 * 0x7c)) {
      *(int *)(&DAT_004a27e4 + iVar7) = iVar4;
      fVar8 = FUN_00415c70((int)param_1,&local_8);
      iVar4 = 5;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 5);
  if (*(int *)(&DAT_004a27e4 + iVar7) == -1) {
    *(undefined4 *)(&DAT_004a27e4 + iVar7) = 5;
  }
  fVar9 = (float10)*(float *)(&DAT_004a4f84 + DAT_004da8a4 * 0x7c);
  if ((float10)0.0 < fVar9) {
    fVar9 = -fVar9;
  }
  if (*(int *)(&DAT_004a27e0 + iVar7) != 0) {
    fVar8 = (float10)0.0;
    fVar9 = (float10)0.0;
  }
  *(float *)(iVar6 + 0x98 + DAT_004e40e0) =
       (float)((fVar8 * (float10)fVar3 + fVar9 * (float10)fVar2) * (float10)fVar1 + (float10)local_4
              );
  if (0.0 < fVar2) {
    iVar5 = DAT_004e40e0;
    if ((ABS(*(float *)(iVar6 + 0x98 + DAT_004e40e0)) < 0.4) &&
       (*(int *)(&DAT_004a27f8 + iVar7) == 0)) {
      *(undefined4 *)(iVar6 + 0x98 + DAT_004e40e0) = 0;
      iVar5 = DAT_004e40e0;
      *(undefined4 *)(&DAT_004a27f8 + iVar7) = 1;
    }
    param_1 = fVar2 * *(float *)(iVar6 + 0x98 + iVar5);
    if (1000.0 < param_1) {
      param_1 = 1000.0;
    }
    fVar8 = FUN_00449130(0x4e5de0);
    *(float *)(iVar6 + iVar5 + 0x9c) =
         (float)((float10)*(float *)(iVar6 + iVar5 + 0x9c) - fVar8 * (float10)param_1);
  }
  if (*(float *)(iVar6 + 0x98 + DAT_004e40e0) < -13.333) {
    *(undefined4 *)(iVar6 + 0x98 + DAT_004e40e0) = 0xc15553f8;
  }
  return;
}


