
/* ==== FUN_00460470 @ 00460470 ==== 
 * signature: undefined4 __cdecl FUN_00460470(int param_1, undefined4 param_2, uint param_3, uint param_4)
 * body: 00460470-004605cb
 */

undefined4 __cdecl FUN_00460470(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = s_init_3d_library__version__d_0049af1c;
  FUN_00463b40((byte *)s_init_3d_library__version__d_0049af1c);
  FUN_00458850(param_4,(int)pcVar3);
  FUN_00460420();
  FUN_00463b40((byte *)s_init_z_buffer_0049af0c);
  iVar1 = FUN_004605d0(param_1,0x10,DAT_0049baa0,DAT_0049baa4);
  if (iVar1 == 0) {
    FUN_00463cf0((byte *)s__s__d____D3D___Error_creating_Z__0049aee0);
  }
  FUN_00463b40((byte *)s_z_buffer_initialized____d_0049aec4);
  FUN_00463b40((byte *)s_init_d3d_device_0049aeb0);
  if (DAT_0050b5ac == 0) {
    FUN_0045ed30(param_1);
  }
  else {
    FUN_0045ed40(param_1,3);
  }
  pcVar3 = s_setting_palette_0049ae9c;
  FUN_00463b40((byte *)s_setting_palette_0049ae9c);
  FUN_00465ea0(DAT_0051072c,0,0x100,(int)pcVar3);
  FUN_00463b40((byte *)s_enum_texture_formats_0049ae84);
  FUN_00462310();
  if (DAT_0049baa8 < 9) {
    uVar2 = 2;
  }
  else {
    uVar2 = 3;
  }
  FUN_00462460(uVar2);
  FUN_00463b40((byte *)s_init_lights_0049ae74);
  FUN_00463890(param_3);
  FUN_00463b40((byte *)s_init_materials_0049ae64);
  FUN_0045f950(param_4);
  FUN_00463b40((byte *)s_init_viewport_0049ae54);
  FUN_00460970(10);
  FUN_00463b40((byte *)s_add_a_viewport_0049ae44);
  iVar1 = FUN_00460bf0();
  FUN_00460cf0(iVar1);
  FUN_00463b40((byte *)s_init_viewport_ok_0049ae30);
  FUN_00463b40((byte *)s_clear_z_buffer_0049ae20);
  FUN_00460740();
  FUN_00463b40((byte *)s_clear_z_buffer_ok_0049ae0c);
  return 1;
}


