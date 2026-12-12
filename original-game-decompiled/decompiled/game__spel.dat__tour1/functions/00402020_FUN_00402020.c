
/* ==== FUN_00402020 @ 00402020 ==== 
 * signature: undefined8 __cdecl FUN_00402020(int param_1)
 * body: 00402020-004020ba
 */

undefined8 __cdecl FUN_00402020(int param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  float local_4;
  
  iVar1 = *(int *)(DAT_004e40e0 + 0xc + *(int *)(&DAT_004a2790 + param_1 * 0xa8) * 0xc4);
  lVar3 = FUN_00401c00((&DAT_004a2760)[param_1 * 0x2a],
                       *(float *)(DAT_0050af00 + iVar1 + 0x50 + iVar1 * 0xa8),
                       *(undefined4 *)(DAT_0050af00 + iVar1 + iVar1 * 0xa8 + 0x58),local_4);
  uVar2 = (uint)((ulonglong)lVar3 >> 0x20);
  if ((0x6a4 < (int)lVar3) && ((int)lVar3 < 0x8fc)) {
    return CONCAT44(uVar2,1);
  }
  return (ulonglong)uVar2 << 0x20;
}


