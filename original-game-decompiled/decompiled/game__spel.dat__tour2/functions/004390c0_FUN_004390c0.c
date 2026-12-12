
/* ==== FUN_004390c0 @ 004390c0 ==== 
 * signature: undefined __stdcall FUN_004390c0(void)
 * body: 004390c0-00439193
 */

void FUN_004390c0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_0042ebb0(0);
  DAT_004da4b4 = iVar1;
  if ((-1 < DAT_004da4b8) && (DAT_004da4b8 < 999)) {
    (&DAT_004dabec)[DAT_004da4b8] = iVar1;
  }
  DAT_004da4b8 = DAT_004da4b8 + 1;
  if (DAT_004da4bc < DAT_004da4b8) {
    DAT_004da4b8 = DAT_004da4bc;
  }
  if (DAT_004da4b8 < 0) {
    DAT_004da4b8 = 0;
  }
  iVar2 = DAT_004dbc94;
  if (iVar1 < DAT_004da4ac) {
    DAT_0048e224 = 0x1f;
    DAT_004da4ac = iVar1;
    if ((DAT_004dbc94 < 0) || (9 < DAT_004dbc94)) {
      FUN_00463cf0((byte *)s__s___d__Incorrect_nr_of_time_che_00494230);
      iVar2 = DAT_004dbc94;
    }
    if (0 < iVar2) {
      puVar3 = &DAT_004dbbc0;
      puVar4 = &DAT_004dbbe8;
      for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
  }
  else if (DAT_004da4b8 == DAT_004da4bc + -1) {
    DAT_0048e224 = 0x2d;
  }
  DAT_004dbc94 = 0;
  DAT_00494780 = iVar2;
  FUN_0042ea00(0);
  return;
}


