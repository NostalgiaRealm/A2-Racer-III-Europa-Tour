
/* ==== FUN_00413da0 @ 00413da0 ==== 
 * signature: byte __cdecl FUN_00413da0(int param_1)
 * body: 00413da0-00413e1f
 */

byte __cdecl FUN_00413da0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(&DAT_004a2790 + param_1 * 0xa8);
  iVar1 = FUN_00413590(*(int *)(DAT_004e40e0 + 0x1c + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4),
                       *(int *)(DAT_004e40e0 + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4 + 0x24));
  iVar2 = FUN_00413590(*(int *)(DAT_004e40e0 + 0x1c + iVar2 * 0xc4),
                       *(int *)(DAT_004e40e0 + iVar2 * 0xc4 + 0x24));
  if (iVar1 < iVar2) {
    return 1;
  }
  return (iVar1 <= iVar2) - 1U & 2;
}


