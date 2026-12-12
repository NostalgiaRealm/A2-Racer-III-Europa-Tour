
/* ==== FUN_00468ae0 @ 00468ae0 ==== 
 * signature: undefined4 __cdecl FUN_00468ae0(int param_1)
 * body: 00468ae0-00468b28
 */

undefined4 __cdecl FUN_00468ae0(int param_1)

{
  if (DAT_00510a78 == 0) {
    return 0xffffffff;
  }
  if ((param_1 < 0) || (DAT_00510a50 < param_1)) {
    FUN_00463cf0((byte *)s__s__d____sound_buffer_index_ille_0049d870);
  }
  return *(undefined4 *)(DAT_00510a5c + 0x40 + param_1 * 0x44);
}


