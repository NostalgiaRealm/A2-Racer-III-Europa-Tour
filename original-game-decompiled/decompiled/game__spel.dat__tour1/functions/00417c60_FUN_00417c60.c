
/* ==== FUN_00417c60 @ 00417c60 ==== 
 * signature: undefined __cdecl FUN_00417c60(int param_1, float param_2, float param_3)
 * body: 00417c60-00417d07
 */

void __cdecl FUN_00417c60(int param_1,float param_2,float param_3)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar3 = FUN_00449130(0x4e5de0);
  fVar4 = FUN_00449130(0x4e5de0);
  iVar2 = param_1 * 0xc4;
  *(float *)(iVar2 + 0x98 + DAT_004e40e0) =
       (float)(((float10)(float)(fVar3 * (float10)param_2 * (float10)0.1) -
               fVar4 * (float10)param_3 * (float10)0.1) +
              (float10)*(float *)(iVar2 + 0x98 + DAT_004e40e0));
  if ((param_2 == 0.0) && (param_3 == 0.0)) {
    pfVar1 = (float *)(iVar2 + 0x98 + DAT_004e40e0);
    fVar3 = FUN_00449130(0x4e5de0);
    *pfVar1 = (float)((float10)*pfVar1 -
                     fVar3 * (float10)*(float *)(iVar2 + 0x98 + DAT_004e40e0) * (float10)0.2);
  }
  return;
}


