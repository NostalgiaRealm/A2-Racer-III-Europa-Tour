
/* ==== FUN_004310b0 @ 004310b0 ==== 
 * signature: undefined __stdcall FUN_004310b0(void)
 * body: 004310b0-004311a1
 */

void FUN_004310b0(void)

{
  undefined4 unaff_retaddr;
  
  FUN_00454c00(0);
  FUN_0045bb60(1000);
  FUN_00450410(1000);
  FUN_00463b40((byte *)s_Initing_textures__d_00492514);
  if (DAT_004da490 == 0) {
    FUN_00459be0(6.0,unaff_retaddr);
    FUN_00458370(&DAT_004e3a48,1);
  }
  FUN_00459ec0(100);
  FUN_00463b40((byte *)s_loading_background_pic_0049252c);
  if (DAT_004da490 == 0) {
    FUN_00459c50(s_init_pcx_00492544);
    if (DAT_004da490 == 0) goto LAB_00431169;
  }
  if (DAT_004da4fc != 0) {
    FUN_00468b40(0);
    if (DAT_004da4fc != 0) {
      FUN_00468b40(1);
    }
  }
  FUN_00459b80(1);
  FUN_00463bd0(0x7f00ff);
LAB_00431169:
  FUN_0042e560();
  if (DAT_004da468 != 0) {
    FUN_00459bc0(1);
  }
  FUN_00463b40((byte *)s_Initing_objects__d_00492550);
  FUN_00454c10(0x9c4);
  FUN_00431090();
  return;
}


