
/* ==== FUN_0043a1c0 @ 0043a1c0 ==== 
 * signature: undefined __stdcall FUN_0043a1c0(void)
 * body: 0043a1c0-0043a23e
 */

void FUN_0043a1c0(void)

{
  int iVar1;
  
  iVar1 = FUN_0042ebb0(0);
  if (DAT_004da4ac == 0xfffffff) {
    DAT_004dbc90 = 0;
    (&DAT_004dbbc0)[DAT_004dbc94] = iVar1;
    DAT_004dbc94 = DAT_004dbc94 + 1;
    return;
  }
  if ((DAT_004dbc94 < 0) || (9 < DAT_004dbc94)) {
    FUN_00463cf0((byte *)s__s___d__Index_current_time_check_004947ac);
  }
  (&DAT_004dbbc0)[DAT_004dbc94] = iVar1;
  DAT_004dbc90 = iVar1 - (&DAT_004dbbe8)[DAT_004dbc94];
  DAT_004dbc94 = DAT_004dbc94 + 1;
  return;
}


