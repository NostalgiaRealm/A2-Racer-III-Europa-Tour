
/* ==== FUN_0044d3d0 @ 0044d3d0 ==== 
 * signature: undefined4 __cdecl FUN_0044d3d0(int param_1, int param_2)
 * body: 0044d3d0-0044d512
 */

undefined4 __cdecl FUN_0044d3d0(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = FUN_004468e0(param_1 * 0xc4 + DAT_004e40e0);
  iVar7 = param_2 * 0xc4;
  iVar6 = FUN_004468e0(DAT_004e40e0 + iVar7);
  iVar8 = *(int *)(param_1 * 0xc4 + 0xc + DAT_004e40e0) * 0xa9 + DAT_0050af00;
  iVar1 = *(int *)(iVar7 + 0xc + DAT_004e40e0);
  fVar2 = *(float *)(iVar8 + 0x50) -
          (*(float *)(iVar7 + 0x90 + DAT_004e40e0) * 0.5 +
          *(float *)(DAT_0050af00 + iVar1 + 0x50 + iVar1 * 0xa8));
  fVar4 = *(float *)(iVar8 + 0x58) -
          (*(float *)(iVar7 + 0x98 + DAT_004e40e0) * 0.5 +
          *(float *)(DAT_0050af00 + iVar1 + 0x58 + iVar1 * 0xa8));
  fVar3 = (*(float *)(iVar7 + 0x94 + DAT_004e40e0) + *(float *)(iVar7 + 0x90 + DAT_004e40e0)) * 0.5
          + *(float *)(DAT_0050b238 + 0x74 + iVar6 * 0xbc) * 1.25 +
            *(float *)(DAT_0050b238 + 0x74 + iVar5 * 0xbc) * 1.25;
  if (fVar2 * fVar2 + fVar4 * fVar4 < fVar3 * fVar3) {
    return 1;
  }
  return 0;
}


