
/* ==== FUN_004174a0 @ 004174a0 ==== 
 * signature: undefined __cdecl FUN_004174a0(int param_1)
 * body: 004174a0-00417b76
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004174a0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  float10 fVar10;
  float10 fVar11;
  float10 extraout_ST0;
  longlong lVar12;
  float local_10;
  float local_c;
  
  fVar10 = FUN_00449130(0x4e5de0);
  fVar1 = (float)fVar10;
  iVar8 = param_1 * 0xa8;
  *(float *)(&DAT_004a27d4 + iVar8) = *(float *)(&DAT_004a27d4 + iVar8) * -1.0;
  iVar7 = (&DAT_004a2760)[param_1 * 0x2a];
  iVar4 = (&DAT_004a27d0)[param_1 * 0x2a];
  if (*(int *)(&DAT_004a27e0 + iVar8) == 0) {
    pfVar6 = (float *)(DAT_004e40e0 + 0xa0 + iVar7 * 0xc4);
    local_c = *(float *)(DAT_004e40e0 + 0xa0 + iVar7 * 0xc4) * 10.0;
    *pfVar6 = *pfVar6 - local_c * fVar1;
    iVar5 = DAT_004da94c;
    if (*(int *)(&DAT_004a27e0 + iVar8) == 0) {
      *(undefined4 *)(&DAT_004a27ec + iVar8) = 0;
      *(undefined4 *)(&DAT_004a27f0 + iVar8) = 0;
      *(undefined4 *)(&DAT_004a27e8 + iVar8) = 0;
      if (iVar5 == 0) {
        local_c = *(float *)(DAT_004e40e0 + 0x90 + iVar7 * 0xc4) * 5.0;
        pfVar6 = (float *)(DAT_004e40e0 + 0x90 + iVar7 * 0xc4);
      }
      else {
        local_c = *(float *)(DAT_004e40e0 + 0x90 + iVar7 * 0xc4) * 10.0;
        pfVar6 = (float *)(DAT_004e40e0 + 0x90 + iVar7 * 0xc4);
      }
      *pfVar6 = *pfVar6 - local_c * fVar1;
    }
  }
  iVar5 = DAT_004e40e0;
  iVar7 = iVar7 * 0xc4;
  fVar3 = ABS(*(float *)(iVar7 + 0x98 + DAT_004e40e0));
  if ((2.0 <= fVar3) || (2.0 <= ABS(*(float *)(iVar7 + 0x90 + DAT_004e40e0)))) {
    fVar10 = (float10)*(float *)(&DAT_004a4f90 + iVar4 * 0x7c);
  }
  else {
    fVar10 = (float10)fsin(ABS((float10)3.1415927 * (float10)*(float *)(iVar7 + 0x98 + DAT_004e40e0)
                               * (float10)0.25));
    fVar10 = fVar10 * (float10)*(float *)(&DAT_004a4f90 + iVar4 * 0x7c);
  }
  fVar11 = (float10)*(float *)(&DAT_004a27d4 + iVar8) * (float10)0.5 * (float10)6.2831855 *
           (float10)0.0027777778;
  if (fVar11 <= (float10)6.2831855) {
    if (fVar11 < (float10)0.0) {
      fVar11 = fVar11 + (float10)6.2831855;
    }
  }
  else {
    fVar11 = fVar11 - (float10)6.2831855;
  }
  fVar11 = (float10)fsin(fVar11);
  fVar2 = (float)((float10)_DAT_004898c0 * (float10)*(float *)(&DAT_004a27d4 + iVar8) * fVar10 *
                  (float10)fVar1 +
                 (float10)*(float *)(iVar7 + 0x98 + DAT_004e40e0) * (float10)50.0 *
                 fVar11 * (float10)_DAT_004898c0 * (float10)fVar1);
  lVar12 = __ftol();
  local_10 = (float)((uint)lVar12 & 0x80000fff);
  bVar9 = false;
  if ((int)local_10 < 0) {
    local_10 = (float)(((int)local_10 - 1U | 0xfffff000) + 1);
    bVar9 = (int)local_10 < 0;
  }
  if (bVar9) {
    local_10 = (float)((int)local_10 + 0x1000);
  }
  if ((*(int *)(&DAT_004a27e0 + iVar8) == 0) && (*(float *)(&DAT_004a27e8 + iVar8) == 0.0)) {
    local_10 = 10.0 - fVar3 * 0.15;
    if (local_10 < 2.5) {
      local_10 = 2.5;
    }
    if ((extraout_ST0 <= (float10)0.0) || ((float10)6.2831855 <= extraout_ST0)) {
      pfVar6 = (float *)(iVar7 + 0xa0 + iVar5);
      if (0.0 <= *(float *)(iVar7 + 0x98 + iVar5)) {
        fVar3 = *pfVar6 - local_10 * fVar2;
      }
      else {
        fVar3 = *(float *)(&DAT_004a27d4 + iVar8) * 0.004 + *pfVar6;
      }
      *pfVar6 = fVar3;
      pfVar6 = (float *)(DAT_0050af00 + *(int *)(iVar7 + 0xc + DAT_004e40e0) * 0xa9 + 0x7c);
      fVar10 = FUN_00449130(0x4e5de0);
      *pfVar6 = (float)(fVar10 * (float10)*(float *)(&DAT_004a4f8c + DAT_004da8a4 * 0x7c) *
                        (float10)*(float *)(&DAT_004a27d4 + iVar8) + (float10)*pfVar6);
      *(float *)(iVar7 + 0x98 + DAT_004e40e0) =
           *(float *)(iVar7 + 0x98 + DAT_004e40e0) - local_c * fVar1 * 0.5;
    }
    else if ((10.0 <= *(float *)(iVar7 + 0x98 + iVar5)) || (DAT_004a4f04 == 0)) {
      pfVar6 = (float *)(iVar7 + 0xa0 + iVar5);
      if (0.0 <= *(float *)(iVar7 + 0x98 + iVar5)) {
        fVar3 = *pfVar6 - local_10 * fVar2;
      }
      else {
        fVar3 = local_10 * fVar2 + *pfVar6;
      }
      *pfVar6 = fVar3;
      pfVar6 = (float *)(DAT_0050af00 + *(int *)(iVar7 + 0xc + DAT_004e40e0) * 0xa9 + 0x7c);
      fVar10 = FUN_00449130(0x4e5de0);
      *pfVar6 = (float)((float10)*pfVar6 -
                       fVar10 * (float10)*(float *)(&DAT_004a4f8c + DAT_004da8a4 * 0x7c) *
                       (float10)*(float *)(&DAT_004a27d4 + iVar8));
    }
    else {
      pfVar6 = (float *)(iVar7 + 0xa0 + iVar5);
      if (0.0 <= *(float *)(iVar7 + 0x98 + iVar5)) {
        fVar3 = *pfVar6 - local_10 * fVar2;
      }
      else {
        fVar3 = local_10 * fVar2 + *pfVar6;
      }
      *pfVar6 = fVar3;
      pfVar6 = (float *)(DAT_0050af00 + *(int *)(iVar7 + 0xc + DAT_004e40e0) * 0xa9 + 0x7c);
      fVar10 = FUN_00449130(0x4e5de0);
      *pfVar6 = (float)(fVar10 * (float10)*(float *)(&DAT_004a4f8c + DAT_004da8a4 * 0x7c) *
                        (float10)*(float *)(&DAT_004a27d4 + iVar8) + (float10)*pfVar6);
    }
    fVar10 = (float10)*(float *)(iVar7 + 0xa0 + DAT_004e40e0) * (float10)fVar1;
    pfVar6 = (float *)(iVar7 + 0x90 + DAT_004e40e0);
    fVar11 = (float10)fcos(fVar10);
    fVar10 = (float10)fsin(fVar10);
    fVar10 = fVar11 * (float10)*pfVar6 - fVar10 * (float10)*(float *)(iVar7 + 0x98 + DAT_004e40e0);
    if (DAT_004da94c == 0) {
      *pfVar6 = (float)(fVar10 * (float10)0.8);
    }
    else {
      *pfVar6 = (float)fVar10;
    }
  }
  else {
    if (*(float *)(&DAT_004a27f0 + iVar8) == 0.0) {
      *(float *)(&DAT_004a27f0 + iVar8) = (float)(int)local_10 * 0.00024414062 * 6.2831855;
    }
    fVar3 = *(float *)(&DAT_004a27e8 + iVar8);
    *(float *)(&DAT_004a27e8 + iVar8) = fVar1 + fVar3;
    if (1.0 < fVar1 + fVar3) {
      *(undefined4 *)(&DAT_004a27e8 + iVar8) = 0x3f800000;
    }
    fVar10 = (float10)*(float *)(iVar7 + 0x98 + iVar5);
    fVar11 = (float10)*(float *)(iVar7 + 0x90 + iVar5);
    fVar10 = SQRT(fVar11 * fVar11 + fVar10 * fVar10);
    if (fVar10 <= (float10)1.0) {
      *(undefined4 *)(iVar7 + 0x90 + iVar5) = 0;
      *(undefined4 *)(iVar7 + 0x98 + DAT_004e40e0) = 0;
      *(undefined4 *)(iVar7 + 0xa0 + DAT_004e40e0) = 0;
    }
    else {
      fVar10 = (float10)fsin(fVar10 * (float10)3.1415927 * (float10)0.004);
      if (param_1 < 6) {
        fVar11 = (float10)0.5;
      }
      else {
        fVar11 = (float10)1.25;
      }
      fVar11 = (float10)*(float *)(&DAT_004a27e8 + iVar8) *
               (float10)*(float *)(&DAT_004a27d4 + iVar8) * (float10)0.17999999 * fVar10 * fVar11;
      fVar3 = (float)fVar11;
      if ((0.0 <= *(float *)(iVar7 + 0x98 + iVar5)) || (DAT_004a6644 == '\0')) {
        fVar11 = -fVar11;
      }
      *(float *)(iVar7 + 0xa0 + iVar5) = (float)fVar11;
      fVar10 = FUN_00449130(0x4e5de0);
      *(float *)(&DAT_004a27ec + iVar8) =
           (float)(fVar10 * (float10)fVar3 + (float10)*(float *)(&DAT_004a27ec + iVar8));
      if (param_1 < 6) {
        fVar3 = *(float *)(iVar7 + 0x90 + DAT_004e40e0);
        if (*(float *)(&DAT_004a27d4 + iVar8) == 0.0) {
          *(float *)(iVar7 + 0x90 + DAT_004e40e0) = fVar3 - (fVar3 + fVar3) * fVar1;
          fVar3 = *(float *)(iVar7 + 0x98 + DAT_004e40e0);
          *(float *)(iVar7 + 0x98 + DAT_004e40e0) = fVar3 - (fVar3 + fVar3) * fVar1;
        }
        else {
          *(float *)(iVar7 + 0x90 + DAT_004e40e0) = fVar3 - fVar3 * fVar1;
          fVar3 = *(float *)(iVar7 + 0x98 + DAT_004e40e0);
          *(float *)(iVar7 + 0x98 + DAT_004e40e0) = fVar3 - fVar3 * fVar1;
        }
      }
      else {
        fVar3 = *(float *)(iVar7 + 0x90 + DAT_004e40e0);
        *(float *)(iVar7 + 0x90 + DAT_004e40e0) = fVar3 - fVar3 * 3.0 * fVar1;
        fVar3 = *(float *)(iVar7 + 0x98 + DAT_004e40e0);
        *(float *)(iVar7 + 0x98 + DAT_004e40e0) = fVar3 - fVar3 * 3.0 * fVar1;
      }
    }
  }
  *(float *)(&DAT_004a27d4 + iVar8) = *(float *)(&DAT_004a27d4 + iVar8) * -1.0;
  return;
}


