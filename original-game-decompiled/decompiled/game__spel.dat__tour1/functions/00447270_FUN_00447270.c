
/* ==== FUN_00447270 @ 00447270 ==== 
 * signature: undefined __cdecl FUN_00447270(int param_1, int param_2)
 * body: 00447270-004472e6
 */

void __cdecl FUN_00447270(int param_1,int param_2)

{
  DAT_004e4128 = 0;
  DAT_004e412c = 0;
  if (DAT_004e556a == 0) {
    FUN_00463b40((byte *)s_drawing_object_textured_00497a50);
    FUN_004474f0(param_1,param_2);
  }
  else {
    FUN_00463b40((byte *)s_drawing_normal_00497a40);
    FUN_004472f0(param_1,param_2);
  }
  FUN_00445270(&DAT_004e3f48);
  FUN_00463b40((byte *)s_Ready_drawing_00497a30);
  return;
}


