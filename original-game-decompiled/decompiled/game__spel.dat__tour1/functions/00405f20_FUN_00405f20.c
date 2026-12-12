
/* ==== FUN_00405f20 @ 00405f20 ==== 
 * signature: undefined4 __cdecl FUN_00405f20(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00405f20-00405f5c
 */

undefined4 __cdecl
FUN_00405f20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (0x18 < param_1) {
    return 0;
  }
  (&DAT_004a25d0)[param_1 * 4] = param_2;
  *(undefined4 *)(&DAT_004a25d4 + param_1 * 0x10) = param_3;
  (&DAT_004a25d8)[param_1 * 4] = param_4;
  (&DAT_004a25dc)[param_1 * 4] = param_5;
  return 1;
}


