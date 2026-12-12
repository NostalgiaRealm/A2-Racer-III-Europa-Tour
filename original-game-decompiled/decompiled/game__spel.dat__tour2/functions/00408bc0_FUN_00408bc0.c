
/* ==== FUN_00408bc0 @ 00408bc0 ==== 
 * signature: undefined4 __cdecl FUN_00408bc0(int param_1)
 * body: 00408bc0-0040903e
 */

undefined4 __cdecl FUN_00408bc0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  int unaff_retaddr;
  float fStack00000008;
  
  FUN_00463b40((byte *)s_START___>_handle_basic_ai___00487488);
  FUN_00463b40((byte *)s_Object_index____d__004874a8);
  iVar7 = param_1 * 0xc4;
  iVar4 = *(int *)(iVar7 + 0x1c + DAT_004e40e0);
  iVar8 = *(int *)(iVar7 + 0x10 + DAT_004e40e0) * 0x6c;
  iVar5 = *(int *)(iVar8 + 0x24 + DAT_004a3b10);
  FUN_00463b40((byte *)s_AI___index____d__004874bc);
  iVar6 = *(int *)(iVar8 + 100 + DAT_004a3b10);
  if (iVar4 != iVar6) {
    iVar2 = FUN_00408b70(iVar4,iVar6);
    iVar6 = DAT_004a3b10;
    if (iVar2 == 1) {
      iVar3 = iVar8 + DAT_004a3b10;
      iVar2 = FUN_00448d30(iVar4,*(int *)(iVar8 + 100 + DAT_004a3b10));
      iVar2 = *(int *)(iVar3 + 0x60) + iVar2;
    }
    else {
      iVar3 = DAT_004a3b10 + iVar8;
      iVar2 = FUN_00448d30(iVar4,*(int *)(iVar3 + 100));
      iVar2 = *(int *)(iVar3 + 0x60) - iVar2;
    }
    *(int *)(iVar8 + iVar6 + 0x60) = iVar2;
  }
  *(int *)(iVar8 + 100 + DAT_004a3b10) = iVar4;
  iVar4 = DAT_004e5e40 + iVar4 * 0x984;
  if ((*(int *)(iVar4 + 0xec) != 0x2c) && (*(int *)(iVar4 + 0xf0) != 0x2c)) {
    if (*(int *)(iVar7 + 0x3c + DAT_004e40e0) == 0) {
      FUN_00463cf0((byte *)s_SANITY_CHECK_ENTERING_handle_bas_00487508);
    }
    if ((*(int *)(iVar7 + 0x34 + DAT_004e40e0) == 0) &&
       ((unaff_retaddr < 7 || (0xd < unaff_retaddr)))) {
      FUN_00463cf0((byte *)s_SANITY_CHECK_ENTERING_handle_bas_0048754c);
    }
    fStack00000008 = *(float *)(iVar8 + DAT_004a3b10);
    FUN_00463b40((byte *)s_Current_waypoint__ai_____d__004875c8);
    iVar4 = FUN_004088a0((int)fStack00000008);
    FUN_00463b40((byte *)s_Next_waypoint____d__004875e8);
    iVar6 = unaff_retaddr * 0x2c;
    fStack00000008 = (float)FUN_00408910((int)fStack00000008,*(int *)(iVar6 + DAT_004a3b58));
    FUN_00463b40((byte *)s_____ai_chosen_lane_l_ai_index____00487600);
    *(undefined4 *)(iVar8 + 0x14 + DAT_004a3b10) = *(undefined4 *)(iVar8 + 0x14 + DAT_004a3b10);
    FUN_00463b40((byte *)s_Target_waypoint____d__00487640);
    if ((iVar4 == -1) || (fStack00000008 == -NAN)) {
      FUN_00463b40((byte *)s_End_of_road__quiting_00487658);
      FUN_00463b40((byte *)s_Braking__deceleration____f__00487670);
      *(undefined4 *)(iVar7 + 0x90 + DAT_004e40e0) = 0;
      *(undefined4 *)(iVar7 + 0x94 + DAT_004e40e0) = 0;
      *(float *)(iVar7 + 0x98 + DAT_004e40e0) =
           *(float *)(iVar7 + 0x98 + DAT_004e40e0) - *(float *)(iVar6 + 0x18 + DAT_004a3b58);
      if (*(float *)(iVar7 + 0x98 + DAT_004e40e0) < 0.0) {
        FUN_00463b40((byte *)s_Speed_set_to_zero__00487690);
        *(undefined4 *)(iVar7 + 0x98 + DAT_004e40e0) = 0;
      }
    }
    else {
      if (*(float *)(iVar6 + 0x14 + DAT_004a3b58) * 4.0 < *(float *)(iVar7 + 0x98 + DAT_004e40e0)) {
        *(undefined4 *)(iVar7 + 0x98 + DAT_004e40e0) = *(undefined4 *)(iVar6 + 0x14 + DAT_004a3b58);
      }
      *(undefined4 *)(iVar7 + 0x90 + DAT_004e40e0) = 0;
      *(undefined4 *)(iVar7 + 0x94 + DAT_004e40e0) = 0;
      fVar9 = FUN_00408450((int)fStack00000008,iVar5,param_1);
      *(float *)(iVar7 + 0x98 + DAT_004e40e0) =
           (float)(fVar9 + (float10)*(float *)(iVar7 + 0x98 + DAT_004e40e0));
      if (*(float *)(iVar6 + 0x14 + DAT_004a3b58) * 4.0 < *(float *)(iVar7 + 0x98 + DAT_004e40e0)) {
        *(undefined4 *)(iVar7 + 0x98 + DAT_004e40e0) = *(undefined4 *)(iVar6 + 0x14 + DAT_004a3b58);
      }
      fStack00000008 = (float)(DAT_004e40e0 + iVar7);
      fVar9 = FUN_004081d0(param_1,iVar4,iVar5);
      *(float *)((int)fStack00000008 + 0xa0) = (float)fVar9;
      if ((*(float *)(iVar7 + 0x98 + DAT_004e40e0) < 1.5) ||
         ((param_1 == DAT_004da8a0 && (DAT_004da460 == 7)))) {
        *(undefined4 *)(iVar7 + 0xa0 + DAT_004e40e0) = 0;
      }
      fVar9 = FUN_00408ae0(*(int *)(iVar8 + DAT_004a3b10),iVar4);
      fStack00000008 = (float)fVar9;
      iVar5 = FUN_00408020(*(float *)(iVar6 + 4 + DAT_004a3b58),iVar4,
                           (float *)(DAT_0050af00 + *(int *)(iVar7 + 0xc + DAT_004e40e0) * 0xa9 +
                                    0x50),fStack00000008);
      if (iVar5 == 1) {
        *(int *)(iVar8 + DAT_004a3b10) = iVar4;
        piVar1 = (int *)(iVar8 + 4 + DAT_004a3b10);
        iVar4 = FUN_004088a0(*(int *)(iVar8 + 4 + DAT_004a3b10));
        *piVar1 = iVar4;
        FUN_00463b40((byte *)s_FINISH__>_handle_basic_ai___004876a4);
        return 1;
      }
    }
    FUN_00463b40((byte *)s_FINISH__>_handle_basic_ai___004876a4);
    return 1;
  }
  FUN_00463b40((byte *)s_Chunk__d__EINDE_WEG_trigger__tur_004874d0);
  *(undefined4 *)(iVar7 + 0x3c + DAT_004e40e0) = 0;
  return 1;
}


