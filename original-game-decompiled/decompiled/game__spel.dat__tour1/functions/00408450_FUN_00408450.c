
/* ==== FUN_00408450 @ 00408450 ==== 
 * signature: float10 __cdecl FUN_00408450(int param_1, int param_2, int param_3)
 * body: 00408450-0040889b
 */

float10 __cdecl FUN_00408450(int param_1,int param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float local_58;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20 [3];
  undefined1 local_14 [16];
  
  FUN_00463b40((byte *)s_START___>_calc_speed___00487194);
  FUN_00463b40((byte *)s_p_object____d__p_target_wp____d__004871b0);
  fVar2 = *(float *)(param_3 * 0xc4 + 0x98 + DAT_004e40e0);
  FUN_00463b40((byte *)s_l_current_speed____f__004871e4);
  iVar4 = *(int *)(param_3 * 0xc4 + 0xc + DAT_004e40e0);
  FUN_00463b40((byte *)s_object3d_index____d__004871fc);
  iVar9 = param_2 * 0x6c;
  iVar8 = *(int *)(iVar9 + 0x24 + DAT_004a3b10);
  FUN_00463b40((byte *)s_behavior_index____d__00487214);
  iVar1 = param_1 * 0x50 + 8 + DAT_004e5df8;
  local_38 = *(float *)(param_1 * 0x50 + 8 + DAT_004e5df8);
  local_34 = *(float *)(iVar1 + 4);
  local_30 = *(float *)(iVar1 + 8);
  iVar4 = iVar4 * 0xa9;
  fVar3 = local_38 - *(float *)(iVar4 + 0x50 + DAT_0050af00);
  fVar5 = local_34 - *(float *)(iVar4 + 0x54 + DAT_0050af00);
  fVar6 = local_30 - *(float *)(iVar4 + 0x58 + DAT_0050af00);
  local_2c = fVar3;
  local_28 = fVar5;
  local_24 = fVar6;
  fVar10 = (float10)FUN_00409c10();
  fVar10 = SQRT(fVar10);
  pfVar7 = (float *)FUN_00409bf0(&local_38,(float)((float10)fVar3 / fVar10),
                                 (float)((float10)fVar5 / fVar10),(float)((float10)fVar6 / fVar10));
  local_2c = *pfVar7;
  local_28 = pfVar7[1];
  local_24 = pfVar7[2];
  pfVar7 = (float *)FUN_00459380(local_20,iVar4 + 0x10 + DAT_0050af00);
  fVar10 = (float10)FUN_00409c10();
  fVar10 = SQRT(fVar10);
  pfVar7 = (float *)FUN_00409bf0(local_14,(float)((float10)*pfVar7 / fVar10),
                                 (float)((float10)pfVar7[1] / fVar10),
                                 (float)((float10)pfVar7[2] / fVar10));
  local_38 = *pfVar7;
  local_34 = pfVar7[1];
  local_30 = pfVar7[2];
  local_58 = local_24 * local_38 - local_2c * local_30;
  FUN_00463b40((byte *)s_cross_product____f__0048722c);
  if (local_58 < 0.0) {
    local_58 = local_58 * -1.0;
  }
  FUN_00463b40((byte *)s_absolute_cross_product____f__00487244);
  iVar8 = iVar8 * 0x2c;
  FUN_00463b40((byte *)s_Calculating_desired_speed__ai_ch_00487264);
  fVar3 = *(float *)(iVar9 + 0x1c + DAT_004a3b10);
  local_58 = fVar3 - (*(float *)(iVar8 + 8 + DAT_004a3b58) * fVar3 * local_58) /
                     *(float *)(iVar8 + 0x14 + DAT_004a3b58);
  FUN_00463b40((byte *)s_desired_speed____f__004872cc);
  if (*(float *)(iVar9 + 0x18 + DAT_004a3b10) < local_58) {
    local_58 = *(float *)(iVar9 + 0x18 + DAT_004a3b10);
  }
  FUN_00463b40((byte *)s_After_clipping_against_ai_max_sp_004872e4);
  if (local_58 != fVar2) {
    FUN_00463b40((byte *)s_Not_equal_to_l_current_speed__0048732c);
    if (fVar2 < local_58) {
      FUN_00463b40((byte *)s_Accelerating__acceleration____f__0048734c);
      fVar10 = FUN_00449130(0x4e5de0);
      fVar3 = *(float *)(iVar8 + 0x10 + DAT_004a3b58);
      FUN_00463b40((byte *)s_new_speed____f__00487370);
      FUN_00463b40((byte *)s_Checking_against_top_speed__f__00487384);
      fVar10 = (float10)(float)(fVar10 * (float10)fVar3 + (float10)fVar2);
      if ((float10)*(float *)(iVar8 + 0x14 + DAT_004a3b58) *
          (float10)*(float *)(iVar9 + 0x5c + DAT_004a3b10) < fVar10) {
        FUN_00463b40((byte *)s_Setting_speed_to_top_speed__004873a4);
        fVar10 = (float10)*(float *)(iVar8 + 0x14 + DAT_004a3b58) *
                 (float10)*(float *)(iVar9 + 0x5c + DAT_004a3b10);
      }
      goto LAB_0040885a;
    }
    if (0.0 < fVar2) {
      FUN_00463b40((byte *)s_Braking__deceleration____f__004873c4);
      fVar10 = FUN_00449130(0x4e5de0);
      fVar10 = (float10)fVar2 - fVar10 * (float10)*(float *)(iVar8 + 0x18 + DAT_004a3b58);
      if (fVar10 < (float10)0.0) {
        FUN_00463b40((byte *)s_Speed_set_to_zero__004873e4);
        fVar10 = (float10)0.0;
      }
      goto LAB_0040885a;
    }
  }
  fVar10 = (float10)local_58;
LAB_0040885a:
  FUN_00463b40((byte *)s_l_new_speed____f__l_current_spee_004873f8);
  FUN_00463b40((byte *)s_FINISH__>_calc_speed___00487434);
  return (float10)(float)(fVar10 - (float10)fVar2);
}


