
/* ==== FUN_00437dc4 @ 00437dc4 ==== 
 * signature: undefined4 __cdecl FUN_00437dc4(undefined4 param_1, int param_2, float param_3)
 * body: 00437dc4-00437e80
 */

undefined4 __cdecl FUN_00437dc4(undefined4 param_1,int param_2,float param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_EAX;
  int iVar6;
  
  FUN_004468e0(in_EAX * 0xc4 + DAT_004e40e0);
  iVar6 = FUN_004468e0(DAT_004e40e0 + param_2 * 0xc4);
  iVar2 = *(int *)(in_EAX * 0xc4 + 0xc + DAT_004e40e0);
  iVar1 = *(int *)(param_2 * 0xc4 + 0xc + DAT_004e40e0) * 0xa9 + DAT_0050af00;
  fVar3 = *(float *)(DAT_0050af00 + iVar2 + 0x50 + iVar2 * 0xa8) - *(float *)(iVar1 + 0x50);
  fVar5 = *(float *)(DAT_0050af00 + iVar2 + 0x58 + iVar2 * 0xa8) - *(float *)(iVar1 + 0x58);
  fVar4 = *(float *)(DAT_0050b238 + 0x74 + iVar6 * 0xbc) + param_3;
  if (fVar3 * fVar3 + fVar5 * fVar5 < fVar4 * fVar4) {
    return 1;
  }
  return 0;
}


