
/* ==== FUN_00467d40 @ 00467d40 ==== 
 * signature: undefined __stdcall FUN_00467d40(void)
 * body: 00467d40-00467dbc
 */

void FUN_00467d40(void)

{
  FUN_00463b40((byte *)s_Exiting_Sound_Lib_0049d5cc);
  if (DAT_00510a78 != 0) {
    FUN_00463b40((byte *)s_Deleting_all_sound_buffers_0049d5b0);
    FUN_00467a40();
    FUN_00463b40((byte *)s_release_sound_buffers_0049d598);
    (**(code **)(*DAT_00510a4c + 8))(DAT_00510a4c);
    FUN_00463b40((byte *)s_Discard_xvga_sound_buffer_0049d57c);
    LocalReAlloc(DAT_00510a5c,0,2);
    DAT_00510a78 = 0;
    DAT_00510a7c = 0;
    DAT_00510a80 = 0;
    DAT_00510a84 = 0;
    DAT_00510a88 = 0;
  }
  return;
}


