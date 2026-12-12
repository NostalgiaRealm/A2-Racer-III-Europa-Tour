
/* ==== FUN_004312c0 @ 004312c0 ==== 
 * signature: undefined __stdcall FUN_004312c0(void)
 * body: 004312c0-00431492
 */

void FUN_004312c0(void)

{
  int iVar1;
  
  FUN_00463b40((byte *)s_set_game_render_states_00492624);
  if (DAT_004da490 == 0) {
    if (DAT_0050b52c != 7) {
      DAT_0050b52c = 7;
      iVar1 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x15,7);
      goto joined_r0x00431322;
    }
  }
  else if (DAT_0050b52c != 2) {
    DAT_0050b52c = 2;
    iVar1 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x15,2);
joined_r0x00431322:
    if (iVar1 != 0) {
      FUN_0045ea60(iVar1);
      FUN_00463cf0((byte *)s__s__d_____BLENDING__error_settin_0048e1ec);
    }
  }
  FUN_004652f0(s_game_ini_0049263c);
  iVar1 = FUN_00465460(s_OPTIONS_00492650,s_FILTER_00492648);
  if (iVar1 == 2) {
    if (DAT_004da490 == 0) {
      return;
    }
    if (DAT_0050b53c == 2) goto LAB_0043144a;
    DAT_0050b53c = 2;
    iVar1 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x11,2);
    if (iVar1 != 0) {
      FUN_0045ea60(iVar1);
      FUN_00463cf0((byte *)s__s__d_____FILTERING__error_setti_0048e1b4);
    }
    iVar1 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x12,2);
    if (iVar1 == 0) goto LAB_0043144a;
    FUN_0045ea60(iVar1);
  }
  else {
    if (DAT_0050b53c == 0) goto LAB_0043144a;
    DAT_0050b53c = 0;
    iVar1 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x11,1);
    if (iVar1 != 0) {
      FUN_0045ea60(iVar1);
      FUN_00463cf0((byte *)s__s__d_____FILTERING__error_setti_0048e1b4);
    }
    iVar1 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x12,1);
    if (iVar1 == 0) goto LAB_0043144a;
    FUN_0045ea60(iVar1);
  }
  FUN_00463cf0((byte *)s__s__d_____FILTERING__error_setti_0048e1b4);
LAB_0043144a:
  if ((DAT_004da490 != 0) && (DAT_0050b548 != 2)) {
    DAT_0050b548 = 2;
    iVar1 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,9,2);
    if (iVar1 != 0) {
      FUN_0045ea60(iVar1);
      FUN_00463cf0((byte *)s__s__d_____SHADE_MODE__error_sett_00492a74);
    }
  }
  return;
}


