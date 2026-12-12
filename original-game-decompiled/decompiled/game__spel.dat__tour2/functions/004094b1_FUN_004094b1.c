
/* ==== FUN_004094b1 @ 004094b1 ==== 
 * signature: undefined __stdcall FUN_004094b1(int param_1, int * param_2, int * param_3)
 * body: 004094b1-004094bf
 */

void FUN_004094b1(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iStack_c;
  int iStack_8;
  
  piVar3 = param_3;
  piVar2 = param_2;
  FUN_00463b40((byte *)s_BACKTRACK_SPEED_TRIGGER_004877b4);
  *param_2 = 0;
  *param_3 = 0;
  iVar4 = param_1 * 0xc4;
  param_3 = *(int **)(DAT_004e40e0 + 0x1c + iVar4);
  FUN_00463b40((byte *)s_Chunk____d__004877d0);
  iVar5 = *(int *)(DAT_004e40e0 + 0x30 + iVar4);
  FUN_00463b40((byte *)s_Side____d__004877e0);
  if (iVar5 == 0) {
    if (DAT_004da4a8 == 0) {
      param_2 = (int *)0x1;
      pcVar6 = s_Side_is_left__004877ec;
    }
    else {
      param_2 = (int *)0xffffffff;
      pcVar6 = s_Side_is_left__004877fc;
    }
  }
  else if (DAT_004da4a8 == 0) {
    param_2 = (int *)0xffffffff;
    pcVar6 = s_Side_is_right__0048780c;
  }
  else {
    param_2 = (int *)0x1;
    pcVar6 = s_Side_is_right__0048781c;
  }
  FUN_00463b40((byte *)pcVar6);
  FUN_00463b40((byte *)s_Starting_loop____0048782c);
  FUN_00463b40((byte *)s_Checking_chunk__d__00487840);
  if ((int)param_3 <= DAT_004e54d8 + -1) {
    iStack_8 = (int)param_3 * 0x984 + 0xec;
    do {
      if ((int)param_3 < 0) break;
      iVar5 = 0;
      iStack_c = iStack_8;
      do {
        FUN_00463b40((byte *)s_Checking_trigger__d__0048789c);
        iVar1 = *(int *)(iStack_c + DAT_004e5e40);
        switch(iVar1) {
        case 4:
        case 5:
        case 6:
        case 8:
          FUN_00463b40((byte *)s_Speed_trigger_found___d__004878b4);
          FUN_00463b40((byte *)s__p_speed_trigger____d__004878d0);
          FUN_00463b40((byte *)s_NO_TRIGGER____d__004878e8);
          if (*piVar2 == 0) {
            FUN_00463b40((byte *)s_Speed_trigger_not_yet_set__004878fc);
            *piVar2 = iVar1;
            if (*piVar3 != 0) {
              FUN_00463b40((byte *)s_All_triggers_found__returning__00487918);
              return;
            }
          }
          break;
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
          if (*(int *)(iVar4 + 0x30 + DAT_004e40e0) == 1) {
            FUN_00463b40((byte *)s_Lane_trigger_found___d__00487938);
            FUN_00463b40((byte *)s__p_lane_trigger____d__00487954);
            FUN_00463b40((byte *)s_NO_TRIGGER____d__0048796c);
            if (*piVar3 == 0) {
              FUN_00463b40((byte *)s_Lane_trigger_not_set_yet__00487980);
              *piVar3 = iVar1;
              if (*piVar2 != 0) {
                FUN_00463b40((byte *)s_All_triggers_found__returning__0048799c);
                return;
              }
            }
          }
          break;
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
          if (*(int *)(iVar4 + 0x30 + DAT_004e40e0) == 0) {
            FUN_00463b40((byte *)s_Lane_trigger_found___d__004879bc);
            FUN_00463b40((byte *)s__p_lane_trigger____d__004879d8);
            FUN_00463b40((byte *)s_NO_TRIGGER____d__004879f0);
            if (*piVar3 == 0) {
              FUN_00463b40((byte *)s_Lane_trigger_not_set_yet__00487a04);
              *piVar3 = iVar1;
              if (*piVar2 != 0) {
                FUN_00463b40((byte *)s_All_triggers_found__returning__00487a20);
                return;
              }
            }
          }
        }
        iVar5 = iVar5 + 1;
        iStack_c = iStack_c + 4;
      } while (iVar5 < 2);
      param_3 = (int *)((int)param_3 + (int)param_2);
      iStack_8 = iStack_8 + (int)param_2 * 0x984;
      FUN_00463b40((byte *)s_Checking_chunk__d__00487840);
    } while ((int)param_3 <= DAT_004e54d8 + -1);
  }
  FUN_00463b40((byte *)s_Illegal_chunk__returning_default_00487854);
  if (*piVar2 == 0) {
    *piVar2 = 8;
  }
  if (*piVar3 == 0) {
    DAT_004a3ba0 = DAT_004a3ba0 + 1;
    FUN_00463b40((byte *)s___04d__No_lane_trigger_found__0048787c);
    if (*(int *)(DAT_004e40e0 + 0x30 + iVar4) == 1) {
      *piVar3 = 0x13;
    }
    if (*(int *)(DAT_004e40e0 + 0x30 + iVar4) == 0) {
      *piVar3 = 0x29;
    }
  }
  return;
}


