
/* ==== FUN_00416dd0 @ 00416dd0 ==== 
 * signature: undefined __cdecl FUN_00416dd0(int param_1)
 * body: 00416dd0-00416e72
 */

void __cdecl FUN_00416dd0(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = param_1 * 0xc4;
  fVar2 = *(float *)(iVar3 + 0x90 + DAT_004e40e0);
  pfVar1 = (float *)(iVar3 + 0x90 + DAT_004e40e0);
  fVar4 = FUN_00449130(0x4e5de0);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 10.0));
  fVar2 = *(float *)(iVar3 + 0x98 + DAT_004e40e0);
  pfVar1 = (float *)(iVar3 + 0x98 + DAT_004e40e0);
  fVar4 = FUN_00449130(0x4e5de0);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 10.0));
  fVar2 = *(float *)(iVar3 + 0xa0 + DAT_004e40e0);
  pfVar1 = (float *)(iVar3 + 0xa0 + DAT_004e40e0);
  fVar4 = FUN_00449130(0x4e5de0);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 10.0));
  return;
}


