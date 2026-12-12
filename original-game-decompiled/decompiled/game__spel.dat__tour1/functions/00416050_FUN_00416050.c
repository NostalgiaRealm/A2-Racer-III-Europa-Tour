
/* ==== FUN_00416050 @ 00416050 ==== 
 * signature: undefined __cdecl FUN_00416050(int param_1)
 * body: 00416050-004161f7
 */

void __cdecl FUN_00416050(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  float unaff_EDI;
  float10 fVar13;
  float10 fVar14;
  longlong lVar15;
  
  iVar12 = param_1 * 0xc4;
  pfVar1 = (float *)(iVar12 + 0x90 + DAT_004e40e0);
  iVar11 = DAT_0050af00 + *(int *)(iVar12 + 0xc + DAT_004e40e0) * 0xa9;
  fVar6 = *(float *)(iVar11 + 0x50);
  fVar7 = *(float *)(iVar11 + 0x54);
  fVar8 = *(float *)(iVar11 + 0x58);
  fVar9 = *pfVar1;
  fVar10 = pfVar1[2];
  lVar15 = __ftol();
  iVar11 = ((uint)lVar15 & DAT_00499e9c) * 4;
  fVar2 = *(float *)(iVar11 + DAT_0050b028);
  fVar3 = *(float *)(iVar11 + DAT_0050afe0);
  fVar4 = *(float *)(iVar11 + DAT_0050b028);
  fVar5 = *(float *)(iVar11 + DAT_0050afe0);
  fVar13 = FUN_00449130(0x4e5de0);
  fVar2 = (float)(fVar13 * (float10)(fVar2 * fVar9 - fVar3 * fVar10) * (float10)10.0 +
                 (float10)fVar6);
  fVar13 = FUN_00449130(0x4e5de0);
  fVar3 = (float)(fVar13 * (float10)(fVar5 * fVar9 + fVar4 * fVar10) * (float10)10.0 +
                 (float10)fVar8);
  iVar11 = FUN_0044cea0(&DAT_004e54d0,*(int *)(iVar12 + 0x1c + DAT_004e40e0),fVar2,fVar7,fVar3,
                        unaff_EDI);
  fVar13 = FUN_0044a240(DAT_004e5e40 + *(int *)(DAT_004e54d4 + iVar11 * 4) * 0x984,fVar2,fVar3);
  fVar2 = *(float *)(iVar12 + 0x94 + DAT_004e40e0);
  pfVar1 = (float *)(iVar12 + 0x94 + DAT_004e40e0);
  fVar14 = FUN_00449130(0x4e5de0);
  *pfVar1 = (float)(fVar14 * (float10)(fVar2 * -3.0 - (fVar7 - (float)fVar13) * 3.0) +
                   (float10)*pfVar1);
  if (((float)fVar13 + 2.0 < fVar7) && (param_1 == DAT_004da8a0)) {
    DAT_004a4f04 = 0;
  }
  return;
}


