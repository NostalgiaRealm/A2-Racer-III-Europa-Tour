
/* ==== FUN_00402ec0 @ 00402ec0 ==== 
 * signature: undefined4 __cdecl FUN_00402ec0(int param_1)
 * body: 00402ec0-00402f29
 */

undefined4 __cdecl FUN_00402ec0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xa8;
  iVar1 = FUN_00403fa0(*(int *)(DAT_004e40e0 + 0x1c + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4),
                       *(int *)(DAT_004e40e0 + 0x1c + *(int *)(&DAT_004a2790 + iVar2) * 0xc4));
  if ((3 < iVar1) &&
     (*(int *)(*(int *)(&DAT_004a2770 + iVar2) + *(int *)(&DAT_004a2768 + iVar2) * 8) != 6)) {
    return 1;
  }
  return 0;
}


