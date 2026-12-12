
/* ==== FUN_00438af0 @ 00438af0 ==== 
 * signature: undefined4 __cdecl FUN_00438af0(int param_1)
 * body: 00438af0-00438bc0
 */

undefined4 __cdecl FUN_00438af0(int param_1)

{
  if (DAT_0049434c == 0) {
    *(undefined4 *)(DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + param_1 * 0xc4) * 0xa9 + 8) = 2;
  }
  else {
    if (DAT_0049434c == 2) {
      *(undefined4 *)(DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + param_1 * 0xc4) * 0xa9 + 8) = 1;
      FUN_00438bd0();
      return 1;
    }
    if (DAT_0049434c == 3) {
      *(undefined4 *)(DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + param_1 * 0xc4) * 0xa9 + 8) = 0;
      FUN_00438bd0();
      return 1;
    }
  }
  FUN_00438bd0();
  return 1;
}


