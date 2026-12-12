
/* ==== FUN_00462c70 @ 00462c70 ==== 
 * signature: undefined __fastcall FUN_00462c70(void * param_1)
 * body: 00462c70-00462e7e
 */

void __fastcall FUN_00462c70(void *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint unaff_EBP;
  uint unaff_EDI;
  char *pcVar3;
  
  FUN_00463b40((byte *)s______Device_description______0049b8e0);
  uVar2 = FUN_004628d0((int)param_1);
  if (uVar2 == 0) {
    bVar1 = FUN_004626b0((int)param_1);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      pcVar3 = s_Type___SOFTWARE_RAMP_driver_0049b838;
    }
    else {
      pcVar3 = s_Type___HARDWARE_RAMP_driver_0049b864;
    }
  }
  else {
    bVar1 = FUN_004626b0((int)param_1);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      pcVar3 = s_Type___SOFTWARE_RGB_driver_0049b890;
    }
    else {
      pcVar3 = s_Type___HARDWARE_RGB_driver_0049b8b8;
    }
  }
  FUN_00463b40((byte *)pcVar3);
  FUN_00462990(param_1,0x20,unaff_EDI,unaff_EBP);
  FUN_00462990(param_1,0x18,unaff_EDI,unaff_EBP);
  FUN_00462990(param_1,0x10,unaff_EDI,unaff_EBP);
  FUN_00462990(param_1,8,unaff_EDI,unaff_EBP);
  FUN_00463b40((byte *)s_Render_bitdepths____s__s__s__s_0049b7f8);
  FUN_00462930((int)param_1);
  FUN_00463b40((byte *)s_Zbuffer_bitdepth____d_bpp_0049b7dc);
  FUN_00463b40((byte *)s______Light_information______0049b7bc);
  FUN_00462aa0((int)param_1);
  FUN_00463b40((byte *)s_Maximum_lights____d_0049b7a4);
  FUN_00463b40((byte *)s_Allowed_types___0049b790);
  uVar2 = FUN_00462c10((int)param_1);
  if (uVar2 != 0) {
    FUN_00463b40(&DAT_0049b788);
  }
  uVar2 = FUN_00462bb0((int)param_1);
  if (uVar2 != 0) {
    FUN_00463b40((byte *)s___point_0049b780);
  }
  uVar2 = FUN_00462b50((int)param_1);
  if (uVar2 != 0) {
    FUN_00463b40((byte *)s___parallel_0049b774);
  }
  uVar2 = FUN_00462af0((int)param_1);
  if (uVar2 == 0) {
    pcVar3 = s_lights_0049b754;
  }
  else {
    pcVar3 = s___directional_lights_0049b75c;
  }
  FUN_00463b40((byte *)pcVar3);
  FUN_00463b40((byte *)s______Texture_information______0049b734);
  uVar2 = FUN_004627c0((int)param_1);
  if (uVar2 != 0) {
    FUN_00463b40((byte *)s_Texture_memory___SYSTEM_0049b718);
  }
  uVar2 = FUN_00462820((int)param_1);
  if (uVar2 != 0) {
    FUN_00463b40((byte *)s_Texture_memory___VIDEO_0049b6fc);
  }
  FUN_00462740((int)param_1);
  FUN_004626c0((int)param_1);
  FUN_00463b40((byte *)s_Min_texture_size_____d__d__0049b6e0);
  FUN_00462780((int)param_1);
  FUN_00462700((int)param_1);
  FUN_00463b40((byte *)s_Max_texture_size_____d__d__0049b6c4);
  FUN_00463b40((byte *)s______Miscellaneous______0049b6a8);
  FUN_00462880((int)param_1);
  FUN_00463b40((byte *)s_Clipping____s_0049b688);
  return;
}


