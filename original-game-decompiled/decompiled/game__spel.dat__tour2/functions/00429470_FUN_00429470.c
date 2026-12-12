
/* ==== FUN_00429470 @ 00429470 ==== 
 * signature: undefined __stdcall FUN_00429470(void)
 * body: 00429470-0042950b
 */

void FUN_00429470(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  CHAR aCStack_3c [60];
  
  FUN_004652f0(s_raser_ini_0048f054);
  DAT_004acca8 = FUN_00465460(s_PROGRESS_0048f06c,s_CALCULATE_0048f060);
  iVar1 = FUN_00465460(s_PROGRESS_0048f080,s_COUNT_0048f078);
  if ((iVar1 < 0) || (1000 < iVar1)) {
    FUN_00463cf0((byte *)s__s___d__nr_percents_read_incorre_0048f0b0);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    puVar4 = &DAT_004abd04;
    do {
      wsprintfA(aCStack_3c,s_percent_d_0048f0d8,iVar3);
      uVar2 = FUN_00465460(s_PROGRESS_0048f0e4,aCStack_3c);
      *puVar4 = uVar2;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}


