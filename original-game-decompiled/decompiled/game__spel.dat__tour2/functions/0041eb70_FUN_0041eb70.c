
/* ==== FUN_0041eb70 @ 0041eb70 ==== 
 * signature: undefined __cdecl FUN_0041eb70(int param_1, float param_2)
 * body: 0041eb70-0041ee8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0041eb70(int param_1,float param_2)

{
  void *this;
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = param_1 * 0xc4;
  FUN_004462b0((void *)(iVar3 + DAT_004e40e0),0);
  if (*(int *)(iVar3 + 0x80 + DAT_004e40e0) < 4) {
    FUN_00463cf0((byte *)s__s__d____object___d__doesn_t_hav_0048b41c);
  }
  this = (void *)(iVar3 + DAT_004e40e0);
  fVar4 = FUN_00449130(0x4e5de0);
  fVar1 = (float)(((float10)_DAT_00499e98 / ((float10)param_2 + (float10)param_2)) * fVar4 *
                 (float10)*(float *)((int)this + 0x98));
  iVar2 = FUN_004462b0(this,0);
  *(float *)(DAT_0050af00 + iVar2 + 0x74 + iVar2 * 0xa8) =
       *(float *)(DAT_0050af00 + iVar2 + 0x74 + iVar2 * 0xa8) - fVar1;
  iVar2 = FUN_004462b0((void *)(iVar3 + DAT_004e40e0),1);
  *(float *)(DAT_0050af00 + iVar2 + 0x74 + iVar2 * 0xa8) =
       *(float *)(DAT_0050af00 + iVar2 + 0x74 + iVar2 * 0xa8) - fVar1;
  iVar2 = FUN_004462b0((void *)(iVar3 + DAT_004e40e0),2);
  *(float *)(DAT_0050af00 + iVar2 + 0x74 + iVar2 * 0xa8) =
       *(float *)(DAT_0050af00 + iVar2 + 0x74 + iVar2 * 0xa8) - fVar1;
  iVar2 = FUN_004462b0((void *)(iVar3 + DAT_004e40e0),3);
  *(float *)(DAT_0050af00 + iVar2 + 0x74 + iVar2 * 0xa8) =
       *(float *)(DAT_0050af00 + iVar2 + 0x74 + iVar2 * 0xa8) - fVar1;
  param_2 = *(float *)(iVar3 + 0xa0 + DAT_004e40e0) * 400.0;
  if (param_2 <= 500.0) {
    if (param_2 < -500.0) {
      param_2 = -500.0;
    }
  }
  else {
    param_2 = 500.0;
  }
  iVar2 = FUN_004462b0((void *)(iVar3 + DAT_004e40e0),0);
  *(float *)(DAT_0050af00 + iVar2 * 0xa9 + 0x78) = param_2;
  iVar2 = FUN_004462b0((void *)(iVar3 + DAT_004e40e0),1);
  *(float *)(DAT_0050af00 + iVar2 * 0xa9 + 0x78) = param_2;
  iVar2 = *(int *)(iVar3 + 0xc + DAT_004e40e0);
  FUN_0044a240(DAT_004e5e40 +
               *(int *)(DAT_004e54d4 + *(int *)(iVar3 + 0x1c + DAT_004e40e0) * 4) * 0x984,
               *(float *)(DAT_0050af00 + iVar2 + iVar2 * 0xa8 + 0x50),
               *(float *)(DAT_0050af00 + iVar2 + 0x58 + iVar2 * 0xa8));
  iVar2 = FUN_004462b0((void *)(iVar3 + DAT_004e40e0),0);
  FUN_00455810(DAT_0050af00 + iVar2 * 0xa9);
  iVar2 = FUN_004462b0((void *)(iVar3 + DAT_004e40e0),1);
  FUN_00455810(DAT_0050af00 + iVar2 * 0xa9);
  iVar2 = FUN_004462b0((void *)(iVar3 + DAT_004e40e0),2);
  FUN_00455810(DAT_0050af00 + iVar2 * 0xa9);
  iVar3 = FUN_004462b0((void *)(iVar3 + DAT_004e40e0),3);
  FUN_00455810(DAT_0050af00 + iVar3 * 0xa9);
  return;
}


