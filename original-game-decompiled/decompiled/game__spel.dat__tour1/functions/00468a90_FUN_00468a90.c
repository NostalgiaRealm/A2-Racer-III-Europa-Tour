
/* ==== FUN_00468a90 @ 00468a90 ==== 
 * signature: undefined __cdecl FUN_00468a90(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00468a90-00468ad8
 */

void __cdecl FUN_00468a90(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_00510a78 != 0) {
    if ((param_1 < 0) || (DAT_00510a50 < param_1)) {
      FUN_00463cf0((byte *)s__s__d____sound_buffer_index_ille_0049d870);
    }
    *(undefined4 *)(DAT_00510a5c + 0x40 + param_1 * 0x44) = param_3;
  }
  return;
}


