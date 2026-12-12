
/* ==== FUN_0040f3c0 @ 0040f3c0 ==== 
 * signature: undefined __cdecl FUN_0040f3c0(float param_1)
 * body: 0040f3c0-0040f4fa
 */

void __cdecl FUN_0040f3c0(float param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  longlong lVar5;
  undefined4 local_8;
  
  iVar3 = (int)param_1 * 0xa8;
  *(undefined4 *)(DAT_004e40e0 + 0x40 + (&DAT_004a2760)[(int)param_1 * 0x2a] * 0xc4) = 0;
  iVar2 = *(int *)(DAT_004e40e0 + 0xc + *(int *)(&DAT_004a2790 + iVar3) * 0xc4);
  lVar5 = FUN_00401c00((&DAT_004a2760)[(int)param_1 * 0x2a],
                       *(float *)(DAT_0050af00 + iVar2 + 0x50 + iVar2 * 0xa8),local_8,
                       *(float *)(DAT_0050af00 + iVar2 + iVar2 * 0xa8 + 0x58));
  if ((0x400 < (int)lVar5) && ((int)lVar5 < 0xc00)) {
    FUN_0040eba0(param_1);
    *(undefined4 *)(DAT_004e40e0 + 0x98 + (&DAT_004a2760)[(int)param_1 * 0x2a] * 0xc4) = 0x41200000;
    fVar4 = FUN_00449130(0x4e5de0);
    fVar1 = *(float *)(&DAT_004a27a4 + iVar3);
    *(float *)(&DAT_004a27a4 + iVar3) = (float)(fVar4 + (float10)fVar1);
    if ((float10)3.0 < fVar4 + (float10)fVar1) {
      *(undefined4 *)(DAT_004e40e0 + 0x98 + (&DAT_004a2760)[(int)param_1 * 0x2a] * 0xc4) = 0;
    }
  }
  FUN_00416050((&DAT_004a2760)[(int)param_1 * 0x2a]);
  FUN_00415e00((&DAT_004a2760)[(int)param_1 * 0x2a]);
  FUN_00415cf0((&DAT_004a2760)[(int)param_1 * 0x2a]);
  return;
}


