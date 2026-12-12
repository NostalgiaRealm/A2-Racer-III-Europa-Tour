
/* ==== FUN_0040bc80 @ 0040bc80 ==== 
 * signature: undefined __cdecl FUN_0040bc80(int param_1, float * param_2)
 * body: 0040bc80-0040bd2b
 */

void __cdecl FUN_0040bc80(int param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  
  iVar4 = param_1 * 0xc4;
  fVar3 = *(float *)(iVar4 + 0xa0 + DAT_004e40e0);
  pfVar2 = (float *)(iVar4 + 0xa0 + DAT_004e40e0);
  fVar5 = FUN_00449130(0x4e5de0);
  *pfVar2 = (float)((float10)*pfVar2 - fVar5 * (float10)(fVar3 * 4.0));
  fVar3 = *(float *)(iVar4 + 0x98 + DAT_004e40e0);
  iVar1 = iVar4 + DAT_004e40e0;
  fVar5 = FUN_00449130(0x4e5de0);
  *(float *)(iVar1 + 0xa0) =
       (float)(fVar5 * (float10)*param_2 * (float10)(fVar3 * 0.01) +
              (float10)*(float *)(iVar1 + 0xa0));
  fVar3 = *(float *)(iVar4 + 0x90 + DAT_004e40e0);
  pfVar2 = (float *)(iVar4 + 0x90 + DAT_004e40e0);
  fVar5 = FUN_00449130(0x4e5de0);
  *pfVar2 = (float)((float10)*pfVar2 - fVar5 * (float10)(fVar3 * 8.0));
  return;
}


