
/* ==== FUN_00438db0 @ 00438db0 ==== 
 * signature: undefined4 __cdecl FUN_00438db0(int param_1)
 * body: 00438db0-00438df7
 */

undefined4 __cdecl FUN_00438db0(int param_1)

{
  if ((DAT_004dabe4 == 0) || (DAT_004dabe4 == 1)) {
    *(undefined4 *)(DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + param_1 * 0xc4) * 0xa9 + 8) = 0;
  }
  FUN_00438e00();
  return 1;
}


