
/* ==== FUN_004305c0 @ 004305c0 ==== 
 * signature: undefined __stdcall FUN_004305c0(void)
 * body: 004305c0-004306df
 */

void FUN_004305c0(void)

{
  int iVar1;
  undefined4 *puVar2;
  LPSTR pCVar3;
  CHAR *pCVar4;
  CHAR local_40 [64];
  
  iVar1 = 0;
  if (DAT_004da8d4 != 0) {
    FUN_004652f0(s_GAME_INI_00492074);
    pCVar3 = local_40;
    wsprintfA(pCVar3,s_LAP_RECORD_E_d_L_d_00492080,DAT_004da458,DAT_004da514);
    FUN_00465400(s_BEST_TIMES_00492094,local_40,DAT_004da4ac,(uint)pCVar3);
    pCVar3 = local_40;
    wsprintfA(pCVar3,s_RACE_RECORD_E_d_L_d_004920a0,DAT_004da458,DAT_004da514);
    FUN_00465400(s_BEST_TIMES_004920b4,local_40,DAT_004da4b0,(uint)pCVar3);
    if (((int)DAT_00494780 < 0) || (9 < (int)DAT_00494780)) {
      DAT_00494780 = (LPCSTR)0x0;
    }
    pCVar4 = local_40;
    FUN_0047201f(pCVar4,(byte *)s_TIME_CHECK_COUNT_E_d_L_d_004920c0);
    FUN_00465400(s_BEST_TIMES_004920dc,local_40,DAT_00494780,(uint)pCVar4);
    if (0 < (int)DAT_00494780) {
      puVar2 = &DAT_004dbbe8;
      do {
        pCVar3 = local_40;
        wsprintfA(pCVar3,s_TIME_CHECK_E_d_C_d_L_d_004920e8,DAT_004da458,iVar1,DAT_004da514);
        FUN_00465400(s_BEST_TIMES_00492100,local_40,(LPCSTR)*puVar2,(uint)pCVar3);
        iVar1 = iVar1 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar1 < (int)DAT_00494780);
    }
  }
  return;
}


