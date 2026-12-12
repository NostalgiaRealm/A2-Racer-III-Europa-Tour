
/* ==== FUN_0042f840 @ 0042f840 ==== 
 * signature: undefined __stdcall FUN_0042f840(void)
 * body: 0042f840-0042f98d
 */

void FUN_0042f840(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  CHAR local_40 [4];
  CHAR aCStack_3c [60];
  
  FUN_004652f0(s_GAME_INI_00491364);
  wsprintfA(local_40,s_LAP_RECORD_E_d_L_d_00491370,DAT_004da458,DAT_004da514);
  DAT_004da4ac = FUN_00465460(s_BEST_TIMES_00491384,local_40);
  if (DAT_004da4ac == 0) {
    DAT_004da4ac = 0xfffffff;
  }
  wsprintfA(local_40,s_RACE_RECORD_E_d_L_d_00491390,DAT_004da458,DAT_004da514);
  DAT_004da4b0 = FUN_00465460(s_BEST_TIMES_004913a4,local_40);
  if (DAT_004da4b0 == 0) {
    DAT_004da4b0 = 0xfffffff;
  }
  FUN_0047201f(local_40,(byte *)s_TIME_CHECK_COUNT_E_d_L_d_004913b0);
  iVar1 = FUN_00465460(s_BEST_TIMES_004913cc,local_40);
  if ((iVar1 < 0) || (9 < iVar1)) {
    FUN_00463cf0((byte *)s__s___d__Incorrect_nr_of_time_che_004913fc);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    piVar4 = &DAT_004dbbe8;
    do {
      wsprintfA(aCStack_3c,s_TIME_CHECK_E_d_C_d_L_d_00491434,DAT_004da458,iVar3,DAT_004da514);
      iVar2 = FUN_00465460(s_BEST_TIMES_0049144c,aCStack_3c);
      *piVar4 = iVar2;
      if (iVar2 == 0) {
        FUN_00463cf0((byte *)s__s___d__Value_not_found_for_chec_0049147c);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}


