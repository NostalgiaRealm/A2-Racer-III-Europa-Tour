
/* ==== FUN_00408020 @ 00408020 ==== 
 * signature: undefined4 __cdecl FUN_00408020(float param_1, int param_2, float * param_3, float param_4)
 * body: 00408020-004081c2
 */

undefined4 __cdecl FUN_00408020(float param_1,int param_2,float *param_3,float param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_24;
  
  FUN_00463b40((byte *)s_START___>_check_for_new_target_w_0048709c);
  FUN_00463b40((byte *)s_p_range____f__p_next_wp____d__p__004870c8);
  iVar1 = param_2 * 0x50 + 8 + DAT_004e5df8;
  fVar2 = *(float *)(param_2 * 0x50 + 8 + DAT_004e5df8) - *param_3;
  fVar3 = *(float *)(iVar1 + 4) - param_3[1];
  fVar4 = *(float *)(iVar1 + 8) - param_3[2];
  local_24 = 128.0 - param_4;
  FUN_00463b40((byte *)s_l_delta____f__004870f8);
  if (local_24 < 0.0) {
    local_24 = local_24 * -1.0;
  }
  FUN_00463b40((byte *)s_l_delta____f__00487108);
  if (8.0 < local_24) {
    local_24 = 8.0;
  }
  FUN_00463b40((byte *)s_l_delta____f__00487118);
  FUN_00463b40((byte *)s_l_factor____f__00487128);
  FUN_00463b40((byte *)s_p_range____f__00487138);
  if (SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4) <
      ((8.0 - local_24) * 0.125 * 0.5 + 1.0) * param_1 * param_4) {
    FUN_00463b40((byte *)s_Switching_to_next_waypoint__00487148);
    return 1;
  }
  FUN_00463b40((byte *)s_FINISH__>_check_for_new_target_w_00487168);
  return 0;
}


