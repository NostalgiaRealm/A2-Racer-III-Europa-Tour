
/* ==== FUN_004048c5 @ 004048c5 ==== 
 * signature: undefined4 __stdcall FUN_004048c5(void)
 * body: 004048c5-00404902
 */

undefined4 FUN_004048c5(void)

{
  DAT_00416dd0 = HeapAlloc(DAT_00418024,0,0x140);
  if (DAT_00416dd0 == (LPVOID)0x0) {
    return 0;
  }
  DAT_00416dc8 = 0;
  DAT_00416dcc = 0;
  DAT_00416dc4 = DAT_00416dd0;
  DAT_00416dbc = 0x10;
  return 1;
}


