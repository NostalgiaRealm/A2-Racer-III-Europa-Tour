
/* ==== FUN_004053d0 @ 004053d0 ==== 
 * signature: undefined __cdecl FUN_004053d0(int param_1)
 * body: 004053d0-004054c7
 */

void __cdecl FUN_004053d0(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = (&DAT_004a2760)[param_1 * 0x2a] * 0xc4;
  iVar1 = iVar2 + DAT_004e40e0;
  fVar3 = FUN_00449130(0x4e5de0);
  *(float *)(iVar1 + 0x98) =
       (float)((float10)*(float *)(iVar1 + 0x98) -
              fVar3 * (float10)*(float *)(iVar1 + 0x98) * (float10)5.0);
  iVar1 = iVar2 + DAT_004e40e0;
  fVar3 = FUN_00449130(0x4e5de0);
  *(float *)(iVar1 + 0x90) =
       (float)((float10)*(float *)(iVar1 + 0x90) -
              fVar3 * (float10)*(float *)(iVar1 + 0x90) * (float10)5.0);
  iVar1 = iVar2 + DAT_004e40e0;
  fVar3 = FUN_00449130(0x4e5de0);
  *(float *)(iVar1 + 0xa0) =
       (float)((float10)*(float *)(iVar1 + 0xa0) -
              fVar3 * (float10)*(float *)(iVar1 + 0xa0) * (float10)5.0);
  iVar1 = FUN_00403fa0(*(int *)(iVar2 + 0x1c + DAT_004e40e0),
                       *(int *)(DAT_004e40e0 + 0x1c + DAT_004da8a0 * 0xc4));
  if (iVar1 < -DAT_004da470) {
    FUN_00406450(param_1);
    *(undefined4 *)(iVar2 + 0x3c + DAT_004e40e0) = 0;
    *(undefined4 *)(iVar2 + 0x4c + DAT_004e40e0) = 0;
  }
  return;
}


