
/* ==== FUN_004296b0 @ 004296b0 ==== 
 * signature: undefined __stdcall FUN_004296b0(void)
 * body: 004296b0-00429759
 */

void FUN_004296b0(void)

{
  DWORD DVar1;
  int iVar2;
  
  if (DAT_004acca8 != 0) {
    if ((DAT_004abd00 < 0) || (999 < DAT_004abd00)) {
      FUN_00463cf0((byte *)s__s___d__g_nr_times_called_incorr_0048f238);
    }
    DVar1 = GetTickCount();
    (&DAT_004aad5c)[DAT_004abd00] = DVar1 - DAT_004abcfc;
    DAT_004abd00 = DAT_004abd00 + 1;
    return;
  }
  if ((DAT_004abd00 < 0) || (999 < DAT_004abd00)) {
    FUN_00463cf0((byte *)s__s___d__g_nr_times_called_incorr_0048f288);
  }
  iVar2 = (&DAT_004abd04)[DAT_004abd00];
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else if (100 < iVar2) {
    iVar2 = 100;
  }
  FUN_00429760(iVar2);
  DAT_004abd00 = DAT_004abd00 + 1;
  return;
}


