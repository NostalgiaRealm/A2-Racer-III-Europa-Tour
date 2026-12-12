
/* ==== FUN_00429510 @ 00429510 ==== 
 * signature: undefined __stdcall FUN_00429510(void)
 * body: 00429510-004295a8
 */

void FUN_00429510(void)

{
  int iVar1;
  undefined4 *puVar2;
  CHAR *pCVar3;
  char *pcVar4;
  CHAR aCStack_3c [60];
  
  pcVar4 = s_raser_ini_0048f0f0;
  FUN_004652f0(s_raser_ini_0048f0f0);
  FUN_00465400(s_PROGRESS_0048f104,s_COUNT_0048f0fc,DAT_004abd00,(uint)pcVar4);
  if (((int)DAT_004abd00 < 0) || (1000 < (int)DAT_004abd00)) {
    FUN_00463cf0((byte *)s__s___d__g_nr_times_called_incorr_0048f134);
  }
  iVar1 = 0;
  if (0 < (int)DAT_004abd00) {
    puVar2 = &DAT_004abd04;
    do {
      pCVar3 = aCStack_3c;
      wsprintfA(aCStack_3c,s_percent_d_0048f160,iVar1);
      FUN_00465400(s_PROGRESS_0048f16c,aCStack_3c,(LPCSTR)*puVar2,(uint)pCVar3);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < (int)DAT_004abd00);
  }
  return;
}


