
/* ==== FUN_0044d300 @ 0044d300 ==== 
 * signature: undefined4 __cdecl FUN_0044d300(int param_1, int param_2)
 * body: 0044d300-0044d3cf
 */

undefined4 __cdecl FUN_0044d300(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = FUN_004468e0(param_1 * 0xc4 + DAT_004e40e0);
  iVar6 = FUN_004468e0(DAT_004e40e0 + param_2 * 0xc4);
  iVar1 = *(int *)(param_1 * 0xc4 + 0xc + DAT_004e40e0);
  iVar7 = DAT_0050af00 + *(int *)(param_2 * 0xc4 + 0xc + DAT_004e40e0) * 0xa9;
  fVar2 = *(float *)(DAT_0050af00 + iVar1 + 0x50 + iVar1 * 0xa8) - *(float *)(iVar7 + 0x50);
  fVar4 = *(float *)(DAT_0050af00 + iVar1 + 0x58 + iVar1 * 0xa8) - *(float *)(iVar7 + 0x58);
  fVar3 = *(float *)(DAT_0050b238 + 0x74 + iVar6 * 0xbc) +
          *(float *)(DAT_0050b238 + 0x74 + iVar5 * 0xbc);
  if (fVar2 * fVar2 + fVar4 * fVar4 < fVar3 * fVar3) {
    return 1;
  }
  return 0;
}


