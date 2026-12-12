
/* ==== FUN_004027c1 @ 004027c1 ==== 
 * signature: undefined4 __cdecl FUN_004027c1(int param_1)
 * body: 004027c1-00402811
 */

undefined4 __cdecl FUN_004027c1(int param_1)

{
  if (*(float *)(DAT_004e40e0 + 0x98 + *(int *)(&DAT_004a2790 + param_1 * 0xa8) * 0xc4) < 0.0) {
    return 1;
  }
  return 0;
}


