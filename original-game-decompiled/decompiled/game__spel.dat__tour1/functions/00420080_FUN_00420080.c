
/* ==== FUN_00420080 @ 00420080 ==== 
 * signature: undefined __cdecl FUN_00420080(int param_1, int param_2)
 * body: 00420080-0042035b
 */

void __cdecl FUN_00420080(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iStack_6c;
  int iStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_4c;
  float afStack_48 [3];
  undefined4 auStack_3c [15];
  
  iVar8 = param_1 * 0xc4;
  if (*(int *)(iVar8 + 0x80 + DAT_004e40e0) < 9) {
    FUN_00463cf0((byte *)s__s__d____object___d__doesn_t_hav_0048b6f8);
  }
  iVar4 = FUN_004462b0((void *)(iVar8 + DAT_004e40e0),8);
  iVar4 = iVar4 * 0xa9;
  if (*(int *)(iVar4 + DAT_0050af00) == 1) {
    iStack_6c = *(int *)(iVar4 + 0x99 + DAT_0050af00);
  }
  else if (*(int *)(iVar4 + DAT_0050af00) == 2) {
    iStack_6c = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4 + DAT_0050af00) * 9 + 4 + DAT_0050af98
                                          ) + 8) * 0x10 + DAT_0050af50);
  }
  else {
    iStack_6c = *(int *)(iVar4 + 0x99 + DAT_0050af00);
  }
  iVar5 = FUN_004462b0((void *)(iVar8 + DAT_004e40e0),8);
  piVar6 = (int *)(iVar5 * 0xa9 + DAT_0050af00);
  if (*piVar6 == 1) {
    iStack_68 = *(int *)((int)piVar6 + 0x99);
  }
  else if (*piVar6 == 2) {
    iStack_68 = *(int *)(*(int *)(*(int *)(piVar6[1] * 9 + 4 + DAT_0050af98) + 8) * 0x10 +
                        DAT_0050af50);
  }
  else {
    iStack_68 = *(int *)((int)piVar6 + 0x99);
  }
  puVar9 = (undefined4 *)(*(int *)(iVar8 + 0xc + DAT_004e40e0) * 0xa9 + DAT_0050af00 + 0x10);
  puVar10 = auStack_3c;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  iVar5 = *(int *)(iVar8 + 0xc + DAT_004e40e0) * 0xa9 + DAT_0050af00;
  fStack_60 = *(float *)(iVar5 + 0x50);
  fStack_5c = *(float *)(iVar5 + 0x54);
  fStack_58 = *(float *)(iVar5 + 0x58);
  if ((param_2 == DAT_004da8a0) || (iStack_6c != iStack_68)) {
    iVar5 = 0;
    iStack_6c = iStack_6c * 0xbc;
    if (0 < *(int *)(iStack_6c + 0x84 + DAT_0050b238)) {
      fVar2 = fStack_60 * 0.00013333333;
      iVar11 = 0;
      fVar3 = fStack_58 * 0.00013333333;
      do {
        iVar1 = *(int *)(iStack_6c + 0x80 + DAT_0050b238);
        fStack_58 = *(float *)(iVar1 + 8 + iVar11);
        fStack_5c = *(float *)(iVar1 + 4 + iVar11);
        fStack_60 = *(float *)(iVar1 + iVar11);
        pfVar7 = (float *)FUN_004594b0(afStack_48,&fStack_60,(int)auStack_3c);
        fStack_60 = *pfVar7;
        iVar5 = iVar5 + 1;
        fStack_5c = pfVar7[1];
        iVar11 = iVar11 + 0x20;
        fStack_58 = pfVar7[2];
        fStack_4c = fStack_58 / *(float *)(iStack_6c + 0x60 + DAT_0050b238);
        *(float *)(*(int *)(iStack_6c + 0x80 + DAT_0050b238) + -8 + iVar11) =
             (fStack_60 / *(float *)(iStack_6c + 0x58 + DAT_0050b238) + 1.0) * 0.5 + fVar2;
        *(float *)(*(int *)(iStack_6c + 0x80 + DAT_0050b238) + -4 + iVar11) =
             (fStack_4c + 1.0) * 0.5 + fVar3;
      } while (iVar5 < *(int *)(iStack_6c + 0x84 + DAT_0050b238));
    }
  }
  FUN_00455810(iVar4 + DAT_0050af00);
  if ((DAT_004da500 == 0) || (DAT_004da490 == 0)) {
    iVar8 = FUN_004462b0((void *)(DAT_004e40e0 + iVar8),8);
    *(undefined1 *)(DAT_0050af00 + iVar8 * 0xa9 + 0x90) = 0;
  }
  return;
}


