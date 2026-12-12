
/* ==== FUN_00432380 @ 00432380 ==== 
 * signature: undefined __stdcall FUN_00432380(void)
 * body: 00432380-00432521
 */

void FUN_00432380(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 auStack_48 [8];
  undefined4 uStack_28;
  
  FUN_00463b40((byte *)s_handle_game___00492c58);
  FUN_00463b40((byte *)s_calling__>_gt_update_timer___00492c68);
  FUN_00449040((int *)&DAT_004e5de0);
  iVar1 = FUN_00445020();
  FUN_00445170(iVar1);
  FUN_00463b40((byte *)s_calling__>_rceng_handle_objects__00492c88);
  FUN_00447130(*(int *)(DAT_004e40e0 + 0x1c + DAT_004da8a0 * 0xc4),(float)(DAT_004da470 * 2),
               DAT_004da8a0);
  FUN_00463b40((byte *)s_calling__>_ai_check_cars_outside_00492cac);
  FUN_00412200(DAT_004da8a0);
  uStack_28 = 0x432401;
  FUN_00463b40((byte *)s_calling__>_handle_game_cameras___00492ce0);
  uStack_28 = 0x432406;
  FUN_00421a60();
  uStack_28 = 0x43240b;
  FUN_00436330();
  puVar2 = (undefined4 *)
           (DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + DAT_004da8a0 * 0xc4) * 0xa9 + 0x10);
  puVar3 = auStack_48;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  fVar4 = FUN_00449130(0x4e5de0);
  FUN_0043d2a0((float)fVar4);
  FUN_00433870();
  FUN_0042baa0(DAT_004da8a0,DAT_004a4f04);
  FUN_00463b40((byte *)s_calling__>_render_game___00492d04);
  FUN_00432ad0();
  FUN_00463b40((byte *)s_calling__>_check_game_keys___00492d20);
  FUN_00432700();
  FUN_00442bb0();
  FUN_00442b70();
  FUN_00463b40((byte *)s_calling__>_handle_game_actions___00492d40);
  FUN_004250f0();
  FUN_00463b40((byte *)s_calling__>_check_player_damage___00492d64);
  FUN_00432160();
  if (DAT_004da4e0 == 0) {
    FUN_00463b40((byte *)s_calling__>_draw_2d_display___00492d88);
    thunk_FUN_00427b20();
  }
  FUN_00463b40((byte *)s_calling__>_update_game_screen___00492da8);
  FUN_00432e10();
  FUN_00432330();
  if (DAT_004da498 != 0) {
    FUN_00432280();
    DAT_004da498 = 0;
  }
  DAT_004da49c = DAT_004da49c + 1;
  FUN_00463b40((byte *)s_end_of_handle_game___00492dcc);
  return;
}


