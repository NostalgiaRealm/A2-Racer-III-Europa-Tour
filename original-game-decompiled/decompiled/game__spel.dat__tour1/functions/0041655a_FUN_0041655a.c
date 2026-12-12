
/* ==== FUN_0041655a @ 0041655a ==== 
 * signature: undefined __cdecl FUN_0041655a(int param_1, float param_2, float param_3)
 * body: 0041655a-00416dcd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0041655a(int param_1,float param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  bool bVar8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  longlong lVar11;
  uint local_4;
  
  fVar9 = FUN_00449130(0x4e5de0);
  fVar2 = (float)fVar9;
  if (((DAT_004da864 == 0) || (_DAT_004a6654 <= 0.0)) && (_DAT_004a6650 == 0.0)) {
    fVar3 = *(float *)(DAT_004e40e0 + 0xa0 + param_1 * 0xc4);
    *(float *)(DAT_004e40e0 + 0xa0 + param_1 * 0xc4) = fVar3 - fVar3 * 10.0 * fVar2;
  }
  if (((DAT_004da864 == 0) ||
      (iVar5 = param_1 * 0xc4, *(float *)(iVar5 + 0x98 + DAT_004e40e0) != 0.0)) || (param_3 <= 80.0)
     ) {
    if ((_DAT_004a6650 != 0.0) && (0.0 < param_3)) {
      iVar5 = param_1 * 0xc4;
      *(float *)(iVar5 + 0x98 + DAT_004e40e0) =
           _DAT_004a6650 * 0.25 *
           *(float *)(&DAT_004a4f4c + DAT_004da8a4 * 0x7c + DAT_004da958 * 0x18) * param_3 * 0.01;
      if (*(float *)(&DAT_004a4f4c + DAT_004da8a4 * 0x7c + DAT_004da958 * 0x18) <
          *(float *)(iVar5 + 0x98 + DAT_004e40e0)) {
        *(undefined4 *)(iVar5 + 0x98 + DAT_004e40e0) =
             *(undefined4 *)(&DAT_004a4f4c + DAT_004da8a4 * 0x7c + DAT_004da958 * 0x18);
      }
    }
    _DAT_004a6650 = 0.0;
  }
  else {
    fVar9 = (float10)fsin((float10)_DAT_004a6650 * (float10)6.2831855);
    if (4.0 < _DAT_004a6650) {
      fVar10 = (float10)0.4;
    }
    else {
      fVar10 = (float10)_DAT_004a6650 * (float10)0.1;
    }
    param_3 = (float)(fVar10 * fVar9);
    fVar9 = FUN_00449130(0x4e5de0);
    _DAT_004a6650 = (float)(fVar9 + (float10)_DAT_004a6650);
    *(float *)(iVar5 + 0xa0 + DAT_004e40e0) = param_3 + *(float *)(iVar5 + 0xa0 + DAT_004e40e0);
  }
  if (DAT_004da864 == 0) {
    _DAT_004a665c = 0;
    _DAT_004a6660 = 0.0;
    _DAT_004a664c = 0.0;
    if (DAT_004da94c == 0) {
      fVar3 = *(float *)(DAT_004e40e0 + 0x90 + param_1 * 0xc4) * 5.0;
      pfVar7 = (float *)(DAT_004e40e0 + 0x90 + param_1 * 0xc4);
    }
    else {
      fVar3 = *(float *)(DAT_004e40e0 + 0x90 + param_1 * 0xc4) * 10.0;
      pfVar7 = (float *)(DAT_004e40e0 + 0x90 + param_1 * 0xc4);
    }
    *pfVar7 = *pfVar7 - fVar3 * fVar2;
  }
  iVar5 = DAT_004e40e0;
  iVar6 = param_1 * 0xc4;
  pfVar7 = (float *)(iVar6 + 0x98 + DAT_004e40e0);
  if ((2.0 <= ABS(*(float *)(iVar6 + 0x98 + DAT_004e40e0))) ||
     (2.0 <= ABS(*(float *)(iVar6 + 0x90 + DAT_004e40e0)))) {
    fVar9 = (float10)*(float *)(&DAT_004a4f90 + DAT_004da8a4 * 0x7c);
  }
  else {
    fVar9 = (float10)fsin(ABS((float10)3.1415927 * (float10)*pfVar7 * (float10)0.25));
    fVar9 = fVar9 * (float10)*(float *)(&DAT_004a4f90 + DAT_004da8a4 * 0x7c);
  }
  fVar10 = (float10)param_2 * (float10)0.5 * (float10)6.2831855 * (float10)0.0027777778;
  if (fVar10 <= (float10)6.2831855) {
    if (fVar10 < (float10)0.0) {
      fVar10 = fVar10 + (float10)6.2831855;
    }
  }
  else {
    fVar10 = fVar10 - (float10)6.2831855;
  }
  fVar10 = (float10)fsin(fVar10);
  fVar3 = (float)((float10)_DAT_004898c0 * fVar9 * (float10)fVar2 * (float10)param_2 +
                 (float10)*pfVar7 * (float10)50.0 * fVar10 * (float10)_DAT_004898c0 * (float10)fVar2
                 );
  if (fVar3 <= 6.2831855) {
    param_3 = fVar3;
    if (fVar3 < 0.0) {
      param_3 = fVar3 + 6.2831855;
    }
  }
  else {
    param_3 = fVar3 - 6.2831855;
  }
  lVar11 = __ftol();
  local_4 = (uint)lVar11 & 0x80000fff;
  bVar8 = false;
  if ((int)local_4 < 0) {
    local_4 = (local_4 - 1 | 0xfffff000) + 1;
    bVar8 = (int)local_4 < 0;
  }
  if (bVar8) {
    local_4 = local_4 + 0x1000;
  }
  if ((DAT_004da864 != 0) || (_DAT_004a664c != 0.0)) {
    DAT_004a6664 = 1;
    if (_DAT_004a6660 == 0.0) {
      _DAT_004a6660 = (float)(int)local_4 * 0.00024414062 * 6.2831855;
    }
    fVar3 = *(float *)(iVar6 + 0x90 + iVar5);
    _DAT_004a6658 = SQRT(*pfVar7 * *pfVar7 + fVar3 * fVar3);
    if (_DAT_004a6658 <= 1.0) {
      if (_DAT_004a6650 == 0.0) {
        DAT_004a4f04 = 0;
      }
      *(undefined4 *)(iVar6 + 0x90 + iVar5) = 0;
      *(undefined4 *)(iVar6 + 0x98 + DAT_004e40e0) = 0;
      *(undefined4 *)(iVar6 + 0xa0 + DAT_004e40e0) = 0;
    }
    else {
      fVar9 = (float10)fsin((float10)_DAT_004a6658 * (float10)3.1415927 * (float10)0.004);
      fVar9 = (float10)_DAT_004a664c * (float10)param_2 * (float10)0.09 * fVar9 * (float10)0.5;
      if ((0.0 <= *pfVar7) || (DAT_004a6644 == '\0')) {
        fVar9 = -fVar9;
      }
      *(float *)(iVar6 + 0xa0 + iVar5) = (float)fVar9;
      if ((param_2 != 0.0) && (_DAT_004a664c = _DAT_004a664c + fVar2, 1.0 < _DAT_004a664c)) {
        _DAT_004a664c = 1.0;
      }
      fVar3 = *(float *)(iVar6 + 0x90 + DAT_004e40e0);
      *(float *)(iVar6 + 0x90 + DAT_004e40e0) = fVar3 - fVar3 * fVar2;
      fVar3 = *(float *)(iVar6 + 0x98 + DAT_004e40e0);
      *(float *)(iVar6 + 0x98 + DAT_004e40e0) = fVar3 - fVar3 * fVar2;
      lVar11 = __ftol();
      DAT_004a4f04 = (int)lVar11;
      if (10 < DAT_004a4f04) {
        DAT_004a4f04 = 10;
        return;
      }
    }
    return;
  }
  if ((DAT_004a6664 != '\0') && (ABS(*(float *)(iVar6 + 0x90 + iVar5)) < 3.0)) {
    DAT_004a6664 = '\0';
  }
  fVar4 = 10.0 - ABS(*pfVar7) * 0.15;
  if (fVar4 < 2.5) {
    fVar4 = 2.5;
  }
  if ((param_3 <= 0.0) || (6.2831855 <= param_3)) {
    DAT_004a4f04 = 0;
    pfVar1 = (float *)(iVar6 + 0xa0 + iVar5);
    if (0.0 <= *pfVar7) {
      *pfVar1 = *pfVar1 - fVar4 * fVar3;
    }
    else {
      *pfVar1 = *pfVar7 * -0.05 * fVar4 * fVar3 * 3.0 + *pfVar1;
    }
    iVar5 = DAT_0050af00 + *(int *)(iVar6 + 0xc + DAT_004e40e0) * 0xa9;
  }
  else {
    fsin((float10)param_3);
    lVar11 = __ftol();
    DAT_004a4f04 = (int)lVar11;
    if (10 < DAT_004a4f04) {
      DAT_004a4f04 = 10;
    }
    if ((10.0 <= *pfVar7) || (DAT_004a4f04 == 0)) {
      pfVar1 = (float *)(iVar6 + 0xa0 + iVar5);
      if (0.0 <= *pfVar7) {
        fVar9 = (float10)*pfVar1 - extraout_ST0 * (float10)fVar3;
      }
      else {
        fVar9 = extraout_ST0 * (float10)fVar3 * (float10)3.0 + (float10)*pfVar1;
      }
      *pfVar1 = (float)fVar9;
      if (20.0 < ABS(param_2)) {
        fVar3 = *(float *)(iVar6 + 0x98 + DAT_004e40e0);
        *(float *)(iVar6 + 0x98 + DAT_004e40e0) =
             fVar3 - (0.25 - *(float *)(iVar6 + 0x98 + DAT_004e40e0) * 0.0015) * fVar3 * fVar2;
      }
      pfVar7 = (float *)(DAT_0050af00 + *(int *)(iVar6 + 0xc + DAT_004e40e0) * 0xa9 + 0x7c);
      fVar9 = FUN_00449130(0x4e5de0);
      fVar9 = (float10)*pfVar7 -
              fVar9 * (float10)*(float *)(&DAT_004a4f8c + DAT_004da8a4 * 0x7c) * (float10)param_2;
      goto LAB_00416bdd;
    }
    DAT_004a4f04 = 5;
    pfVar1 = (float *)(iVar6 + 0xa0 + iVar5);
    if (0.0 <= *pfVar7) {
      fVar9 = (float10)*pfVar1 - extraout_ST0 * (float10)fVar3;
    }
    else {
      fVar9 = extraout_ST0 * (float10)fVar3 + (float10)*pfVar1;
    }
    *pfVar1 = (float)fVar9;
    fVar3 = *(float *)(iVar6 + 0x98 + DAT_004e40e0);
    *(float *)(iVar6 + 0x98 + DAT_004e40e0) = fVar3 - (fVar3 + fVar3) * fVar2;
    iVar5 = DAT_0050af00 + *(int *)(iVar6 + 0xc + DAT_004e40e0) * 0xa9;
  }
  pfVar7 = (float *)(iVar5 + 0x7c);
  fVar9 = FUN_00449130(0x4e5de0);
  fVar9 = fVar9 * (float10)*(float *)(&DAT_004a4f8c + DAT_004da8a4 * 0x7c) * (float10)param_2 +
          (float10)*pfVar7;
LAB_00416bdd:
  *pfVar7 = (float)fVar9;
  if (*(float *)(iVar6 + 0x98 + DAT_004e40e0) < 1.0) {
    DAT_004a4f04 = 0;
  }
  fVar9 = (float10)*(float *)(iVar6 + 0xa0 + DAT_004e40e0) * (float10)fVar2;
  pfVar7 = (float *)(iVar6 + 0x90 + DAT_004e40e0);
  fVar10 = (float10)fcos(fVar9);
  fVar9 = (float10)fsin(fVar9);
  fVar9 = fVar10 * (float10)*pfVar7 - fVar9 * (float10)*(float *)(iVar6 + 0x98 + DAT_004e40e0);
  if (DAT_004da94c == 0) {
    *pfVar7 = (float)(fVar9 * (float10)0.8);
    return;
  }
  *pfVar7 = (float)fVar9;
  return;
}


