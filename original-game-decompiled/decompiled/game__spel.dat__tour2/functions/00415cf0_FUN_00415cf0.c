
/* ==== FUN_00415cf0 @ 00415cf0 ==== 
 * signature: undefined __cdecl FUN_00415cf0(int param_1)
 * body: 00415cf0-00415dfc
 */

void __cdecl FUN_00415cf0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  
  iVar5 = param_1 * 0xc4;
  pfVar1 = (float *)(iVar5 + 0xa4 + DAT_004e40e0);
  fVar2 = *pfVar1;
  fVar3 = *(float *)(DAT_0050af00 + *(int *)(iVar5 + 0xc + DAT_004e40e0) * 0xa9 + 0x7c);
  fVar6 = FUN_00449130(0x4e5de0);
  *pfVar1 = (float)(fVar6 * (float10)(fVar2 * -3.0 - fVar3 * 3.0) + (float10)*pfVar1);
  pfVar1 = (float *)(DAT_0050af00 + *(int *)(iVar5 + 0xc + DAT_004e40e0) * 0xa9 + 0x7c);
  fVar6 = FUN_00449130(0x4e5de0);
  *pfVar1 = (float)(fVar6 * (float10)*(float *)(iVar5 + 0xa4 + DAT_004e40e0) + (float10)*pfVar1);
  uVar4 = FUN_00471ea1();
  if ((int)uVar4 % 10 < 5) {
    pfVar1 = (float *)(iVar5 + 0xa4 + DAT_004e40e0);
    fVar6 = FUN_00449130(0x4e5de0);
    *pfVar1 = (float)(fVar6 * (float10)*(float *)(iVar5 + 0x98 + DAT_004e40e0) * (float10)4.0 +
                     (float10)*pfVar1);
    return;
  }
  pfVar1 = (float *)(iVar5 + 0xa4 + DAT_004e40e0);
  fVar6 = FUN_00449130(0x4e5de0);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar6 * (float10)*(float *)(iVar5 + 0x98 + DAT_004e40e0) * (float10)4.0);
  return;
}


