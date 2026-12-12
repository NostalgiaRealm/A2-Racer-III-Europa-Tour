
/* ==== FUN_00401330 @ 00401330 ==== 
 * signature: undefined __stdcall FUN_00401330(void)
 * body: 00401330-00401658
 */

void FUN_00401330(void)

{
  UINT UVar1;
  HWND hWnd;
  WPARAM wParam;
  LPARAM lParam;
  CHAR local_200 [512];
  
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x403);
  DAT_00407a2c = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x401);
  DAT_00407030 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x400);
  DAT_00407034 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x409);
  DAT_00407038 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x40a);
  DAT_0040703c = (uint)(UVar1 != 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x40b);
  DAT_00407044 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x40e);
  DAT_00407040 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x40c);
  DAT_00407048 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x40d);
  DAT_00407a30 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x415);
  DAT_00407050 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00407a20,0x416);
  lParam = 0;
  wParam = 0;
  DAT_0040704c = (uint)(UVar1 != 1);
  UVar1 = 0x147;
  hWnd = GetDlgItem(DAT_00407a20,0x40f);
  DAT_00407a34 = SendMessageA(hWnd,UVar1,wParam,lParam);
  FUN_00401d70(s_game_ini_004070f8);
  FUN_00401e30(s_OPTIONS_004070e0,s_resizetexture_004070e8,DAT_00407a2c);
  FUN_00401e30(s_OPTIONS_004070e0,s_texturecopy_004070d4,DAT_00407030);
  FUN_00401e30(s_OPTIONS_004070e0,s_3dsound_004070cc,DAT_00407038);
  FUN_00401e30(s_OPTIONS_004070e0,&DAT_004070c8,DAT_00407048);
  FUN_00401e30(s_OPTIONS_004070e0,s_waitvbl_004070c0,DAT_00407a30);
  FUN_00401e30(s_GFX_OPTIONS_004070ac,s_gamma_004070b8,DAT_0040704c);
  FUN_00401e30(s_GFX_OPTIONS_004070ac,s_alpha_blending_0040709c,DAT_00407050);
  FUN_00401d70(s_raser_ini_00407090);
  FUN_00401e30(s_PROGRAM_00407080,s_focus_00407088,DAT_00407034);
  FUN_00401e30(s_SOUND_00407074,&DAT_0040707c,DAT_0040703c);
  FUN_00401e30(s_MOVIES_00407064,&DAT_0040707c,DAT_00407040);
  FUN_00401e30(s_MOVIES_00407064,&DAT_0040706c,DAT_00407044);
  FUN_00401e30(s_DIRECTX_00407054,s_index_0040705c,DAT_00407a34);
  FUN_00401e10(s_DIRECTX_00407054,&DAT_00407130,&DAT_0040c9a0 + DAT_00407a34 * 0x1a0);
  FUN_00401fa6(local_200,(byte *)s__d__d__d__d__d__d__d__d__d__d__d_0040710c);
  FUN_00401e10(s_DIRECTX_00407054,&DAT_00407104,local_200);
  return;
}


