
/* ==== FUN_004501d0 @ 004501d0 ==== 
 * signature: undefined __cdecl FUN_004501d0(undefined4 param_1, int param_2, float param_3, undefined4 param_4, uint param_5)
 * body: 004501d0-004502c4
 */

void __cdecl
FUN_004501d0(undefined4 param_1,int param_2,float param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float fVar7;
  int iVar8;
  float unaff_retaddr;
  
  iVar8 = param_2 + 1;
  if (3 < iVar8) {
    iVar8 = 0;
  }
  fVar4 = *(float *)((int)param_3 + iVar8 * 0xc) - *(float *)((int)param_3 + param_2 * 0xc);
  iVar8 = (int)param_3 + iVar8 * 0xc;
  iVar1 = (int)param_3 + param_2 * 0xc;
  fVar2 = *(float *)(iVar8 + 4);
  fVar3 = *(float *)(iVar1 + 4);
  fVar5 = *(float *)(iVar8 + 8) - *(float *)(iVar1 + 8);
  pfVar6 = (float *)SQRT(fVar4 * fVar4 + fVar5 * fVar5);
  if ((float)pfVar6 == 0.0) {
    FUN_00463cf0((byte *)s__s__d____Division_by_zero_00498ac8);
  }
  fVar7 = (fVar2 - fVar3) / param_3;
  iVar8 = (DAT_00499e9c & param_5) * 4;
  fVar2 = *(float *)(iVar8 + DAT_0050b028);
  fVar3 = *(float *)(iVar8 + DAT_0050afe0);
  fVar4 = *(float *)(iVar8 + DAT_0050afe0);
  fVar5 = *(float *)(iVar8 + DAT_0050b028);
  pfVar6[1] = 0.0;
  *pfVar6 = fVar5 * (unaff_retaddr / param_3) + fVar4 * fVar7;
  pfVar6[2] = -(fVar2 * fVar7 - fVar3 * (unaff_retaddr / param_3));
  return;
}


