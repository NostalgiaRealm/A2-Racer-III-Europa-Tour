
/* ==== FUN_0040c590 @ 0040c590 ==== 
 * signature: undefined __cdecl FUN_0040c590(int param_1)
 * body: 0040c590-0040c604
 */

void __cdecl FUN_0040c590(int param_1)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = (&DAT_004a3be0)[param_1 * 0xd] * 0xc4;
  pfVar1 = (float *)(iVar2 + 0x98 + DAT_004e40e0);
  fVar3 = FUN_00449130(0x4e5de0);
  *pfVar1 = (float)((float10)*pfVar1 - fVar3 * (float10)*pfVar1 * (float10)3.0);
  pfVar1 = (float *)(iVar2 + 0xa0 + DAT_004e40e0);
  fVar3 = FUN_00449130(0x4e5de0);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar3 * (float10)*(float *)(iVar2 + 0xa0 + DAT_004e40e0) * (float10)3.0);
  return;
}


