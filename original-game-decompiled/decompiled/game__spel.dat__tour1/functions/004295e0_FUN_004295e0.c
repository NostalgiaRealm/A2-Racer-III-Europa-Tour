
/* ==== FUN_004295e0 @ 004295e0 ==== 
 * signature: undefined __stdcall FUN_004295e0(void)
 * body: 004295e0-004296ac
 */

void FUN_004295e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  if (DAT_004acca4 == 0) {
    FUN_00463cf0((byte *)s__s___d__Progress_clock_wasn_t_in_0048f19c);
  }
  if (DAT_004acca8 == 0) {
    DAT_004acca4 = 0;
    return;
  }
  if ((DAT_004abd00 < 0) || (1000 < DAT_004abd00)) {
    FUN_00463cf0((byte *)s__s___d__g_nr_times_called_incorr_0048f1e8);
  }
  GetTickCount();
  iVar1 = DAT_004abd00;
  iVar3 = 0;
  if (0 < DAT_004abd00) {
    do {
      lVar4 = __ftol();
      iVar2 = (int)lVar4;
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      else if (100 < iVar2) {
        iVar2 = 100;
      }
      (&DAT_004abd04)[iVar3] = iVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  FUN_00429510();
  DAT_004acca4 = 0;
  return;
}


