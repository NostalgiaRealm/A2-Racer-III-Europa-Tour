
/* ==== FUN_00415f10 @ 00415f10 ==== 
 * signature: undefined __cdecl FUN_00415f10(int param_1)
 * body: 00415f10-00416045
 */

void __cdecl FUN_00415f10(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  int local_8;
  int local_4;
  
  iVar1 = param_1 * 0xc4;
  iVar2 = DAT_0050af00 + *(int *)(iVar1 + 0xc + DAT_004e40e0) * 0xa9;
  FUN_0044b6b0((void *)(DAT_004e5e40 + *(int *)(iVar1 + 0x1c + DAT_004e40e0) * 0x984),
               *(float **)(iVar2 + 0x50),*(undefined4 *)(iVar2 + 0x54),*(float *)(iVar2 + 0x58),
               &local_4,&local_8,&param_1);
  iVar2 = DAT_0050af00 + *(int *)(iVar1 + 0xc + DAT_004e40e0) * 0xa9;
  fVar3 = FUN_0044b960(DAT_004e5e40 +
                       *(int *)(DAT_004e54d4 + *(int *)(iVar1 + 0x1c + DAT_004e40e0) * 4) * 0x984,
                       *(float *)(iVar2 + 0x50),*(undefined4 *)(iVar2 + 0x54),
                       *(float *)(iVar2 + 0x58),local_8,param_1);
  iVar2 = *(int *)(iVar1 + 0xc + DAT_004e40e0);
  if ((float10)*(float *)(DAT_0050af00 + iVar2 + 0x54 + iVar2 * 0xa8) < fVar3 - (float10)1.0) {
    *(float *)(DAT_0050af00 + iVar2 + 0x54 + iVar2 * 0xa8) = (float)(fVar3 - (float10)1.0);
    *(float *)(iVar1 + 0x94 + DAT_004e40e0) = -*(float *)(iVar1 + 0x94 + DAT_004e40e0);
    return;
  }
  return;
}


