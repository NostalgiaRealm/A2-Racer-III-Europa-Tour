
/* ==== FUN_00434a40 @ 00434a40 ==== 
 * signature: undefined __cdecl FUN_00434a40(int param_1, float param_2, float param_3)
 * body: 00434a40-00434f1a
 */

void __cdecl FUN_00434a40(int param_1,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  longlong lVar10;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_10 [4];
  
  local_10[0] = 0;
  local_10[1] = 1;
  local_10[2] = 5;
  local_10[3] = 4;
  FUN_00463b40((byte *)s_Entering_handle_mesh_damage__d___00493164);
  iVar7 = param_1 * 0xc4;
  if (*(int *)(iVar7 + 0xbc + DAT_004e40e0) == -1) {
    FUN_00463b40((byte *)s_Object_has_no_damage_frames__ret_00493188);
    return;
  }
  FUN_00463b40((byte *)s_Checking_for_previous_update_in_c_004931b4);
  if (*(int *)(iVar7 + 0xb8 + DAT_004e40e0) != DAT_004da49c) {
    FUN_00463b40((byte *)s_Storing_current_frame_number__004931e8);
    *(int *)(iVar7 + 0xb8 + DAT_004e40e0) = DAT_004da49c;
    FUN_00463b40((byte *)s_Getting_original_mesh__00493208);
    iVar2 = *(int *)(iVar7 + 0xbc + DAT_004e40e0);
    FUN_00463b40((byte *)s_Finding_edges__00493220);
    piVar5 = local_10;
    iVar8 = 4;
    do {
      pfVar4 = (float *)(iVar2 * 0xbc + *piVar5 * 0xc + 0x10 + DAT_0050b238);
      fVar9 = *pfVar4;
      fVar1 = pfVar4[2];
      if (0.0 < fVar9) {
        local_2c = fVar9;
        fVar9 = local_28;
      }
      local_28 = fVar9;
      if (0.0 < fVar1) {
        local_24 = fVar1;
        fVar1 = local_20;
      }
      local_20 = fVar1;
      piVar5 = piVar5 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    FUN_00463b40((byte *)s_Edges__l_x_max____f__l_x_min_____00493230);
    FUN_00463b40((byte *)s_Other_stuff__00493270);
    FUN_00463b40((byte *)s_Collision_point__x____f__z____f__00493280);
    fVar9 = *(float *)((int)param_2 + 0x10) * 10.0;
    uVar3 = (uint)(local_2c * 0.6 < fVar9);
    if (fVar9 < local_28 * 0.6) {
      uVar3 = 0xffffffff;
    }
    fVar9 = *(float *)((int)param_2 + 0x18) * 10.0;
    uVar6 = (uint)(local_24 * 0.6 < fVar9);
    if (fVar9 < local_20 * 0.6) {
      uVar6 = 0xffffffff;
    }
    FUN_00463b40((byte *)s_l_width_zone____d__l_height_zone_004932a4);
    iVar2 = FUN_00435760();
    fVar9 = (float)iVar2 * 0.01;
    FUN_00463b40((byte *)s_Determining_area__004932dc);
    FUN_00463b40((byte *)s_l_zone____d__004932f0);
    param_2 = fVar9;
    switch(uVar6 + uVar3 * 10) {
    case 0:
      FUN_00463b40((byte *)s_l_zone____d__00493340);
      FUN_00463cf0((byte *)s__s__d___Impossible_collision___C_00493350);
      break;
    case 1:
      FUN_00463b40((byte *)s_l_zone____d__004933a4);
      param_2 = fVar9 * 0.5;
      fVar9 = 0.0;
      break;
    case 9:
      FUN_00463b40((byte *)s_l_zone____d__004933b4);
      param_2 = fVar9 * 0.5;
      fVar9 = 4.2039e-45;
      break;
    case 10:
      FUN_00463b40((byte *)s_l_zone____d__004933c4);
      param_2 = fVar9 * 0.5;
      fVar9 = 2.8026e-45;
      break;
    case 0xb:
      FUN_00463b40((byte *)s_l_zone____d__004933d4);
      param_2 = fVar9 * 0.5;
      fVar9 = 1.4013e-45;
      break;
    case 0xfffffff5:
      FUN_00463b40((byte *)s_l_zone____d__00493300);
      param_2 = fVar9 * 0.5;
      fVar9 = 7.00649e-45;
      break;
    case 0xfffffff6:
      FUN_00463b40((byte *)s_l_zone____d__00493310);
      param_2 = fVar9 * 0.5;
      fVar9 = 8.40779e-45;
      break;
    case 0xfffffff7:
      FUN_00463b40((byte *)s_l_zone____d__00493320);
      param_2 = fVar9 * 0.5;
      fVar9 = 9.80909e-45;
      break;
    default:
      FUN_00463b40((byte *)s_l_zone____d__004933e4);
      FUN_00463cf0((byte *)s__s__d___Something_went_really_wr_00493418);
      break;
    case 0xffffffff:
      FUN_00463b40((byte *)s_l_zone____d__00493330);
      param_2 = fVar9 * 0.5;
      fVar9 = 5.60519e-45;
    }
    FUN_00463b40((byte *)s_Applying_regional_damage_to_obje_00493450);
    if (param_2 == DAT_004da8a0) {
      iVar2 = iVar7 + DAT_004e40e0;
      (&DAT_004da8f8)[(int)fVar9] = param_3 + (float)(&DAT_004da8f8)[(int)fVar9];
      FUN_004462f0(iVar2);
      lVar10 = __ftol();
      FUN_00446310((void *)(iVar7 + DAT_004e40e0),fVar9,(int)lVar10);
      (&DAT_004da918)[(int)fVar9] = (int)lVar10;
      return;
    }
    if (DAT_004da520 != 0) {
      iVar2 = 0;
      pfVar4 = (float *)&DAT_00489a5c;
      do {
        if (*pfVar4 == param_2) break;
        pfVar4 = pfVar4 + 0x16;
        iVar2 = iVar2 + 1;
      } while ((int)pfVar4 < 0x489c6c);
      if (iVar2 != 6) {
        iVar2 = (int)fVar9 + iVar2 * 0x16;
        iVar8 = iVar7 + DAT_004e40e0;
        (&DAT_00489a68)[iVar2] = param_3 + (float)(&DAT_00489a68)[iVar2];
        FUN_004462f0(iVar8);
        lVar10 = __ftol();
        FUN_00446310((void *)(DAT_004e40e0 + iVar7),fVar9,(int)lVar10);
        (&DAT_00489a88)[iVar2] = (int)lVar10;
      }
    }
  }
  return;
}


