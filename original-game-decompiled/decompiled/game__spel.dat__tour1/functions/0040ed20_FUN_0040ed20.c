
/* ==== FUN_0040ed20 @ 0040ed20 ==== 
 * signature: undefined8 __cdecl FUN_0040ed20(int param_1)
 * body: 0040ed20-0040edb6
 */

undefined8 __cdecl FUN_0040ed20(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  
  iVar1 = *(int *)(DAT_004e40e0 + 0xc + *(int *)(&DAT_004a2790 + param_1 * 0xa8) * 0xc4);
  iVar3 = DAT_0050af00 + iVar1;
  lVar4 = FUN_00401c00((&DAT_004a2760)[param_1 * 0x2a],*(float *)(iVar3 + 0x50 + iVar1 * 0xa8),
                       *(undefined4 *)(iVar3 + 0x54 + iVar1 * 0xa8),
                       *(float *)(iVar3 + iVar1 * 0xa8 + 0x58));
  uVar2 = (uint)((ulonglong)lVar4 >> 0x20);
  if ((0x708 < (int)lVar4) && ((int)lVar4 < 0x898)) {
    return CONCAT44(uVar2,1);
  }
  return (ulonglong)uVar2 << 0x20;
}


