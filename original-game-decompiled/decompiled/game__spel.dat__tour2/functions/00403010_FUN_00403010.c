
/* ==== FUN_00403010 @ 00403010 ==== 
 * signature: bool __cdecl FUN_00403010(int param_1)
 * body: 00403010-00403066
 */

bool __cdecl FUN_00403010(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00403fa0(*(int *)(DAT_004e40e0 + 0x1c + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4),
                       *(int *)(DAT_004e40e0 + 0x1c +
                               *(int *)(&DAT_004a2790 + param_1 * 0xa8) * 0xc4));
  return 0x32 < (int)((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f));
}


