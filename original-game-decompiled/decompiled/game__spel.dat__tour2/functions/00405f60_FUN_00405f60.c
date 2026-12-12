
/* ==== FUN_00405f60 @ 00405f60 ==== 
 * signature: undefined4 __cdecl FUN_00405f60(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00405f60-00405f9c
 */

undefined4 __cdecl
FUN_00405f60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (0x18 < param_1) {
    return 0;
  }
  (&DAT_004a2438)[param_1 * 4] = param_2;
  *(undefined4 *)(&DAT_004a243c + param_1 * 0x10) = param_3;
  *(undefined4 *)(&DAT_004a2440 + param_1 * 0x10) = param_4;
  (&DAT_004a2444)[param_1 * 4] = param_5;
  return 1;
}


